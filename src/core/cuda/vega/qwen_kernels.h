// [VEGA] Ядра слитого энкодера Qwen3-4B для Vega 8. Активации FP16 [M/8][K/2][8 строк], промпт короткий, веса читаются один раз.
#ifndef __SD_CORE_CUDA_VEGA_QWEN_KERNELS_H__
#define __SD_CORE_CUDA_VEGA_QWEN_KERNELS_H__

#include "core/cuda/vega/kernels.h"

namespace sd_hip {
    namespace vega {
        constexpr int QW_HIDDEN  = 2560;
        constexpr int QW_FFN     = 9728;
        constexpr int QW_HEADS   = 32;
        constexpr int QW_KV      = 8;
        constexpr int QW_PLANES  = QW_HEADS + 2 * QW_KV;  // головы Q, затем K, затем V
        constexpr float QW_EPS   = 1e-6f;
        // У первого токена выбросы в тысячи раз больше остальных: вход down хранится уменьшенным, иначе FP16 переполнится.
        constexpr float QW_GLU_SCALE = 1.f / 64.f;

        static __device__ __forceinline__ void gemm_any(float16v (&o)[2], int qt, const uint8_t* W, const uint32_t* Ap, const void* lds, int K, unsigned half, unsigned delta, unsigned kt0, unsigned KT, bool active) {
            if (qt == Q2K)
                gemm_tile<Q2K>(o, W, Ap, lds, K, half, delta, kt0, KT, active);
            else if (qt == Q3K)
                gemm_tile<Q3K>(o, W, Ap, lds, K, half, delta, kt0, KT, active);
            else
                gemm_tile<Q4K>(o, W, Ap, lds, K, half, delta, kt0, KT, active);
        }

        // cos и sin на [позиция][64 частоты]
        static __global__ void __launch_bounds__(256) qwen_rope(float2* __restrict__ out) {
            const int i   = blockIdx.x * 256 + threadIdx.x;
            const float a = float(i >> 6) * powf(1000000.f, -float(i & 63) / 64.f);
            out[i]        = make_float2(cosf(a), sinf(a));
        }

        struct QwenNormArgs {
            const float* x;      // [M][2560]
            const float* parts;  // [S][строки][2560]: незавершённые суммы прошлой матрицы
            const float* w;      // веса RMS-нормы, nullptr: без упаковки
            float* x_out;        // nullptr: не сохранять
            float* tap;          // nullptr или выход энкодера, шаг строки tap_stride
            uint32_t* A;
            int M, S, rows, tap_stride;
            float gain;
        };

        // x += gain * сумма частей; затем RMS-норма и упаковка входа следующей матрицы. Одна волна на строку.
        static __global__ void __launch_bounds__(512) qwen_norm(QwenNormArgs a) {
            constexpr int N4 = QW_HIDDEN / 64 / 4;
            const int lane = threadIdx.x & 63, r = threadIdx.x >> 6, m = blockIdx.x * 8 + r;
            float4 v[N4];
            float scale = 0.f;
            if (m < a.M) {
                const float4* src = reinterpret_cast<const float4*>(a.x + size_t(m) * QW_HIDDEN) + lane * N4;
#pragma unroll
                for (int i = 0; i < N4; ++i)
                    v[i] = src[i];
#pragma nounroll
                for (int s = 0; s < a.S; ++s) {
                    const float4* p = reinterpret_cast<const float4*>(a.parts + (size_t(s) * a.rows + m) * QW_HIDDEN) + lane * N4;
#pragma unroll
                    for (int i = 0; i < N4; ++i) {
                        const float4 q = p[i];
                        v[i].x += a.gain * q.x;
                        v[i].y += a.gain * q.y;
                        v[i].z += a.gain * q.z;
                        v[i].w += a.gain * q.w;
                    }
                }
                if (a.x_out) {
                    float4* out = reinterpret_cast<float4*>(a.x_out + size_t(m) * QW_HIDDEN) + lane * N4;
#pragma unroll
                    for (int i = 0; i < N4; ++i)
                        out[i] = v[i];
                }
                if (a.tap) {
                    float4* out = reinterpret_cast<float4*>(a.tap + size_t(m) * a.tap_stride) + lane * N4;
#pragma unroll
                    for (int i = 0; i < N4; ++i)
                        out[i] = v[i];
                }
#pragma unroll
                for (int i = 0; i < N4; ++i)
                    scale += v[i].x * v[i].x + v[i].y * v[i].y + v[i].z * v[i].z + v[i].w * v[i].w;
                scale = 1.f / sqrtf(wave_sum(scale) / QW_HIDDEN + QW_EPS);
            }
            if (!a.w)
                return;
            uint32_t* out   = a.A + (size_t(blockIdx.x) * (QW_HIDDEN / 2) + lane * N4 * 2) * 8 + r;
            const float4* w = reinterpret_cast<const float4*>(a.w) + lane * N4;
#pragma unroll
            for (int i = 0; i < N4; ++i) {
                uint32_t lo = 0, hi = 0;
                if (m < a.M) {
                    const float4 g = w[i];
                    lo             = pack_half(v[i].x * scale * g.x, v[i].y * scale * g.y);
                    hi             = pack_half(v[i].z * scale * g.z, v[i].w * scale * g.w);
                }
                out[16 * i]     = lo;
                out[16 * i + 8] = hi;
            }
        }

        struct QwenQkvArgs {
            const uint8_t *q, *k, *v;
            int tq, tk, tv;  // форматы
            int M, rows;
            const float *qn, *kn;
            const float2* rope;
            uint32_t* out;  // [48 голов][строки][128] FP16
        };

        // Q, K и V одним запуском: 16 + 4 + 4 плитки = 3 ровных круга на 8 вычислительных блоков.
        static __global__ void __launch_bounds__(512) qwen_qkv(const uint32_t* __restrict__ A, QwenQkvArgs a) {
            __shared__ __attribute__((aligned(16))) char lds[2 * VEGA_GEMM_BUF];
            const unsigned t = threadIdx.x, lane = t & 63, wid = __builtin_amdgcn_readfirstlane(t >> 6);
            const int nt = blockIdx.x, m0 = blockIdx.y * 64 + wid * 8;
            const uint8_t* W = nt < 16 ? a.q : nt < 20 ? a.k : a.v;
            const int qt     = nt < 16 ? a.tq : nt < 20 ? a.tk : a.tv;
            const int tile   = nt < 16 ? nt : nt < 20 ? nt - 16 : nt - 20;
            float16v o[2];
            gemm_any(o, qt, W, A + size_t(m0) * (QW_HIDDEN / 2), lds, QW_HIDDEN, 2 * tile + (t >> 8), 0, 0, QW_HIDDEN / 32, m0 < a.M);
#pragma unroll
            for (int r = 0; r < 8; ++r) {
                const int m = m0 + r;
                if (m >= a.M)
                    break;
#pragma unroll
                for (int cp = 0; cp < 2; ++cp) {
                    const int hh = nt * 2 + cp;
                    float2 v     = make_float2(o[r >> 2][4 * (r & 3) + 2 * cp], o[r >> 2][4 * (r & 3) + 2 * cp + 1]);
                    if (hh < QW_HEADS + QW_KV) {
                        const float2 n = reinterpret_cast<const float2*>(hh < QW_HEADS ? a.qn : a.kn)[lane];
                        const float s  = 1.f / sqrtf(wave_sum(v.x * v.x + v.y * v.y) / HEAD_DIM + QW_EPS);
                        const float p = v.x * s * n.x, q = v.y * s * n.y;
                        // пара RoPE: измерение d и d + 64, то есть нить lane и lane ^ 32
                        const float pp = __shfl_xor(p, 32, 64), qq = __shfl_xor(q, 32, 64), sg = lane < 32 ? -1.f : 1.f;
                        const float4 e = *reinterpret_cast<const float4*>(a.rope + size_t(m) * 64 + (lane & 31) * 2);
                        v              = make_float2(p * e.x + sg * pp * e.y, q * e.z + sg * qq * e.w);
                    }
                    a.out[(size_t(hh) * a.rows + m) * 64 + lane] = pack_half(v.x, v.y);
                }
            }
        }

        // Причинное внимание: 32 головы Q, 8 общих голов K/V, выход сразу во вход матрицы O.
        static __global__ void __launch_bounds__(128) __attribute__((amdgpu_waves_per_eu(2, 2)))
        qwen_attn(const uint8_t* __restrict__ qkv, uint8_t* __restrict__ A, int valid, int rows, float scale) {
            __shared__ __attribute__((aligned(16))) char lds[VEGA_ATTN_LDS];
            const unsigned half = __builtin_amdgcn_readfirstlane(threadIdx.x >> 6), head = blockIdx.y, ldsb = unsigned(size_t(lds));
            const unsigned row = blockIdx.x * 64 + (threadIdx.x & 63), step = HEAD_DIM * QW_HEADS / 2 * 32;
            const int seen     = valid < int(blockIdx.x + 1) * 64 ? valid : int(blockIdx.x + 1) * 64;
            const uint8_t* Q   = qkv + size_t(head) * rows * 256 + half * 128;
            const uint8_t* K   = qkv + size_t(QW_HEADS + head / 4) * rows * 256 + half * 128;
            const uint8_t* V   = K + size_t(QW_KV) * rows * 256;
            uint8_t* O         = A + (head * 64 + half * 32) * 32;
#ifdef VEGA_ASM_TARGET
            asm volatile(VEGA_ATTN_CAUSAL_ASM
                         :
                         : "v"(row), "s"(Q), "s"(K), "s"(V), "s"(O), "s"(seen), "s"(scale), "s"(ldsb), "s"(step), "s"(half)
                         : VEGA_ATTN_CLOB);
#endif
        }

        struct QwenGluArgs {
            const uint8_t* W;  // меньший из адресов gate и up
            unsigned gate, up;
            int qt, M;
            uint32_t* out;
        };

        // gate и up одной группой: silu(gate) * up сразу во вход down.
        static __global__ void __launch_bounds__(512) qwen_glu(const uint32_t* __restrict__ A, QwenGluArgs a) {
            __shared__ __attribute__((aligned(16))) char lds[2 * VEGA_GEMM_BUF];
            const unsigned t = threadIdx.x, lane = t & 63, wid = __builtin_amdgcn_readfirstlane(t >> 6), nt = blockIdx.x;
            const int m0 = blockIdx.y * 64 + wid * 8;
            float16v o[2];
            gemm_any(o, a.qt, a.W, A + size_t(m0) * (QW_HIDDEN / 2), lds, QW_HIDDEN, nt, t >> 8 ? a.up : a.gate, 0, QW_HIDDEN / 32, m0 < a.M);
            uint32_t v[8];
#pragma unroll
            for (int r = 0; r < 8; ++r) {
                const float16v& c = o[r >> 2];
                const int i       = 4 * (r & 3);
                const float g0 = c[i] / (1.f + expf(-c[i])), g1 = c[i + 1] / (1.f + expf(-c[i + 1]));
                v[r]           = pack_half(g0 * c[i + 2] * QW_GLU_SCALE, g1 * c[i + 3] * QW_GLU_SCALE);
            }
            uint4* out = reinterpret_cast<uint4*>(a.out) + (size_t(m0 / 8) * (QW_FFN / 2) + nt * 64 + lane) * 2;
            out[0]     = make_uint4(v[0], v[1], v[2], v[3]);
            out[1]     = make_uint4(v[4], v[5], v[6], v[7]);
        }

        // Матрица в 2560 столбцов: всего 10 плиток на 8 блоков, поэтому k режется на S частей, суммы складывает qwen_norm.
        static __global__ void __launch_bounds__(512) qwen_part(const uint32_t* __restrict__ A, const uint8_t* __restrict__ W, float* __restrict__ parts, int qt, int K, int M, int rows, int S) {
            __shared__ __attribute__((aligned(16))) char lds[2 * VEGA_GEMM_BUF];
            const unsigned t = threadIdx.x, lane = t & 63, wid = __builtin_amdgcn_readfirstlane(t >> 6);
            const int nt = blockIdx.x / S, s = blockIdx.x % S, m0 = blockIdx.y * 64 + wid * 8;
            const int b0 = K / 256 * s / S, b1 = K / 256 * (s + 1) / S;
            float16v o[2];
            gemm_any(o, qt, W, A + size_t(m0) * (K / 2), lds, K, 2 * nt + (t >> 8), 0, b0 * 8, (b1 - b0) * 8, m0 < M);
#pragma unroll
            for (int r = 0; r < 8; ++r) {
                const int m = m0 + r;
                if (m >= M)
                    break;
                float2* out = reinterpret_cast<float2*>(parts + (size_t(s) * rows + m) * QW_HIDDEN + nt * 256) + lane;
                out[0]      = make_float2(o[r >> 2][4 * (r & 3)], o[r >> 2][4 * (r & 3) + 1]);
                out[64]     = make_float2(o[r >> 2][4 * (r & 3) + 2], o[r >> 2][4 * (r & 3) + 3]);
            }
        }
    }
}
#endif
