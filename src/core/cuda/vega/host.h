// [VEGA] Общая обвязка ядер Vega: включатели, замер, проверка карты, перекладка весов на месте.
#ifndef __SD_CORE_CUDA_VEGA_HOST_H__
#define __SD_CORE_CUDA_VEGA_HOST_H__

#include <algorithm>
#include <cstdio>
#include <cstdlib>
#include <map>
#include <mutex>
#include <string>

#include "core/cuda/runtime.h"
#include "core/cuda/vega/kernels.h"

extern "C" {
GGML_BACKEND_API bool ggml_vega_packed_any(const void* data, size_t bytes);
GGML_BACKEND_API void ggml_vega_packed_set(const void* data, size_t bytes);
}

namespace sd_hip {
    namespace vega {
        static bool env_on(const char* name, bool fallback) {
            const char* value = std::getenv(name);
            return value ? std::atoi(value) != 0 : fallback;
        }

        // SD_VEGA_PROF=1: время каждого ядра с синхронизацией после запуска, сводка при выходе.
        struct Profile {
            const bool enabled = env_on("SD_VEGA_PROF", false);
            std::map<std::string, std::pair<double, int>> rows;
            ~Profile() {
                for (const auto& row : rows)
                    fprintf(stderr, "[VEGA] %-28s %10.1f мс %6d запусков\n", row.first.c_str(), row.second.first, row.second.second);
            }
        };
        static Profile profile;

        template <typename Launch>
        static bool run(const char* name, CUDAStream stream, Launch&& launch) {
            hipEvent_t begin = nullptr, end = nullptr;
            if (profile.enabled) {
                (void)hipEventCreate(&begin);
                (void)hipEventCreate(&end);
                (void)hipEventRecord(begin, stream);
            }
            launch();
            const auto status = cuda_last_error();
            if (profile.enabled) {
                float ms = 0.f;
                (void)hipEventRecord(end, stream);
                (void)hipEventSynchronize(end);
                (void)hipEventElapsedTime(&ms, begin, end);
                (void)hipEventDestroy(begin);
                (void)hipEventDestroy(end);
                auto& row = profile.rows[name];
                row.first += ms;
                row.second += 1;
            }
            if (status != cuda_success)
                fprintf(stderr, "[VEGA] ядро %s не запустилось: %s\n", name, hipGetErrorString(status));
            return status == cuda_success;
        }

        static bool is_quant(const ggml_tensor* w) {
            return w->type == GGML_TYPE_Q2_K || w->type == GGML_TYPE_Q3_K || w->type == GGML_TYPE_Q4_K;
        }

        static int quant_of(const ggml_tensor* w) {
            return w->type == GGML_TYPE_Q4_K ? Q4K : w->type == GGML_TYPE_Q3_K ? Q3K : Q2K;
        }

        static bool device_supported(ggml_backend_dev_t device) {
            static std::mutex mutex;
            static std::map<ggml_backend_dev_t, bool> known;
            std::lock_guard<std::mutex> lock(mutex);
            auto it = known.find(device);
            if (it != known.end())
                return it->second;
            const auto info = cuda_device_info(device);
            hipDeviceProp_t prop;
            bool ok = info.device >= 0 && info.warp_size == 64 && hipGetDeviceProperties(&prop, info.device) == hipSuccess;
            if (ok) {
                const std::string arch = std::string(prop.gcnArchName).substr(0, std::string(prop.gcnArchName).find(':'));
                ok = arch == "gfx900" || arch == "gfx902" || arch == "gfx909" || arch == "gfx90c";
            }
            return known[device] = ok && env_on("SD_VEGA", true);
        }

        // Перекладка весов на месте. Копия нужна только для полос, которые сейчас в работе; буфер один на всю операцию.
        class Packer {
            static constexpr size_t limit = 8u << 20;
            CUDAStream stream;
            void* temp     = nullptr;
            size_t reserve = 0;

        public:
            explicit Packer(CUDAStream stream) : stream(stream) {}
            Packer(const Packer&)            = delete;
            Packer& operator=(const Packer&) = delete;
            ~Packer() {
                if (!temp)
                    return;
                // Половина тензора в новой раскладке не читается никаким путём: продолжать нельзя.
                const bool ok = hipStreamSynchronize(stream) == hipSuccess;
                (void)hipFree(temp);
                GGML_ASSERT(ok && "[VEGA] перекладка весов прервана");
            }

            bool ensure(const ggml_tensor* w) {
                const size_t bytes = ggml_nbytes(w);
                if (ggml_vega_packed_any(w->data, bytes))
                    return true;
                const auto* buffer = w->view_src ? w->view_src->buffer : w->buffer;
                if (!buffer || ggml_backend_buffer_is_host(const_cast<ggml_backend_buffer_t>(buffer))) {
                    fprintf(stderr, "[VEGA] %s: веса не в памяти карты, перекладка невозможна\n", w->name);
                    return false;
                }
                const int K = int(w->ne[0]), stripes = int(w->ne[1] / 256), qt = quant_of(w);
                const size_t strip = stripe_bytes(qt, K);
                if (!temp || reserve < strip) {
                    if (temp && hipStreamSynchronize(stream) != hipSuccess)
                        return false;
                    (void)hipFree(temp);
                    temp    = nullptr;
                    reserve = std::max(limit, strip);
                    if (hipMalloc(&temp, reserve) != hipSuccess) {
                        temp = nullptr;
                        fprintf(stderr, "[VEGA] нет %zu байт под временный буфер перекладки\n", reserve);
                        return false;
                    }
                }
                const int batch = std::min<int>(stripes, int(reserve / strip));
                bool ok         = true;
                for (int s = 0; ok && s < stripes; s += batch) {
                    const int n     = std::min(batch, stripes - s);
                    auto* dst       = static_cast<uint8_t*>(w->data) + strip * s;
                    const auto* src = static_cast<const uint8_t*>(temp);
                    ok = cuda_copy_async(temp, dst, strip * n, stream) == cuda_success && run("pack_w", stream, [&] {
                             const dim3 grid(K / 32, n);
                             if (qt == Q4K)
                                 pack_w<Q4K><<<grid, 512, 0, stream>>>(src, dst, K);
                             else if (qt == Q3K)
                                 pack_w<Q3K><<<grid, 512, 0, stream>>>(src, dst, K);
                             else
                                 pack_w<Q2K><<<grid, 512, 0, stream>>>(src, dst, K);
                         });
                }
                GGML_ASSERT(ok && "[VEGA] перекладка весов прервана");
                ggml_vega_packed_set(w->data, bytes);
                if (profile.enabled)
                    fprintf(stderr, "[VEGA] pack_w %s\n", w->name);
                return true;
            }
        };

        static uint8_t* workspace_base(const ggml_ext_execution_context* e) {
            return reinterpret_cast<uint8_t*>((reinterpret_cast<uintptr_t>(ggml_backend_buffer_get_base(e->workspace)) + 255) / 256 * 256);
        }
    }
}
#endif
