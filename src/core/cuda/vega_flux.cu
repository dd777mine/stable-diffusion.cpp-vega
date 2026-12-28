// [VEGA] Слитые блоки FLUX.2 и MUL_MAT Q2_K/Q3_K/Q4_K для Vega 8: перекладка весов на месте, запуск ядер, регистрация.
#include <algorithm>
#include <cstring>

#include "core/vega_flux_ops.h"
#include "runtime.h"

#if defined(SD_CUDA_VENDOR_HIP)
#include "core/cuda/vega/host.h"

namespace sd_hip {
    namespace vega {
        template <int EP>
        static bool launch_gemm(const char* name, CUDAStream stream, const ggml_tensor* w, const void* A, int tiles, GemmArgs args) {
            args.K = int(w->ne[0]);
            return run(name, stream, [&] {
                const dim3 grid(tiles, (args.M + 63) / 64);
                const auto* a = static_cast<const uint32_t*>(A);
                const auto* d = static_cast<const uint8_t*>(w->data);
                if (w->type == GGML_TYPE_Q4_K)
                    gemm<Q4K, EP><<<grid, 512, 0, stream>>>(a, d, args);
                else if (w->type == GGML_TYPE_Q3_K)
                    gemm<Q3K, EP><<<grid, 512, 0, stream>>>(a, d, args);
                else
                    gemm<Q2K, EP><<<grid, 512, 0, stream>>>(a, d, args);
            });
        }

        static bool launch_norm(CUDAStream stream, const float* x, const float* mod, void* A, int M) {
            return run("norm_pack", stream, [&] {
                norm_pack<<<(M + 63) / 64 * 8, 512, 0, stream>>>(x, mod, mod + HIDDEN, static_cast<uint32_t*>(A), M);
            });
        }

        static bool launch_attn(CUDAStream stream, const void* qkv, void* A, int L, int lpad, int q0, int nq, int k2) {
            return run("attn", stream, [&] {
                const float scale = 1.f / sqrtf(float(HEAD_DIM));
                attn<<<dim3((nq + 63) / 64, HEADS), 128, 0, stream>>>(static_cast<const uint8_t*>(qkv), static_cast<uint8_t*>(A), L, lpad, q0, k2, scale);
            });
        }

        // [q|k|v][24][lpad][128] FP16
        static int padded_tokens(int64_t L) {
            return int(L + 127) / 64 * 64;
        }
        static size_t qkv_bytes(int64_t L) {
            return size_t(3 * HEADS) * padded_tokens(L) * HEAD_DIM * 2 + 1024;
        }

        // Рабочая память блока: a1 (вход первой матрицы), qkv, a2 (вход второй матрицы).
        struct Workspace {
            size_t a1 = 0, qkv = 0, a2 = 0;
            Workspace(const SDVegaFluxParams& p, int64_t L) {
                const int64_t rows = p.kind == SD_VEGA_FLUX_SINGLE ? L : std::max<int64_t>(p.n_txt, L - p.n_txt);
                a1                 = a_bytes(rows, HIDDEN);
                if (p.kind != SD_VEGA_FLUX_DOUBLE_MLP)
                    qkv = qkv_bytes(L);
                if (p.kind == SD_VEGA_FLUX_SINGLE)
                    a2 = a_bytes(rows, 4 * HIDDEN);
                if (p.kind == SD_VEGA_FLUX_DOUBLE_MLP)
                    a2 = a_bytes(rows, 3 * HIDDEN);
                for (auto* size : {&a1, &qkv, &a2})
                    *size = (*size + 255) / 256 * 256;
            }
            size_t total() const { return a1 + qkv + a2 + 256; }
        };

        static bool flux_supports(ggml_backend_dev_t device, const ggml_tensor* node, void*) {
            SDVegaFluxParams p;
            static const bool enabled = env_on("SD_VEGA_FLUX", true);
            return enabled && device_supported(device) && sd_ggml_vega_flux_describe(node, &p);
        }

        static ggml_status flux_prepare(ggml_backend_t, ggml_tensor* const* nodes, int, void**, size_t* bytes, void*) {
            SDVegaFluxParams p;
            if (!sd_ggml_vega_flux_describe(nodes[0], &p))
                return GGML_STATUS_FAILED;
            *bytes = Workspace(p, nodes[0]->ne[1]).total();
            return GGML_STATUS_SUCCESS;
        }

        static const float* f32(const ggml_tensor* t) {
            return static_cast<const float*>(t->data);
        }

        static ggml_status flux_execute(const ggml_ext_execution_context* e, ggml_tensor* const* nodes, int, void*, void*) {
            ggml_ext_gpu_context context;
            SDVegaFluxParams p;
            auto* node = nodes[0];
            if (!cuda_context(e->backend, &context) || !sd_ggml_vega_flux_describe(node, &p) || !e->workspace)
                return GGML_STATUS_FAILED;
            auto stream          = static_cast<CUDAStream>(context.stream);
            ggml_tensor** in     = node->src;
            const int L          = int(node->ne[1]);
            const Workspace size(p, L);
            auto* base           = workspace_base(e);
            uint8_t* a1          = base;
            uint8_t* qkv         = a1 + size.a1;
            uint8_t* a2          = qkv + size.qkv;
            const float* x       = f32(in[0]);
            float* out           = static_cast<float*>(node->data);
            constexpr int GLU    = 6 * HIDDEN / 256;  // плиток в выходе MLP до SwiGLU
            constexpr int QKV    = 3 * HIDDEN / 256;
            constexpr int RES    = HIDDEN / 256;

            {
                Packer packer(stream);
                for (int i = 1; i < GGML_MAX_SRC && in[i]; ++i) {
                    if (is_quant(in[i]) && !packer.ensure(in[i]))
                        return GGML_STATUS_FAILED;
                }
            }

            const int lpad   = padded_tokens(L);
            const auto to_qkv = [&](const ggml_tensor* w, int M, int tok0, const ggml_tensor* pe, const float* qn, const float* kn) {
                GemmArgs a = {};
                a.M        = M;
                a.out      = qkv;
                a.pe       = f32(pe) + size_t(tok0) * 256;
                a.qn       = qn;
                a.kn       = kn;
                a.lpad     = lpad;
                a.tok0     = tok0;
                return launch_gemm<OUT_QKV>("gemm qkv+norm+rope", stream, w, a1, QKV, a);
            };
            const auto to_glu = [&](const ggml_tensor* w, int M, int first, int kp0, int k2) {
                GemmArgs a = {};
                a.M        = M;
                a.first    = first;
                a.second   = first + GLU;
                a.out      = a2;
                a.kp0      = kp0;
                a.k2       = k2;
                return launch_gemm<OUT_GLU>("gemm mlp+swiglu", stream, w, a1, GLU, a);
            };
            const auto to_res = [&](const ggml_tensor* w, const void* A, int M, int tok0, const float* gate) {
                GemmArgs a = {};
                a.M        = M;
                a.out      = out + size_t(tok0) * HIDDEN;
                a.x        = x + size_t(tok0) * HIDDEN;
                a.gate     = gate;
                return launch_gemm<OUT_RES>("gemm proj+gate+add", stream, w, A, RES, a);
            };

            bool ok = true;
            if (p.kind == SD_VEGA_FLUX_SINGLE) {
                const float* m = f32(in[1]);
                ok = launch_norm(stream, x, m, a1, L) &&
                     to_qkv(in[3], L, 0, in[2], f32(in[5]), f32(in[6])) &&
                     to_glu(in[3], L, 2 * QKV, HIDDEN / 2, 4 * HIDDEN) &&
                     launch_attn(stream, qkv, a2, L, lpad, 0, L, 4 * HIDDEN) &&
                     to_res(in[4], a2, L, 0, m + 2 * HIDDEN);
            } else {
                const int rows[2] = {p.n_txt, L - p.n_txt}, tok[2] = {0, p.n_txt};
                if (p.kind == SD_VEGA_FLUX_DOUBLE_ATTN) {
                    for (int s = 0; ok && s < 2; ++s) {
                        const float* norms = f32(in[8]) + 256 * s;
                        ok = launch_norm(stream, x + size_t(tok[s]) * HIDDEN, f32(in[1 + s]), a1, rows[s]) &&
                             to_qkv(in[4 + s], rows[s], tok[s], in[3], norms, norms + 128);
                    }
                    for (int s = 0; ok && s < 2; ++s) {
                        ok = launch_attn(stream, qkv, a1, L, lpad, tok[s], rows[s], HIDDEN) &&
                             to_res(in[6 + s], a1, rows[s], tok[s], f32(in[1 + s]) + 2 * HIDDEN);
                    }
                } else {
                    for (int s = 0; ok && s < 2; ++s) {
                        const float* m = f32(in[1 + s]) + 3 * HIDDEN;
                        ok = launch_norm(stream, x + size_t(tok[s]) * HIDDEN, m, a1, rows[s]) &&
                             to_glu(in[3 + s], rows[s], 0, 0, 3 * HIDDEN) &&
                             to_res(in[5 + s], a2, rows[s], tok[s], m + 2 * HIDDEN);
                    }
                }
            }
            return ok ? GGML_STATUS_SUCCESS : GGML_STATUS_FAILED;
        }

        static int64_t matmul_rows(const ggml_tensor* node) {
            return ggml_nrows(node->src[1]);
        }

        static bool matmul_supports(ggml_backend_dev_t device, const ggml_tensor* node, void*) {
            const auto *w = node->src[0], *x = node->src[1];
            if (!w || !x || !is_quant(w) || !device_supported(device) || !ggml_is_contiguous(w) || !ggml_is_contiguous(x) || !ggml_is_contiguous(node) ||
                x->type != GGML_TYPE_F32 || node->type != GGML_TYPE_F32 || w->ne[2] != 1 || w->ne[3] != 1 || w->ne[0] % 256 || w->ne[1] % 256 || x->ne[0] != w->ne[0])
                return false;
            // Срезы не перекладываются: метка ставится на весь тензор.
            const auto* buffer = w->buffer;
            if (w->view_src || !buffer || ggml_backend_buffer_get_usage(const_cast<ggml_backend_buffer_t>(buffer)) == GGML_BACKEND_BUFFER_USAGE_COMPUTE)
                return false;
            return matmul_rows(node) >= 32 || ggml_vega_packed_any(w->data, ggml_nbytes(w));
        }

        static ggml_status matmul_prepare(ggml_backend_t, ggml_tensor* const* nodes, int, void**, size_t* bytes, void*) {
            *bytes = a_bytes(matmul_rows(nodes[0]), nodes[0]->src[0]->ne[0]) + 256;
            return GGML_STATUS_SUCCESS;
        }

        static ggml_status matmul_execute(const ggml_ext_execution_context* e, ggml_tensor* const* nodes, int, void*, void*) {
            ggml_ext_gpu_context context;
            if (!cuda_context(e->backend, &context) || !e->workspace)
                return GGML_STATUS_FAILED;
            auto stream      = static_cast<CUDAStream>(context.stream);
            auto* node       = nodes[0];
            const auto* w    = node->src[0];
            const int M = int(matmul_rows(node)), K = int(w->ne[0]);
            if (!Packer(stream).ensure(w))
                return GGML_STATUS_FAILED;
            auto* A = reinterpret_cast<uint32_t*>(workspace_base(e));
            bool ok = run("pack_a", stream, [&] {
                pack_a<<<dim3(K / 64, (M + 63) / 64 * 8), 256, 0, stream>>>(f32(node->src[1]), A, M, K);
            });
            GemmArgs a = {};
            a.M        = M;
            a.out      = node->data;
            a.ldc      = w->ne[1];
            ok         = ok && launch_gemm<OUT_F32>("gemm f32", stream, w, A, int(w->ne[1] / 256), a);
            return ok ? GGML_STATUS_SUCCESS : GGML_STATUS_FAILED;
        }
    }

    void register_vega_flux(ggml_backend_dev_t device) {
        if (!vega::device_supported(device))
            return;
        // Без флагов записи графа: первая встреча с тензором перекладывает его с хоста.
        ggml_ext_kernel_desc desc = {};
        desc.abi_version          = GGML_EXT_ABI_VERSION;
        desc.name                 = "sd.vega_flux.hip.v1";
        desc.op                   = GGML_OP_CUSTOM;
        desc.custom_op            = sd_ggml_vega_flux_op();
        desc.priority             = 100;
        desc.supports             = vega::flux_supports;
        desc.prepare              = vega::flux_prepare;
        desc.destroy              = [](void*, void*) {};
        desc.execute              = vega::flux_execute;
        GGML_ASSERT(ggml_ext_register_kernel(device, &desc));
        desc.name      = "sd.vega_mul_mat.hip.v1";
        desc.op        = GGML_OP_MUL_MAT;
        desc.custom_op = nullptr;
        desc.priority  = 500;
        desc.supports  = vega::matmul_supports;
        desc.preferred = vega::matmul_supports;
        desc.prepare   = vega::matmul_prepare;
        desc.execute   = vega::matmul_execute;
        GGML_ASSERT(ggml_ext_register_kernel(device, &desc));
    }
}
#endif
