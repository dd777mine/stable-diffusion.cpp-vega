# [VEGA] Генератор слитого внимания QK + softmax + PV для головы 128 (gfx900/gfx90c).
# Голова делится между двумя волнами:
# волна 0 держит измерения 0..63, волна 1 измерения 64..127, частичные суммы QK складываются через LDS.
# 1 нить = 1 строка Q, 24 ключа на плитку, K и V приходят через s_load_dwordx16, 128 VGPR.
# v0..31 Q | v32..95 выход FP32 | v96 максимум | v97 сумма | v98..121 QK, затем P и накопитель PV | v122..126 временные
import os

NK = 24
# Операнды: %0 нить (в причинном варианте номер строки Q, а Q и O без сдвига группы) | %1 Q %2 K %3 V %4 O | %5 L %6 scale %7 адрес LDS %8 шаг выхода на 8 строк %9 номер половины


def offsets(kp):
    L = []
    for i, (lo, hi) in enumerate(((28, 30), (29, 31))):
        L += ["s_add_u32 s%d, s26, %d" % (lo, 2 * kp + i), "s_min_u32 s%d, s%d, s25" % (lo, lo),
              "s_mul_i32 s%d, s%d, s27" % (lo, lo), "s_add_u32 s%d, s%d, 64" % (hi, lo)]
    return L


def load(buf, base, hi):
    a = 30 if hi else 28
    return ["s_load_dwordx16 s[%d:%d], s[%d:%d], s%d" % (buf + 16 * i, buf + 16 * i + 15, base, base + 1, a + i) for i in range(2)]


def qk():
    L = ["v_mov_b32 v%d, 0" % (98 + i) for i in range(NK)] + offsets(0) + load(32, 20, False) + ["s_waitcnt lgkmcnt(0)"]
    cur = 32
    for step in range(NK):
        kp, half = step >> 1, step & 1
        nxt = 96 - cur
        if step + 1 < NK:
            if half:
                L += offsets(kp + 1)
            L += load(nxt, 20, not half)
        for d in range(16):
            for i in range(2):
                v = 98 + 2 * kp + i
                L.append("v_pk_fma_f16 v%d, s%d, v%d, v%d" % (v, cur + 16 * i + d, 16 * half + d, v))
        L.append("s_waitcnt lgkmcnt(0)")
        cur = nxt
    L.append("s_mov_b32 s28, %6")
    for v in range(98, 98 + NK):
        L += ["v_mad_mix_f32 v122, v%d, s28, 0 op_sel:[0,0,0] op_sel_hi:[1,0,0]" % v,
              "v_mad_mix_f32 v%d, v%d, s28, v122 op_sel:[1,0,0] op_sel_hi:[1,0,0]" % (v, v)]
    return L


def exchange(causal):
    # волна 1 пишет свои суммы, волна 0 прибавляет к ним свои, обе читают итог: softmax у волн совпадает до бита
    L = (["v_and_b32 v125, 63, %0", "v_mul_u32_u24 v125, 0x60, v125"] if causal else ["v_mul_u32_u24 v125, 0x60, %0"]) + \
        ["v_add_u32 v125, %7, v125", "s_cmp_eq_u32 %9, 0", "s_cbranch_scc1 5f"]
    L += ["ds_write_b128 v125, v[%d:%d] offset:%d" % (98 + i, 101 + i, 4 * i) for i in range(0, NK, 4)]
    L += ["s_waitcnt lgkmcnt(0)", "s_barrier", "s_barrier", "s_branch 6f", "5:", "s_barrier"]
    L += ["ds_add_f32 v125, v%d offset:%d" % (98 + i, 4 * i) for i in range(NK)]
    L += ["s_waitcnt lgkmcnt(0)", "s_barrier", "6:"]
    L += ["ds_read_b128 v[%d:%d], v125 offset:%d" % (98 + i, 101 + i, 4 * i) for i in range(0, NK, 4)]
    return L + ["s_waitcnt lgkmcnt(0)", "s_barrier"]


def softmax(causal):
    L = ["s_sub_u32 s28, s24, s26", "s_min_u32 s28, s28, %d" % NK, "s_mov_b32 s29, 0xff800000", "v_mov_b32 v122, s29",
         "s_cmp_eq_u32 s28, %d" % NK, "s_cbranch_scc1 2f"]
    for j in range(NK):
        L += ["s_cmp_lt_u32 %d, s28" % j, "s_cbranch_scc1 7f", "v_mov_b32 v%d, s29" % (98 + j), "7:"]
    L.append("2:")
    if causal:
        # строка q видит ключи 0..q; первый ключ виден всегда, поэтому максимум конечен
        L.append("v_subrev_u32 v123, s26, %0")
        for j in range(NK):
            L += ["v_cmp_gt_i32 vcc, %d, v123" % j, "v_cndmask_b32 v%d, v%d, v122, vcc" % (98 + j, 98 + j)]
    L += ["v_max_f32 v122, v122, v%d" % (98 + j) for j in range(NK)]
    L += ["s_mov_b32 s30, 0x3fb8aa3b", "v_max_f32 v124, v96, v122", "v_sub_f32 v125, v96, v124", "v_mul_f32 v125, s30, v125",
          "v_exp_f32 v126, v125", "v_mov_b32 v122, 0"]
    for j in range(NK // 2):
        a, b = 98 + 2 * j, 99 + 2 * j
        L += ["v_sub_f32 v125, v%d, v124" % a, "v_mul_f32 v125, s30, v125", "v_exp_f32 v125, v125",
              "v_sub_f32 v%d, v%d, v124" % (b, b), "v_mul_f32 v%d, s30, v%d" % (b, b), "v_exp_f32 v%d, v%d" % (b, b),
              "v_add_f32 v122, v122, v125", "v_add_f32 v122, v122, v%d" % b, "v_cvt_pkrtz_f16_f32 v%d, v125, v%d" % (98 + j, b)]
    L += ["v_mov_b32 v96, v124", "v_fma_f32 v97, v97, v126, v122", "s_cmp_eq_u32 s26, 0", "s_cbranch_scc1 3f"]
    return L + ["v_mul_f32 v%d, v%d, v126" % (32 + i, 32 + i) for i in range(64)] + ["3:"]


def pv():
    L = []
    for half in range(2):
        L += ["v_mov_b32 v%d, 0" % (110 + i) for i in range(16)] + offsets(0) + load(32, 22, half) + ["s_waitcnt lgkmcnt(0)"]
        cur = 32
        for kp in range(NK // 2):
            nxt = 96 - cur
            if kp + 1 < NK // 2:
                L += offsets(kp + 1) + load(nxt, 22, half)
            for i in range(2):
                L += ["v_pk_fma_f16 v%d, v%d, s%d, v%d op_sel:[%d,0,0] op_sel_hi:[%d,1,1]" % (110 + c, 98 + kp, cur + 16 * i + c, 110 + c, i, i)
                      for c in range(16)]
            L.append("s_waitcnt lgkmcnt(0)")
            cur = nxt
        L.append("s_mov_b32 s28, 1.0")
        for c in range(16):
            o = 32 + 32 * half + 2 * c
            L += ["v_mad_mix_f32 v%d, v%d, s28, v%d op_sel:[0,0,0] op_sel_hi:[1,0,0]" % (o, 110 + c, o),
                  "v_mad_mix_f32 v%d, v%d, s28, v%d op_sel:[1,0,0] op_sel_hi:[1,0,0]" % (o + 1, 110 + c, o + 1)]
    return L


def body(causal):
    L = ["s_mov_b64 s[20:21], %2", "s_mov_b64 s[22:23], %3", "s_mov_b32 s24, %5", "s_sub_u32 s25, s24, 1", "s_mov_b32 s26, 0",
         "s_mov_b32 s27, 0x100", "s_mov_b64 s[28:29], %1", "v_lshlrev_b32 v98, 8, %0"]
    L += ["global_load_dwordx4 v[%d:%d], v98, s[28:29] offset:%d" % (4 * i, 4 * i + 3, 16 * i) for i in range(8)]
    L += ["v_mov_b32 v%d, 0" % (32 + i) for i in range(64)]
    L += ["v_mov_b32 v96, 0xff800000", "v_mov_b32 v97, 0", "s_waitcnt vmcnt(0)", "1:"]
    L += qk() + exchange(causal) + softmax(causal) + pv()
    L += ["s_add_u32 s26, s26, %d" % NK, "s_cmp_lt_u32 s26, s24", "s_cbranch_scc1 1b"]
    # выход: пара измерений j уходит в слово A[k/2 = j][строка q & 7] входа следующей матрицы
    L += ["s_mov_b64 s[28:29], %4", "v_rcp_f32 v97, v97", "v_lshrrev_b32 v98, 3, %0", "v_mul_lo_u32 v98, %8, v98",
          "v_and_b32 v99, 7, %0", "v_lshl_add_u32 v98, v99, 2, v98"]
    for j in range(32):
        a = 32 + 2 * j
        L += ["v_mul_f32 v%d, v%d, v97" % (a, a), "v_mul_f32 v%d, v%d, v97" % (a + 1, a + 1),
              "v_cvt_pkrtz_f16_f32 v%d, v%d, v%d" % (a, a, a + 1), "global_store_dword v98, v%d, s[28:29] offset:%d" % (a, 32 * j)]
    return L + ["s_waitcnt vmcnt(0)"]


out = os.path.join(os.path.dirname(os.path.abspath(__file__)), "attn_asm.inc")
with open(out, "w", encoding="utf-8", newline="\n") as f:
    f.write("// Сгенерировано gen_attn.py, руками не править\n")
    for name, causal in (("VEGA_ATTN_ASM", False), ("VEGA_ATTN_CAUSAL_ASM", True)):
        f.write("#define %s \\\n" % name)
        f.write(" \\\n".join('"%s\\n"' % x for x in body(causal)) + "\n")
    clob = ['"memory"', '"scc"', '"vcc"'] + ['"v%d"' % i for i in range(127)] + ['"s%d"' % i for i in range(20, 96)]
    f.write("#define VEGA_ATTN_CLOB " + ", ".join(clob) + "\n#define VEGA_ATTN_LDS %d\n" % (64 * NK * 4))
