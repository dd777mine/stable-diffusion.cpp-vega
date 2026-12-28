# [VEGA] Генератор ядра GEMM для gfx900/gfx90c: Q2_K, Q3_K или Q4_K x FP16, веса лежат на месте исходного тензора.
# Группа 512 нитей = 8 волн, плитка 64 строки x 256 столбцов x 32 k. A через SGPR, веса раз на группу распаковываются в FP16 в LDS.
# Результат остаётся в v[16:47] (FP32): строка r, полуплитка cp, соседний столбец h -> v[16 + 4r + 2cp + h]. Хвост пишется на C++.
# Старший бит KT = 1: строк у волны нет, она только распаковывает веса для соседей и не умножает.
#
# Полоса = 256 строк весов. Внутри: [qs всех плиток][масштабы всех плиток][d всех блоков по 256 k].
#   Q2_K: qs 2048 Б на плитку, масштабы 512 Б (u16 на пару столбцов и 16 k: байт c0, байт c1), d 1024 Б на 256 k.
#   Q3_K: qs 3072 Б на плитку (2048 Б слов: k0..3 по 3 бита и старшие 4 бита от k4..7 каждого столбца; 1024 Б полуслов:
#         младшие 8 бит от k4..7), масштабы 384 Б (24 бита на пару: для каждых 16 k по 6 бит c0 и c1), d 512 Б на 256 k.
#   Q4_K: qs 4096 Б на плитку, масштабы 384 Б (24 бита на пару: ls0 ls1 lm0 lm1 по 6), d 1024 Б на 256 k.
# Объём полосы равен исходному: K/256 * 21504, 28160 и 36864 байт.
import os

STR = 144          # шаг нити в LDS: 128 байт данных + 16, чтобы разнести банки
BUF = 128 * STR
CPO = 64 * STR
FLUSH_K = 16       # сброс FP16 -> FP32 каждые 16 плиток
SC = {2: 512, 3: 384, 4: 384}
QS = {2: 2048, 3: 3072, 4: 4096}
# s20..s35 служебные, s36..s99 активации, vcc_lo число плиток, vcc_hi константа Q3


def scale_ops(q):
    """v94 сырые масштабы, v82 = (d0,d1), v83 = (-dm0,-dm1) -> v82 = s, v83 = b, v95 = s для старших полей."""
    if q == 3:
        # значение = d * (ls - 32) * (q - 4)
        return ["v_lshrrev_b32 v94, %[sh], v94", "v_lshlrev_b32 v93, 10, v94", "v_bfi_b32 v93, s29, v94, v93",
                "v_and_or_b32 v93, v93, s25, v92", "v_pk_add_f16 v93, v93, vcc_hi", "v_pk_mul_f16 v82, v82, v93",
                "v_pk_mul_f16 v83, v82, -4.0 op_sel_hi:[1,0]", "v_pk_mul_f16 v95, v82, s31"]
    L = []
    for i, dst in enumerate((82, 83)):
        if q == 4:
            if i:
                L.append("v_lshrrev_b32 v94, 12, v94")
            L += ["v_lshlrev_b32 v93, 10, v94", "v_bfi_b32 v93, s29, v94, v93", "v_and_or_b32 v93, v93, s25, v92"]
        else:
            L.append("v_lshrrev_b32 v94, 4, v94" if i else "v_lshl_or_b32 v94, v94, 8, v94")
            L.append("v_and_or_b32 v93, v94, s25, v92")
        L += ["v_pk_add_f16 v93, v93, s24", "v_pk_mul_f16 v%d, v%d, v93" % (dst, dst)]
        if not i:
            L.append("v_pk_mul_f16 v95, v82, s31")
    return L


def deq(q):
    L = scale_ops(q)
    if q == 3:
        L += ["v_lshl_or_b32 v81, v81, 8, v81", "v_lshrrev_b32 v93, 4, v80", "v_bfi_b32 v81, %[c1], v81, v93"]
    n, bits = {2: (4, 4), 3: (2, 6), 4: (2, 8)}[q]
    j = 0
    for w in ((80,) if q == 2 else (80, 81)):
        for i in range(n):
            src = "v%d" % w
            if i:
                L.append("v_lshrrev_b32 v93, %d, v%d" % (bits * i, w))
                src = "v93"
            L += ["v_and_or_b32 v%d, %s, s22, v92" % (84 + j, src), "v_and_or_b32 v%d, %s, s23, v92" % (85 + j, src)]
            j += 2
    L += ["v_pk_add_f16 v%d, v%d, s24" % (84 + i, 84 + i) for i in range(8)]
    L += ["v_pk_fma_f16 v%d, v%d, v%d, v83" % (84 + i, 84 + i, 95 if i & 1 else 82) for i in range(8)]
    return L


STORE = ["ds_write_b128 %[wb], v[84:87]", "ds_write_b128 %[wb], v[88:91] offset:16"]


def loadw(q, count):
    if q == 3:
        L = ["global_load_dword v80, %[ow], %[W]", "global_load_ushort v81, %[o2], %[W]",
             "global_load_dword v94, %[os], %[W]", "global_load_dword v82, %[od], %[W]", "v_add_u32 %%[o2], 0x%x, %%[o2]" % QS[3]]
    else:
        L = ["global_load_dwordx2 v[80:81], %[ow], %[W]" if q == 4 else "global_load_dword v80, %[ow], %[W]",
             "global_load_dword v94, %[os], %[W]" if q == 4 else "global_load_ushort v94, %[os], %[W]",
             "global_load_dwordx2 v[82:83], %[od], %[W]"]
    L += ["v_add_u32 %%[ow], 0x%x, %%[ow]" % QS[q], "v_add_u32 %%[os], 0x%x, %%[os]" % SC[q]]
    if count:
        # d меняется раз в 8 плиток; за последним блоком адрес не двигать, иначе упреждающее чтение выйдет за тензор
        L += ["s_add_u32 s28, s28, 1", "s_and_b32 s27, s28, 7", "s_cselect_b32 s27, 0, 0x%x" % (512 if q == 3 else 1024),
              "s_cmp_lt_u32 s28, vcc_lo", "s_cselect_b32 s27, s27, 0", "v_add_u32 %[od], s27, %[od]"]
    return L


def fma(r, cp, kp, h, Ab, Bb, k):
    c = 2 * r + cp
    return "v_pk_fma_f16 v%d, s%d, v%d, v%d op_sel:[%d,0,0] op_sel_hi:[%d,1,1]" % (c, Ab + 8 * kp + r, Bb + 8 * cp + k, c, h, h)


def frag(op, Bn, sn):
    return ["ds_read_b128 v[%d:%d], %%[%s] offset:%d" % (Bn + 8 * cp + 4 * h, Bn + 8 * cp + 4 * h + 3, op, cp * CPO + 32 * sn + 16 * h)
            for cp in range(2) for h in range(2)]


def flush(lbl, tail):
    L = ["s_cmp_eq_u32 s26, 0", "s_cbranch_scc1 %sf" % lbl] if tail else \
        ["s_add_u32 s26, s26, 1", "s_cmp_lg_u32 s26, %d" % FLUSH_K, "s_cbranch_scc1 %sf" % lbl, "s_mov_b32 s26, 0"]
    for r in range(8):
        for cp in range(2):
            c, a = 2 * r + cp, 16 + 4 * r + 2 * cp
            L += ["v_mad_mix_f32 v%d, v%d, s30, v%d op_sel:[0,0,0] op_sel_hi:[1,0,0]" % (a, c, a),
                  "v_mad_mix_f32 v%d, v%d, s30, v%d op_sel:[1,0,0] op_sel_hi:[1,0,0]" % (a + 1, c, a + 1)]
            if not tail:
                L.append("v_mov_b32 v%d, 0" % c)
    return L + ["%s:" % lbl]


CONST = {2: (0x00030003, 0x000c000c, 0x000f000f, 0x34003400), 3: (0x00070007, 0x00380038, 0x003f003f, 0x30003000),
         4: (0x000f000f, 0x00f000f0, 0x003f003f, 0x2c002c00)}


def body(q):
    L = ["s_mov_b64 s[32:33], %[A]"] + ["v_mov_b32 v%d, 0" % i for i in range(48)] + ["v_mov_b32 v92, 0x64006400"]
    L += ["s_mov_b32 s%d, 0x%08x" % x for x in zip((22, 23, 25, 31), CONST[q])]
    if q >= 3:
        L.append("s_mov_b32 s29, 0xffff")
    if q == 3:
        L += ["s_mov_b32 vcc_hi, 0xe420e420", "v_mov_b32 %[c1], 0x00ff00ff"]
    L += ["s_mov_b32 s24, 0xe400e400", "s_mov_b32 s30, 1.0", "s_mov_b32 s34, 0", "s_mov_b32 s35, 64", "s_mov_b32 s26, 0",
          "s_mov_b32 s28, 2", "s_mov_b32 s21, %d" % BUF, "s_and_b32 vcc_lo, %[KT], 0x7fffffff", "s_mov_b32 s20, vcc_lo",
          "s_load_dwordx16 s[36:51], s[32:33], s34", "s_load_dwordx16 s[52:67], s[32:33], s35"]
    L += loadw(q, False) + ["s_waitcnt vmcnt(0)"] + deq(q) + STORE + loadw(q, False)
    L += ["v_add_u32 %[wb], s21, %[wb]", "s_waitcnt lgkmcnt(0)", "s_barrier", "s_cmp_lt_i32 %[KT], 0", "s_cbranch_scc1 6f"]
    L += frag("vb", 48, 0) + ["s_waitcnt lgkmcnt(0)", "1:"]
    for s in range(4):
        F = s & 1
        Ab, An, Bb, Bn = 36 + 32 * F, 68 - 32 * F, 48 + 16 * F, 64 - 16 * F
        if s == 3:
            L.append("s_barrier")
        side = {}
        if s == 0:
            L.append("s_waitcnt vmcnt(0)")
            side = {2 + 2 * j: x for j, x in enumerate(deq(q) + STORE)}
        elif s == 1:
            side = {10 + 8 * j: x for j, x in enumerate(loadw(q, True))}
        assert not side or max(side) < 128
        L += ["s_add_u32 s34, s34, 128", "s_add_u32 s35, s34, 64",
              "s_load_dwordx16 s[%d:%d], s[32:33], s34" % (An, An + 15), "s_load_dwordx16 s[%d:%d], s[32:33], s35" % (An + 16, An + 31)]
        rd = {4 + 13 * i: x for i, x in enumerate(frag("vbn" if s == 3 else "vb", Bn, (s + 1) % 4))}
        f = 0
        for k in range(8):
            for r in range(8):
                for cp in range(2):
                    if f in rd:
                        L.append(rd[f])
                    if f in side:
                        L.append(side[f])
                    L.append(fma(r, cp, k >> 1, k & 1, Ab, Bb, k))
                    f += 1
        L.append("s_waitcnt lgkmcnt(0)")
    swap = ["v_sub_u32 %[wb], %[wb], s21", "s_sub_u32 s21, 0, s21", "s_sub_u32 s20, s20, 1", "s_cmp_lg_u32 s20, 0"]
    L += flush("2", False)
    L += ["v_add_u32 %[vb], s21, %[vb]", "v_sub_u32 %[vbn], %[vbn], s21"] + swap + ["s_cbranch_scc1 1b", "s_waitcnt vmcnt(0) lgkmcnt(0)"]
    L += flush("4", True) + ["s_branch 9f"]
    # волна без строк: те же записи в LDS и те же барьеры, без умножений
    L += ["6:", "s_waitcnt vmcnt(0)"] + deq(q) + STORE + loadw(q, True) + ["s_waitcnt lgkmcnt(0)", "s_barrier"] + swap
    return L + ["s_cbranch_scc1 6b", "s_waitcnt vmcnt(0) lgkmcnt(0)", "9:"]


out = os.path.join(os.path.dirname(os.path.abspath(__file__)), "gemm_asm.inc")
with open(out, "w", encoding="utf-8", newline="\n") as f:
    f.write("// Сгенерировано gen_gemm.py, руками не править\n")
    for q in (2, 3, 4):
        f.write("#define VEGA_GEMM_Q%dK_ASM \\\n" % q)
        f.write(" \\\n".join('"%s\\n"' % x for x in body(q)) + "\n")
    clob = ['"memory"', '"scc"', '"vcc"'] + ['"v%d"' % i for i in range(96) if not 16 <= i < 48] + ['"s%d"' % i for i in range(20, 100)]
    f.write("#define VEGA_GEMM_CLOB " + ", ".join(clob) + "\n#define VEGA_GEMM_STR %d\n#define VEGA_GEMM_BUF %d\n" % (STR, BUF))
