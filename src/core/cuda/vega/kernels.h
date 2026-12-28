// [VEGA] Слитые ядра FLUX.2 для Vega 8 (gfx900/gfx90c, волна 64). Описание раскладок: gen_gemm.py, gen_attn.py.
#ifndef __SD_CORE_CUDA_VEGA_KERNELS_H__
#define __SD_CORE_CUDA_VEGA_KERNELS_H__

#include <cstdint>
#include "core/cuda/vega/attn_asm.inc"
#include "core/cuda/vega/gemm_asm.inc"

#if defined(__HIP_DEVICE_COMPILE__) && (defined(__gfx900__) || defined(__gfx902__) || defined(__gfx909__) || defined(__gfx90c__))
#define VEGA_ASM_TARGET 1
#endif

namespace sd_hip {
    namespace vega {
        constexpr int HIDDEN   = 3072;
        constexpr int HEADS    = 24;
        constexpr int HEAD_DIM = 128;

        enum Quant { Q2K,
                     Q3K,
                     Q4K };

        // Байты на плитку 256 столбцов x 32 k и на блок по 256 k. Сумма равна исходному объёму весов.
        template <int QT>
        struct Layout {
            static constexpr unsigned block = QT == Q4K ? 144 : QT == Q3K ? 110 : 84;
            static constexpr unsigned qs    = QT == Q4K ? 4096 : QT == Q3K ? 3072 : 2048;
            static constexpr unsigned sc    = QT == Q2K ? 512 : 384;
            static constexpr unsigned d     = QT == Q3K ? 512 : 1024;
            static constexpr unsigned word  = QT == Q4K ? 8 : 4;  // байт qs на нить в плитке
            static_assert(8 * (qs + sc) + d == 256 * block, "[VEGA] объём полосы должен совпадать с исходным");
        };

        static __host__ __device__ inline unsigned block_bytes(int qt) {
            return qt == Q4K ? 144 : qt == Q3K ? 110 : 84;
        }

        static inline size_t stripe_bytes(int qt, int64_t K) {
            return size_t(K / 256) * 256 * block_bytes(qt);
        }

        // Активации FP16 [M/8][K/2][8 строк] + запас на упреждающее чтение скаляров.
        static inline size_t a_bytes(int64_t M, int64_t K) {
            return size_t((M + 63) / 64) * 64 * K * 2 + 1024;
        }

        static __device__ __forceinline__ uint32_t pack_half(float a, float b) {
            const __half2 h = __floats2half2_rn(a, b);
            return *reinterpret_cast<const uint32_t*>(&h);
        }

        // Полоса исходных блоков (src, временная копия) -> полоса новой раскладки на месте тензора.
        template <int QT>
        static __global__ void __launch_bounds__(512) pack_w(const uint8_t* __restrict__ src, uint8_t* __restrict__ dst, int K) {
            using T            = Layout<QT>;
            const int KT       = K / 32;
            const int t        = threadIdx.x, p = t >> 2, kg = t & 3, kt = blockIdx.x;
            const size_t strip = size_t(blockIdx.y) * (K / 256) * 256 * T::block;
            const int i0       = (kt & 7) * 32 + kg * 8;
            const uint8_t* blk[2];
            for (int c = 0; c < 2; ++c)
                blk[c] = src + strip + (size_t(2 * p + c) * (K / 256) + (kt >> 3)) * T::block;
            uint8_t* qs_out = dst + strip + size_t(kt) * T::qs + t * T::word;
            uint8_t* sc_out = dst + strip + size_t(KT) * T::qs + size_t(kt) * T::sc;
            uint8_t* d_out  = dst + strip + size_t(KT) * (T::qs + T::sc) + size_t(kt >> 3) * T::d + p * (T::d / 128);
            uint32_t w[2]   = {0, 0};
            uint32_t d[2], sc[2] = {0, 0};
            for (int c = 0; c < 2; ++c) {
                const uint8_t* b = blk[c];
                for (int j = 0; j < 8; ++j) {
                    const int i = i0 + j;
                    if constexpr (QT == Q4K) {
                        const uint32_t q = (b[16 + (i >> 6) * 32 + (i & 31)] >> (((i & 63) >> 5) * 4)) & 15;
                        w[j >> 2] |= q << (16 * c + 4 * (j & 3));
                    } else if constexpr (QT == Q3K) {
                        const uint32_t q = ((b[32 + (i >> 7) * 32 + (i & 31)] >> (((i & 127) >> 5) * 2)) & 3) | (((b[i & 31] >> (i >> 5)) & 1) << 2);
                        w[j >> 2] |= q << (16 * c + 3 * (j & 3));
                    } else {
                        const uint32_t q = (b[16 + (i >> 7) * 32 + (i & 31)] >> (((i & 127) >> 5) * 2)) & 3;
                        w[0] |= q << (16 * c + 2 * j);
                    }
                }
                if constexpr (QT == Q4K) {
                    const uint8_t* s = b + 4;
                    const int g      = kt & 7;
                    const uint32_t l = g < 4 ? s[g] & 63 : (s[8 + g - 4] & 15) | ((s[g - 4] >> 6) << 4);
                    const uint32_t m = g < 4 ? s[4 + g] & 63 : (s[8 + g - 4] >> 4) | ((s[g] >> 6) << 4);
                    sc[0] |= (l << (6 * c)) | (m << (12 + 6 * c));
                    d[c] = *reinterpret_cast<const uint32_t*>(b);
                } else if constexpr (QT == Q3K) {
                    const uint8_t* s = b + 96;
                    for (int h = 0; h < 2; ++h) {
                        const int g      = (kt & 7) * 2 + h;
                        const uint32_t l = ((g < 8 ? s[g] : s[g - 8] >> 4) & 15) | (((s[8 + (g & 3)] >> (2 * (g >> 2))) & 3) << 4);
                        sc[0] |= l << (12 * h + 6 * c);
                    }
                    d[c] = *reinterpret_cast<const uint16_t*>(b + 108);
                } else {
                    sc[0] |= uint32_t(b[i0 >> 4]) << (8 * c);
                    d[c] = *reinterpret_cast<const uint32_t*>(b + 80);
                }
            }
            if constexpr (QT == Q3K) {
                // 24 бита на столбец: 12 бит k0..3 и старшие 4 бита от k4..7 в слове, младшие 8 бит от k4..7 в полуслове
                *reinterpret_cast<uint16_t*>(dst + strip + size_t(kt) * T::qs + 2048 + t * 2) = uint16_t((w[1] & 0xff) | ((w[1] >> 8) & 0xff00));
                w[0] |= (w[1] & 0x0f000f00) << 4;
            }
            reinterpret_cast<uint32_t*>(qs_out)[0] = w[0];
            if constexpr (QT != Q2K) {
                if constexpr (QT == Q4K)
                    reinterpret_cast<uint32_t*>(qs_out)[1] = w[1];
                if (kg == 0) {
                    for (int i = 0; i < 3; ++i)
                        sc_out[p * 3 + i] = uint8_t(sc[0] >> (8 * i));
                }
            } else if (!(kg & 1)) {
                *reinterpret_cast<uint16_t*>(sc_out + p * 4 + kg) = uint16_t(sc[0]);
            }
            if (kg == 0 && (kt & 7) == 0) {
                reinterpret_cast<uint32_t*>(d_out)[0] = (d[0] & 0xffff) | (d[1] << 16);
                if constexpr (QT != Q3K)
                    reinterpret_cast<uint32_t*>(d_out)[1] = ((d[0] >> 16) | (d[1] & 0xffff0000)) ^ 0x80008000;
            }
        }

        // Обычная упаковка активаций для одиночного MUL_MAT.
        static __global__ void __launch_bounds__(256) pack_a(const float* __restrict__ src, uint32_t* __restrict__ A, int M, int K) {
            const int kp = blockIdx.x * 32 + (threadIdx.x >> 3), r = threadIdx.x & 7, mb = blockIdx.y, m = mb * 8 + r;
            uint32_t v   = 0;
            if (m < M) {
                const float2 x = *reinterpret_cast<const float2*>(src + size_t(m) * K + 2 * kp);
                v              = pack_half(x.x, x.y);
            }
            A[(size_t(mb) * (K / 2) + kp) * 8 + r] = v;
        }

        static __device__ __forceinline__ float wave_sum(float v) {
            for (int i = 32; i; i >>= 1)
                v += __shfl_xor(v, i, 64);
            return v;
        }

        // LayerNorm + модуляция + упаковка в FP16: одна волна на строку, строка целиком в регистрах.
        static __global__ void __launch_bounds__(512) norm_pack(const float* __restrict__ x, const float* __restrict__ shift, const float* __restrict__ scale, uint32_t* __restrict__ A, int M) {
            constexpr int N4 = HIDDEN / 64 / 4;
            const int lane = threadIdx.x & 63, r = threadIdx.x >> 6, m = blockIdx.x * 8 + r;
            float4 v[N4];
            float mean = 0.f, var = 0.f;
            if (m < M) {
                const float4* src = reinterpret_cast<const float4*>(x + size_t(m) * HIDDEN) + lane * N4;
#pragma unroll
                for (int i = 0; i < N4; ++i) {
                    v[i] = src[i];
                    mean += v[i].x + v[i].y + v[i].z + v[i].w;
                }
                mean = wave_sum(mean) / HIDDEN;
#pragma unroll
                for (int i = 0; i < N4; ++i) {
                    v[i].x -= mean;
                    v[i].y -= mean;
                    v[i].z -= mean;
                    v[i].w -= mean;
                    var += v[i].x * v[i].x + v[i].y * v[i].y + v[i].z * v[i].z + v[i].w * v[i].w;
                }
                var = 1.f / sqrtf(wave_sum(var) / HIDDEN + 1e-6f);
            }
            uint32_t* out    = A + (size_t(blockIdx.x) * (HIDDEN / 2) + lane * N4 * 2) * 8 + r;
            const float4* sh = reinterpret_cast<const float4*>(shift) + lane * N4;
            const float4* sc = reinterpret_cast<const float4*>(scale) + lane * N4;
#pragma unroll
            for (int i = 0; i < N4; ++i) {
                uint32_t a = 0, b = 0;
                if (m < M) {
                    const float4 s = sc[i], h = sh[i];
                    a = pack_half(v[i].x * var * (1.f + s.x) + h.x, v[i].y * var * (1.f + s.y) + h.y);
                    b = pack_half(v[i].z * var * (1.f + s.z) + h.z, v[i].w * var * (1.f + s.w) + h.w);
                }
                out[16 * i]     = a;
                out[16 * i + 8] = b;
            }
        }

        enum Epilogue { OUT_F32,  // C[m][n] = v
                        OUT_QKV,  // RMS-норма и RoPE для q и k, FP16 [q|k|v][голова][токен][128]
                        OUT_GLU,  // silu(x1) * x2 сразу во вход следующей матрицы
                        OUT_RES };  // out = x + gate * v

        struct GemmArgs {
            int M, K;
            // Полуплитки по 128 строк весов: first + 2nt и first + 2nt + 1; для GLU first + nt и second + nt.
            int first, second;
            void* out;
            const float* x;     // OUT_RES
            const float* gate;  // OUT_RES
            const float* pe;    // OUT_QKV: [токен][64][cos -sin sin cos], уже со сдвигом потока
            const float* qn;    // OUT_QKV
            const float* kn;    // OUT_QKV
            int64_t ldc;        // OUT_F32
            int lpad, tok0;     // OUT_QKV
            int kp0, k2;        // OUT_GLU: первая пара столбцов и K следующей матрицы
        };

        typedef float float16v __attribute__((ext_vector_type(16)));

        // Умножение одной плитки. half: полуплитка весов этой нити (128 строк), delta: сдвиг тензора от W,
        // kt0 (кратно 8) и KT: срез по k в плитках, active: у волны есть строки. Группа 512 нитей, lds: VEGA_GEMM_BUF * 2.
        template <int QT>
        static __device__ __forceinline__ void gemm_tile(float16v (&o)[2], const uint8_t* W, const uint32_t* Ap, const void* lds, int K, unsigned half, unsigned delta, unsigned kt0, unsigned KT, bool active) {
            using T             = Layout<QT>;
            const unsigned t = threadIdx.x, lane = t & 63, base = unsigned(size_t(lds)), kg = t & 3, pp = (half & 1) * 64 + ((t >> 2) & 63);
            const unsigned sp = delta + (half >> 1) * (K / 256 * 256 * T::block), full = K / 32;
            unsigned vb = base + lane * VEGA_GEMM_STR, vbn = vb + VEGA_GEMM_BUF, wb = base + (t >> 2) * VEGA_GEMM_STR + kg * 32;
            unsigned ow = sp + kt0 * T::qs + (pp * 4 + kg) * T::word;
            unsigned os = sp + full * T::qs + kt0 * T::sc + (QT == Q2K ? pp * 4 + (kg & 2) : pp * 3);
            unsigned od = sp + full * (T::qs + T::sc) + kt0 / 8 * T::d + pp * (T::d / 128);
            // без readfirstlane компилятор может оставить значение в VGPR, а асму нужен SGPR
            const unsigned kf = __builtin_amdgcn_readfirstlane(KT | (active ? 0u : 0x80000000u));
#ifdef VEGA_ASM_TARGET
            const uint32_t* Ak = Ap + size_t(kt0) * 128;
            if constexpr (QT == Q3K) {
                unsigned o2 = sp + kt0 * T::qs + 2048 + (pp * 4 + kg) * 2, c1;
                asm volatile(VEGA_GEMM_Q3K_ASM
                             : "=&{v[16:31]}"(o[0]), "=&{v[32:47]}"(o[1]), [vb] "+&v"(vb), [wb] "+&v"(wb), [vbn] "+&v"(vbn), [ow] "+&v"(ow), [os] "+&v"(os), [od] "+&v"(od), [o2] "+&v"(o2), [c1] "=&v"(c1)
                             : [W] "s"(W), [A] "s"(Ak), [KT] "s"(kf), [sh] "v"((kg >> 1) * 12)
                             : VEGA_GEMM_CLOB);
            } else if constexpr (QT == Q4K) {
                asm volatile(VEGA_GEMM_Q4K_ASM
                             : "=&{v[16:31]}"(o[0]), "=&{v[32:47]}"(o[1]), [vb] "+&v"(vb), [wb] "+&v"(wb), [vbn] "+&v"(vbn), [ow] "+&v"(ow), [os] "+&v"(os), [od] "+&v"(od)
                             : [W] "s"(W), [A] "s"(Ak), [KT] "s"(kf)
                             : VEGA_GEMM_CLOB);
            } else {
                asm volatile(VEGA_GEMM_Q2K_ASM
                             : "=&{v[16:31]}"(o[0]), "=&{v[32:47]}"(o[1]), [vb] "+&v"(vb), [wb] "+&v"(wb), [vbn] "+&v"(vbn), [ow] "+&v"(ow), [os] "+&v"(os), [od] "+&v"(od)
                             : [W] "s"(W), [A] "s"(Ak), [KT] "s"(kf)
                             : VEGA_GEMM_CLOB);
            }
#else
            o[0] = o[1] = float16v(0.f);
#endif
        }

        template <int QT, int EP>
        static __global__ void __launch_bounds__(512) gemm(const uint32_t* __restrict__ A, const uint8_t* __restrict__ W, GemmArgs a) {
            __shared__ __attribute__((aligned(16))) char lds[2 * VEGA_GEMM_BUF];
            // обход плиток змейкой: соседние группы делят веса и активации в L2
            unsigned nt, mb;
            {
                const unsigned gm = a.K <= 2048 ? 4u : 2u, lin = blockIdx.y * gridDim.x + blockIdx.x, gsz = gm * gridDim.x;
                const unsigned gid = lin / gsz, rem = lin % gsz, mb0 = gid * gm, cgm = gridDim.y - mb0 < gm ? gridDim.y - mb0 : gm;
                mb = mb0 + rem % cgm;
                nt = (gid & 1u) ? gridDim.x - 1u - rem / cgm : rem / cgm;
            }
            const unsigned t = threadIdx.x, lane = t & 63, wid = __builtin_amdgcn_readfirstlane(t >> 6), side = t >> 8;
            const int m0        = mb * 64 + wid * 8;
            const unsigned half = EP == OUT_GLU ? (side ? a.second : a.first) + nt : a.first + 2 * nt + side;
            float16v o[2];
            gemm_tile<QT>(o, W, A + size_t(m0) * (a.K / 2), lds, a.K, half, 0, 0, a.K / 32, m0 < a.M);
            if constexpr (EP == OUT_GLU) {
                uint32_t v[8];
#pragma unroll
                for (int r = 0; r < 8; ++r) {
                    const float16v& c = o[r >> 2];
                    const int i       = 4 * (r & 3);
                    v[r] = pack_half(c[i] / (1.f + expf(-c[i])) * c[i + 2], c[i + 1] / (1.f + expf(-c[i + 1])) * c[i + 3]);
                }
                uint4* out = reinterpret_cast<uint4*>(a.out) + (size_t(m0 / 8) * (a.k2 / 2) + a.kp0 + nt * 64 + lane) * 2;
                out[0]     = make_uint4(v[0], v[1], v[2], v[3]);
                out[1]     = make_uint4(v[4], v[5], v[6], v[7]);
                return;
            }
#pragma unroll
            for (int r = 0; r < 8; ++r) {
                const int m = m0 + r;
                if (m >= a.M)
                    break;
#pragma unroll
                for (int cp = 0; cp < 2; ++cp) {
                    float2 v = make_float2(o[r >> 2][4 * (r & 3) + 2 * cp], o[r >> 2][4 * (r & 3) + 2 * cp + 1]);
                    if constexpr (EP == OUT_QKV) {
                        const int hh = nt * 2 + cp;
                        if (hh < 2 * HEADS) {
                            const float2 n = reinterpret_cast<const float2*>(hh < HEADS ? a.qn : a.kn)[lane];
                            const float4 e = reinterpret_cast<const float4*>(a.pe)[size_t(m) * 64 + lane];
                            const float s  = 1.f / sqrtf(wave_sum(v.x * v.x + v.y * v.y) / HEAD_DIM + 1e-6f);
                            const float p = v.x * s * n.x, q = v.y * s * n.y;
                            v = make_float2(p * e.x + q * e.y, p * e.z + q * e.w);
                        }
                        static_cast<uint32_t*>(a.out)[(size_t(hh) * a.lpad + a.tok0 + m) * 64 + lane] = pack_half(v.x, v.y);
                    } else {
                        const int n = nt * 256 + cp * 128 + lane * 2;
                        if constexpr (EP == OUT_RES) {
                            const float2 x = *reinterpret_cast<const float2*>(a.x + size_t(m) * HIDDEN + n);
                            const float2 g = *reinterpret_cast<const float2*>(a.gate + n);
                            *reinterpret_cast<float2*>(static_cast<float*>(a.out) + size_t(m) * HIDDEN + n) = make_float2(x.x + g.x * v.x, x.y + g.y * v.y);
                        } else {
                            *reinterpret_cast<float2*>(static_cast<float*>(a.out) + size_t(m) * a.ldc + n) = v;
                        }
                    }
                }
            }
        }

        // Внимание: группа = 64 строки Q одной головы, две волны делят 128 измерений пополам.
        // Чтение Q выходит за L не дальше чем на 63 токена: lpad >= L + 64.
        static __global__ void __launch_bounds__(128) __attribute__((amdgpu_waves_per_eu(2, 2)))
        attn(const uint8_t* __restrict__ qkv, uint8_t* __restrict__ A, int L, int lpad, int q0, int k2, float scale) {
            __shared__ __attribute__((aligned(16))) char lds[VEGA_ATTN_LDS];
            const unsigned lane = threadIdx.x & 63, half = __builtin_amdgcn_readfirstlane(threadIdx.x >> 6);
            const unsigned head = blockIdx.y, g = blockIdx.x, ldsb = unsigned(size_t(lds)), step = k2 / 2 * 32;
            const uint8_t* Q = qkv + (size_t(head) * lpad + q0 + g * 64) * 256 + half * 128;
            const uint8_t* K = qkv + size_t(HEADS + head) * lpad * 256 + half * 128;
            const uint8_t* V = qkv + size_t(2 * HEADS + head) * lpad * 256 + half * 128;
            uint8_t* O       = A + size_t(g) * 8 * step + (head * 64 + half * 32) * 32;
#ifdef VEGA_ASM_TARGET
            asm volatile(VEGA_ATTN_ASM
                         :
                         : "v"(lane), "s"(Q), "s"(K), "s"(V), "s"(O), "s"(L), "s"(scale), "s"(ldsb), "s"(step), "s"(half)
                         : VEGA_ATTN_CLOB);
#endif
        }
    }
}
#endif
