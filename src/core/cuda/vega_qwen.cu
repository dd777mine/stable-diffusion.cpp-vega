// [VEGA] Энкодер Qwen3-4B одной операцией: 7 запусков на слой, без ожиданий хоста между ними.
#include <algorithm>
#include <vector>

#include "core/vega_qwen_ops.h"
#include "runtime.h"

#if defined(SD_CUDA_VENDOR_HIP)
#include "core/cuda/vega/host.h"
#include "core/cuda/vega/qwen_kernels.h"

namespace sd_hip {
    namespace vega {
        static constexpr int QW_BLOCKS = 8;  // вычислительных блоков в Vega 8
        static constexpr int QW_SLICES = 4;

        // Сколько частей по k даёт ровные круги: 10 * строки_групп * S делится на число блоков.
        static int qwen_slices(int groups) {
            int s = 1;
            while (s < QW_SLICES && QW_HIDDEN / 256 * groups * s % QW_BLOCKS)
                s *= 2;
            return s;
        }

        struct QwenWorkspace {
            int groups, rows, slices;
            size_t x, parts, a1, a2, qkv, rope, total = 256;
            explicit QwenWorkspace(int M)
                : groups((M + 63) / 64), rows(groups * 64), slices(qwen_slices(groups)) {
                const auto take = [&](size_t bytes) {
                    const size_t at = total;
                    total += (bytes + 255) / 256 * 256;
                    return at - 256;
                };
                const size_t state = size_t(rows) * QW_HIDDEN * sizeof(float);
                x                  = take(state);
                parts              = take(state * slices);
                a1                 = take(a_bytes(M, QW_HIDDEN));
                a2                 = take(a_bytes(M, QW_FFN));
                qkv                = take(size_t(QW_PLANES) * rows * HEAD_DIM * 2 + 1024);
                rope               = take(size_t(rows) * 64 * sizeof(float2));
            }
        };

        static bool qwen_supports(ggml_backend_dev_t device, const ggml_tensor* node, void*) {
            static const bool enabled = env_on("SD_VEGA_QWEN", true);
            SDVegaQwenParams p;
            std::vector<SDVegaQwenLayer> layers;
            return enabled && device_supported(device) && sd_ggml_vega_qwen_describe(node, &p, &layers);
        }

        static ggml_status qwen_prepare(ggml_backend_t, ggml_tensor* const* nodes, int, void**, size_t* bytes, void*) {
            *bytes = QwenWorkspace(int(nodes[0]->ne[1])).total;
            return GGML_STATUS_SUCCESS;
        }

        static ggml_status qwen_execute(const ggml_ext_execution_context* e, ggml_tensor* const* nodes, int, void*, void*) {
            ggml_ext_gpu_context context;
            SDVegaQwenParams p;
            std::vector<SDVegaQwenLayer> layers;
            auto* node = nodes[0];
            if (!cuda_context(e->backend, &context) || !e->workspace || !sd_ggml_vega_qwen_describe(node, &p, &layers))
                return GGML_STATUS_FAILED;
            auto stream = static_cast<CUDAStream>(context.stream);
            {
                Packer packer(stream);
                for (const auto& l : layers) {
                    for (const auto* w : {l.q, l.k, l.v, l.o, l.gate, l.up, l.down}) {
                        if (!packer.ensure(w))
                            return GGML_STATUS_FAILED;
                    }
                }
            }
            const int M = int(node->ne[1]);
            const QwenWorkspace ws(M);
            uint8_t* base     = workspace_base(e);
            auto* x           = reinterpret_cast<float*>(base + ws.x);
            auto* parts       = reinterpret_cast<float*>(base + ws.parts);
            auto* a1          = reinterpret_cast<uint32_t*>(base + ws.a1);
            auto* a2          = reinterpret_cast<uint32_t*>(base + ws.a2);
            auto* qkv         = base + ws.qkv;
            auto* rope        = reinterpret_cast<float2*>(base + ws.rope);
            const auto f32    = [](const ggml_tensor* t) { return static_cast<const float*>(t->data); };
            const auto bytes  = [](const ggml_tensor* t) { return static_cast<const uint8_t*>(t->data); };

            const auto norm = [&](const float* src, int S, float gain, const ggml_tensor* w, float* x_out, float* tap) {
                QwenNormArgs a = {};
                a.x            = src;
                a.parts        = parts;
                a.w            = w ? f32(w) : nullptr;
                a.x_out        = x_out;
                a.tap          = tap;
                a.A            = a1;
                a.M            = M;
                a.S            = S;
                a.rows         = ws.rows;
                a.tap_stride   = QW_HIDDEN * p.n_taps;
                a.gain         = gain;
                return run("qwen add+norm+pack", stream, [&] { qwen_norm<<<ws.groups * 8, 512, 0, stream>>>(a); });
            };
            const auto part = [&](const char* name, const uint32_t* A, const ggml_tensor* w) {
                return run(name, stream, [&] {
                    qwen_part<<<dim3(QW_HIDDEN / 256 * ws.slices, ws.groups), 512, 0, stream>>>(A, bytes(w), parts, quant_of(w), int(w->ne[0]), M, ws.rows, ws.slices);
                });
            };
            const auto tap_after = [&](int done) -> float* {
                for (int i = 0; i < p.n_taps; ++i) {
                    if (p.taps[i] == done)
                        return static_cast<float*>(node->data) + size_t(i) * QW_HIDDEN;
                }
                return nullptr;
            };

            bool ok = run("qwen rope", stream, [&] { qwen_rope<<<ws.rows / 4, 256, 0, stream>>>(rope); });
            for (int i = 0; ok && i < p.n_layers; ++i) {
                const auto& l = layers[i];
                ok            = norm(i ? x : f32(node->src[0]), i ? ws.slices : 0, 1.f / QW_GLU_SCALE, l.norm1, x, i ? tap_after(i) : nullptr);
                ok            = ok && run("qwen qkv", stream, [&] {
                         QwenQkvArgs a = {bytes(l.q), bytes(l.k), bytes(l.v), quant_of(l.q), quant_of(l.k), quant_of(l.v), M, ws.rows, f32(l.q_norm), f32(l.k_norm), rope, reinterpret_cast<uint32_t*>(qkv)};
                         qwen_qkv<<<dim3(QW_PLANES / 2, ws.groups), 512, 0, stream>>>(a1, a);
                     });
                ok            = ok && run("qwen attn", stream, [&] {
                         qwen_attn<<<dim3(ws.groups, QW_HEADS), 128, 0, stream>>>(qkv, reinterpret_cast<uint8_t*>(a2), p.n_valid, ws.rows, 1.f / sqrtf(float(HEAD_DIM)));
                     });
                ok            = ok && part("qwen o", a2, l.o) && norm(x, ws.slices, 1.f, l.norm2, x, nullptr);
                ok            = ok && run("qwen gate*up", stream, [&] {
                         const uint8_t *gate = bytes(l.gate), *up = bytes(l.up), *low = std::min(gate, up);
                         // смещение внутри ядра 32-битное
                         GGML_ASSERT(size_t(std::max(gate, up) - low) + ggml_nbytes(l.gate) < (size_t(1) << 32));
                         QwenGluArgs a = {low, unsigned(gate - low), unsigned(up - low), quant_of(l.gate), M, a2};
                         qwen_glu<<<dim3(QW_FFN / 128, ws.groups), 512, 0, stream>>>(a1, a);
                     });
                ok            = ok && part("qwen down", a2, l.down);
            }
            ok = ok && norm(x, ws.slices, 1.f / QW_GLU_SCALE, nullptr, nullptr, tap_after(p.n_layers));
            return ok ? GGML_STATUS_SUCCESS : GGML_STATUS_FAILED;
        }

        static bool bundle_supports(ggml_backend_dev_t device, const ggml_tensor*, void*) {
            return device_supported(device);
        }

        static ggml_status bundle_execute(const ggml_ext_execution_context*, ggml_tensor* const*, int, void*, void*) {
            return GGML_STATUS_SUCCESS;
        }
    }

    void register_vega_qwen(ggml_backend_dev_t device) {
        if (!vega::device_supported(device))
            return;
        ggml_ext_kernel_desc desc = {};
        desc.abi_version          = GGML_EXT_ABI_VERSION;
        desc.name                 = "sd.vega_qwen.hip.v1";
        desc.op                   = GGML_OP_CUSTOM;
        desc.custom_op            = sd_ggml_vega_qwen_op();
        desc.priority             = 100;
        desc.supports             = vega::qwen_supports;
        desc.prepare              = vega::qwen_prepare;
        desc.destroy              = [](void*, void*) {};
        desc.execute              = vega::qwen_execute;
        GGML_ASSERT(ggml_ext_register_kernel(device, &desc));
        desc.name      = "sd.vega_bundle.hip.v1";
        desc.custom_op = sd_ggml_vega_bundle_op();
        desc.supports  = vega::bundle_supports;
        desc.prepare   = nullptr;
        desc.destroy   = nullptr;
        desc.execute   = vega::bundle_execute;
        GGML_ASSERT(ggml_ext_register_kernel(device, &desc));
    }
}
#endif
