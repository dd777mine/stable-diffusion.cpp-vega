// Сгенерировано gen_gemm.py, руками не править
#define VEGA_GEMM_Q2K_ASM \
"s_mov_b64 s[32:33], %[A]\n" \
"v_mov_b32 v0, 0\n" \
"v_mov_b32 v1, 0\n" \
"v_mov_b32 v2, 0\n" \
"v_mov_b32 v3, 0\n" \
"v_mov_b32 v4, 0\n" \
"v_mov_b32 v5, 0\n" \
"v_mov_b32 v6, 0\n" \
"v_mov_b32 v7, 0\n" \
"v_mov_b32 v8, 0\n" \
"v_mov_b32 v9, 0\n" \
"v_mov_b32 v10, 0\n" \
"v_mov_b32 v11, 0\n" \
"v_mov_b32 v12, 0\n" \
"v_mov_b32 v13, 0\n" \
"v_mov_b32 v14, 0\n" \
"v_mov_b32 v15, 0\n" \
"v_mov_b32 v16, 0\n" \
"v_mov_b32 v17, 0\n" \
"v_mov_b32 v18, 0\n" \
"v_mov_b32 v19, 0\n" \
"v_mov_b32 v20, 0\n" \
"v_mov_b32 v21, 0\n" \
"v_mov_b32 v22, 0\n" \
"v_mov_b32 v23, 0\n" \
"v_mov_b32 v24, 0\n" \
"v_mov_b32 v25, 0\n" \
"v_mov_b32 v26, 0\n" \
"v_mov_b32 v27, 0\n" \
"v_mov_b32 v28, 0\n" \
"v_mov_b32 v29, 0\n" \
"v_mov_b32 v30, 0\n" \
"v_mov_b32 v31, 0\n" \
"v_mov_b32 v32, 0\n" \
"v_mov_b32 v33, 0\n" \
"v_mov_b32 v34, 0\n" \
"v_mov_b32 v35, 0\n" \
"v_mov_b32 v36, 0\n" \
"v_mov_b32 v37, 0\n" \
"v_mov_b32 v38, 0\n" \
"v_mov_b32 v39, 0\n" \
"v_mov_b32 v40, 0\n" \
"v_mov_b32 v41, 0\n" \
"v_mov_b32 v42, 0\n" \
"v_mov_b32 v43, 0\n" \
"v_mov_b32 v44, 0\n" \
"v_mov_b32 v45, 0\n" \
"v_mov_b32 v46, 0\n" \
"v_mov_b32 v47, 0\n" \
"v_mov_b32 v92, 0x64006400\n" \
"s_mov_b32 s22, 0x00030003\n" \
"s_mov_b32 s23, 0x000c000c\n" \
"s_mov_b32 s25, 0x000f000f\n" \
"s_mov_b32 s31, 0x34003400\n" \
"s_mov_b32 s24, 0xe400e400\n" \
"s_mov_b32 s30, 1.0\n" \
"s_mov_b32 s34, 0\n" \
"s_mov_b32 s35, 64\n" \
"s_mov_b32 s26, 0\n" \
"s_mov_b32 s28, 2\n" \
"s_mov_b32 s21, 18432\n" \
"s_and_b32 vcc_lo, %[KT], 0x7fffffff\n" \
"s_mov_b32 s20, vcc_lo\n" \
"s_load_dwordx16 s[36:51], s[32:33], s34\n" \
"s_load_dwordx16 s[52:67], s[32:33], s35\n" \
"global_load_dword v80, %[ow], %[W]\n" \
"global_load_ushort v94, %[os], %[W]\n" \
"global_load_dwordx2 v[82:83], %[od], %[W]\n" \
"v_add_u32 %[ow], 0x800, %[ow]\n" \
"v_add_u32 %[os], 0x200, %[os]\n" \
"s_waitcnt vmcnt(0)\n" \
"v_lshl_or_b32 v94, v94, 8, v94\n" \
"v_and_or_b32 v93, v94, s25, v92\n" \
"v_pk_add_f16 v93, v93, s24\n" \
"v_pk_mul_f16 v82, v82, v93\n" \
"v_pk_mul_f16 v95, v82, s31\n" \
"v_lshrrev_b32 v94, 4, v94\n" \
"v_and_or_b32 v93, v94, s25, v92\n" \
"v_pk_add_f16 v93, v93, s24\n" \
"v_pk_mul_f16 v83, v83, v93\n" \
"v_and_or_b32 v84, v80, s22, v92\n" \
"v_and_or_b32 v85, v80, s23, v92\n" \
"v_lshrrev_b32 v93, 4, v80\n" \
"v_and_or_b32 v86, v93, s22, v92\n" \
"v_and_or_b32 v87, v93, s23, v92\n" \
"v_lshrrev_b32 v93, 8, v80\n" \
"v_and_or_b32 v88, v93, s22, v92\n" \
"v_and_or_b32 v89, v93, s23, v92\n" \
"v_lshrrev_b32 v93, 12, v80\n" \
"v_and_or_b32 v90, v93, s22, v92\n" \
"v_and_or_b32 v91, v93, s23, v92\n" \
"v_pk_add_f16 v84, v84, s24\n" \
"v_pk_add_f16 v85, v85, s24\n" \
"v_pk_add_f16 v86, v86, s24\n" \
"v_pk_add_f16 v87, v87, s24\n" \
"v_pk_add_f16 v88, v88, s24\n" \
"v_pk_add_f16 v89, v89, s24\n" \
"v_pk_add_f16 v90, v90, s24\n" \
"v_pk_add_f16 v91, v91, s24\n" \
"v_pk_fma_f16 v84, v84, v82, v83\n" \
"v_pk_fma_f16 v85, v85, v95, v83\n" \
"v_pk_fma_f16 v86, v86, v82, v83\n" \
"v_pk_fma_f16 v87, v87, v95, v83\n" \
"v_pk_fma_f16 v88, v88, v82, v83\n" \
"v_pk_fma_f16 v89, v89, v95, v83\n" \
"v_pk_fma_f16 v90, v90, v82, v83\n" \
"v_pk_fma_f16 v91, v91, v95, v83\n" \
"ds_write_b128 %[wb], v[84:87]\n" \
"ds_write_b128 %[wb], v[88:91] offset:16\n" \
"global_load_dword v80, %[ow], %[W]\n" \
"global_load_ushort v94, %[os], %[W]\n" \
"global_load_dwordx2 v[82:83], %[od], %[W]\n" \
"v_add_u32 %[ow], 0x800, %[ow]\n" \
"v_add_u32 %[os], 0x200, %[os]\n" \
"v_add_u32 %[wb], s21, %[wb]\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_barrier\n" \
"s_cmp_lt_i32 %[KT], 0\n" \
"s_cbranch_scc1 6f\n" \
"ds_read_b128 v[48:51], %[vb] offset:0\n" \
"ds_read_b128 v[52:55], %[vb] offset:16\n" \
"ds_read_b128 v[56:59], %[vb] offset:9216\n" \
"ds_read_b128 v[60:63], %[vb] offset:9232\n" \
"s_waitcnt lgkmcnt(0)\n" \
"1:\n" \
"s_waitcnt vmcnt(0)\n" \
"s_add_u32 s34, s34, 128\n" \
"s_add_u32 s35, s34, 64\n" \
"s_load_dwordx16 s[68:83], s[32:33], s34\n" \
"s_load_dwordx16 s[84:99], s[32:33], s35\n" \
"v_pk_fma_f16 v0, s36, v48, v0 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v1, s36, v56, v1 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_lshl_or_b32 v94, v94, 8, v94\n" \
"v_pk_fma_f16 v2, s37, v48, v2 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v3, s37, v56, v3 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"ds_read_b128 v[64:67], %[vb] offset:32\n" \
"v_and_or_b32 v93, v94, s25, v92\n" \
"v_pk_fma_f16 v4, s38, v48, v4 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v5, s38, v56, v5 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_add_f16 v93, v93, s24\n" \
"v_pk_fma_f16 v6, s39, v48, v6 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v7, s39, v56, v7 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_mul_f16 v82, v82, v93\n" \
"v_pk_fma_f16 v8, s40, v48, v8 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v9, s40, v56, v9 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_mul_f16 v95, v82, s31\n" \
"v_pk_fma_f16 v10, s41, v48, v10 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v11, s41, v56, v11 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_lshrrev_b32 v94, 4, v94\n" \
"v_pk_fma_f16 v12, s42, v48, v12 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v13, s42, v56, v13 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_and_or_b32 v93, v94, s25, v92\n" \
"v_pk_fma_f16 v14, s43, v48, v14 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v15, s43, v56, v15 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_add_f16 v93, v93, s24\n" \
"v_pk_fma_f16 v0, s36, v49, v0 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"ds_read_b128 v[68:71], %[vb] offset:48\n" \
"v_pk_fma_f16 v1, s36, v57, v1 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_mul_f16 v83, v83, v93\n" \
"v_pk_fma_f16 v2, s37, v49, v2 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v3, s37, v57, v3 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_and_or_b32 v84, v80, s22, v92\n" \
"v_pk_fma_f16 v4, s38, v49, v4 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v5, s38, v57, v5 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_and_or_b32 v85, v80, s23, v92\n" \
"v_pk_fma_f16 v6, s39, v49, v6 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v7, s39, v57, v7 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_lshrrev_b32 v93, 4, v80\n" \
"v_pk_fma_f16 v8, s40, v49, v8 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v9, s40, v57, v9 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_and_or_b32 v86, v93, s22, v92\n" \
"v_pk_fma_f16 v10, s41, v49, v10 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v11, s41, v57, v11 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_and_or_b32 v87, v93, s23, v92\n" \
"v_pk_fma_f16 v12, s42, v49, v12 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v13, s42, v57, v13 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"ds_read_b128 v[72:75], %[vb] offset:9248\n" \
"v_lshrrev_b32 v93, 8, v80\n" \
"v_pk_fma_f16 v14, s43, v49, v14 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v15, s43, v57, v15 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_and_or_b32 v88, v93, s22, v92\n" \
"v_pk_fma_f16 v0, s44, v50, v0 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v1, s44, v58, v1 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_and_or_b32 v89, v93, s23, v92\n" \
"v_pk_fma_f16 v2, s45, v50, v2 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v3, s45, v58, v3 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_lshrrev_b32 v93, 12, v80\n" \
"v_pk_fma_f16 v4, s46, v50, v4 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v5, s46, v58, v5 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_and_or_b32 v90, v93, s22, v92\n" \
"v_pk_fma_f16 v6, s47, v50, v6 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v7, s47, v58, v7 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_and_or_b32 v91, v93, s23, v92\n" \
"v_pk_fma_f16 v8, s48, v50, v8 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v9, s48, v58, v9 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_add_f16 v84, v84, s24\n" \
"v_pk_fma_f16 v10, s49, v50, v10 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"ds_read_b128 v[76:79], %[vb] offset:9264\n" \
"v_pk_fma_f16 v11, s49, v58, v11 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_add_f16 v85, v85, s24\n" \
"v_pk_fma_f16 v12, s50, v50, v12 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v13, s50, v58, v13 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_add_f16 v86, v86, s24\n" \
"v_pk_fma_f16 v14, s51, v50, v14 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v15, s51, v58, v15 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_add_f16 v87, v87, s24\n" \
"v_pk_fma_f16 v0, s44, v51, v0 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v1, s44, v59, v1 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_add_f16 v88, v88, s24\n" \
"v_pk_fma_f16 v2, s45, v51, v2 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v3, s45, v59, v3 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_add_f16 v89, v89, s24\n" \
"v_pk_fma_f16 v4, s46, v51, v4 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v5, s46, v59, v5 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_add_f16 v90, v90, s24\n" \
"v_pk_fma_f16 v6, s47, v51, v6 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v7, s47, v59, v7 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_add_f16 v91, v91, s24\n" \
"v_pk_fma_f16 v8, s48, v51, v8 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v9, s48, v59, v9 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v84, v84, v82, v83\n" \
"v_pk_fma_f16 v10, s49, v51, v10 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v11, s49, v59, v11 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v85, v85, v95, v83\n" \
"v_pk_fma_f16 v12, s50, v51, v12 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v13, s50, v59, v13 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v86, v86, v82, v83\n" \
"v_pk_fma_f16 v14, s51, v51, v14 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v15, s51, v59, v15 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v87, v87, v95, v83\n" \
"v_pk_fma_f16 v0, s52, v52, v0 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v1, s52, v60, v1 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v88, v88, v82, v83\n" \
"v_pk_fma_f16 v2, s53, v52, v2 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v3, s53, v60, v3 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v89, v89, v95, v83\n" \
"v_pk_fma_f16 v4, s54, v52, v4 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v5, s54, v60, v5 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v90, v90, v82, v83\n" \
"v_pk_fma_f16 v6, s55, v52, v6 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v7, s55, v60, v7 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v91, v91, v95, v83\n" \
"v_pk_fma_f16 v8, s56, v52, v8 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v9, s56, v60, v9 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"ds_write_b128 %[wb], v[84:87]\n" \
"v_pk_fma_f16 v10, s57, v52, v10 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v11, s57, v60, v11 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"ds_write_b128 %[wb], v[88:91] offset:16\n" \
"v_pk_fma_f16 v12, s58, v52, v12 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v13, s58, v60, v13 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v14, s59, v52, v14 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v15, s59, v60, v15 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v0, s52, v53, v0 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v1, s52, v61, v1 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v2, s53, v53, v2 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v3, s53, v61, v3 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v4, s54, v53, v4 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v5, s54, v61, v5 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v6, s55, v53, v6 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v7, s55, v61, v7 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v8, s56, v53, v8 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v9, s56, v61, v9 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v10, s57, v53, v10 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v11, s57, v61, v11 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v12, s58, v53, v12 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v13, s58, v61, v13 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v14, s59, v53, v14 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v15, s59, v61, v15 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v0, s60, v54, v0 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v1, s60, v62, v1 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v2, s61, v54, v2 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v3, s61, v62, v3 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v4, s62, v54, v4 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v5, s62, v62, v5 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v6, s63, v54, v6 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v7, s63, v62, v7 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v8, s64, v54, v8 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v9, s64, v62, v9 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v10, s65, v54, v10 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v11, s65, v62, v11 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v12, s66, v54, v12 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v13, s66, v62, v13 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v14, s67, v54, v14 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v15, s67, v62, v15 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v0, s60, v55, v0 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v1, s60, v63, v1 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v2, s61, v55, v2 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v3, s61, v63, v3 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v4, s62, v55, v4 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v5, s62, v63, v5 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v6, s63, v55, v6 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v7, s63, v63, v7 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v8, s64, v55, v8 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v9, s64, v63, v9 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v10, s65, v55, v10 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v11, s65, v63, v11 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v12, s66, v55, v12 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v13, s66, v63, v13 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v14, s67, v55, v14 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v15, s67, v63, v15 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_add_u32 s34, s34, 128\n" \
"s_add_u32 s35, s34, 64\n" \
"s_load_dwordx16 s[36:51], s[32:33], s34\n" \
"s_load_dwordx16 s[52:67], s[32:33], s35\n" \
"v_pk_fma_f16 v0, s68, v64, v0 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v1, s68, v72, v1 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v2, s69, v64, v2 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v3, s69, v72, v3 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"ds_read_b128 v[48:51], %[vb] offset:64\n" \
"v_pk_fma_f16 v4, s70, v64, v4 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v5, s70, v72, v5 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v6, s71, v64, v6 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v7, s71, v72, v7 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v8, s72, v64, v8 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v9, s72, v72, v9 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"global_load_dword v80, %[ow], %[W]\n" \
"v_pk_fma_f16 v10, s73, v64, v10 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v11, s73, v72, v11 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v12, s74, v64, v12 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v13, s74, v72, v13 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v14, s75, v64, v14 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v15, s75, v72, v15 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v0, s68, v65, v0 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"ds_read_b128 v[52:55], %[vb] offset:80\n" \
"v_pk_fma_f16 v1, s68, v73, v1 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"global_load_ushort v94, %[os], %[W]\n" \
"v_pk_fma_f16 v2, s69, v65, v2 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v3, s69, v73, v3 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v4, s70, v65, v4 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v5, s70, v73, v5 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v6, s71, v65, v6 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v7, s71, v73, v7 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v8, s72, v65, v8 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v9, s72, v73, v9 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"global_load_dwordx2 v[82:83], %[od], %[W]\n" \
"v_pk_fma_f16 v10, s73, v65, v10 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v11, s73, v73, v11 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v12, s74, v65, v12 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v13, s74, v73, v13 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"ds_read_b128 v[56:59], %[vb] offset:9280\n" \
"v_pk_fma_f16 v14, s75, v65, v14 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v15, s75, v73, v15 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v0, s76, v66, v0 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v1, s76, v74, v1 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_add_u32 %[ow], 0x800, %[ow]\n" \
"v_pk_fma_f16 v2, s77, v66, v2 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v3, s77, v74, v3 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v4, s78, v66, v4 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v5, s78, v74, v5 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v6, s79, v66, v6 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v7, s79, v74, v7 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v8, s80, v66, v8 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v9, s80, v74, v9 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_add_u32 %[os], 0x200, %[os]\n" \
"v_pk_fma_f16 v10, s81, v66, v10 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"ds_read_b128 v[60:63], %[vb] offset:9296\n" \
"v_pk_fma_f16 v11, s81, v74, v11 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v12, s82, v66, v12 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v13, s82, v74, v13 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v14, s83, v66, v14 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v15, s83, v74, v15 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v0, s76, v67, v0 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v1, s76, v75, v1 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"s_add_u32 s28, s28, 1\n" \
"v_pk_fma_f16 v2, s77, v67, v2 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v3, s77, v75, v3 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v4, s78, v67, v4 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v5, s78, v75, v5 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v6, s79, v67, v6 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v7, s79, v75, v7 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v8, s80, v67, v8 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v9, s80, v75, v9 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"s_and_b32 s27, s28, 7\n" \
"v_pk_fma_f16 v10, s81, v67, v10 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v11, s81, v75, v11 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v12, s82, v67, v12 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v13, s82, v75, v13 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v14, s83, v67, v14 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v15, s83, v75, v15 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v0, s84, v68, v0 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v1, s84, v76, v1 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"s_cselect_b32 s27, 0, 0x400\n" \
"v_pk_fma_f16 v2, s85, v68, v2 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v3, s85, v76, v3 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v4, s86, v68, v4 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v5, s86, v76, v5 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v6, s87, v68, v6 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v7, s87, v76, v7 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v8, s88, v68, v8 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v9, s88, v76, v9 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"s_cmp_lt_u32 s28, vcc_lo\n" \
"v_pk_fma_f16 v10, s89, v68, v10 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v11, s89, v76, v11 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v12, s90, v68, v12 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v13, s90, v76, v13 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v14, s91, v68, v14 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v15, s91, v76, v15 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v0, s84, v69, v0 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v1, s84, v77, v1 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"s_cselect_b32 s27, s27, 0\n" \
"v_pk_fma_f16 v2, s85, v69, v2 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v3, s85, v77, v3 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v4, s86, v69, v4 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v5, s86, v77, v5 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v6, s87, v69, v6 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v7, s87, v77, v7 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v8, s88, v69, v8 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v9, s88, v77, v9 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_add_u32 %[od], s27, %[od]\n" \
"v_pk_fma_f16 v10, s89, v69, v10 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v11, s89, v77, v11 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v12, s90, v69, v12 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v13, s90, v77, v13 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v14, s91, v69, v14 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v15, s91, v77, v15 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v0, s92, v70, v0 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v1, s92, v78, v1 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v2, s93, v70, v2 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v3, s93, v78, v3 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v4, s94, v70, v4 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v5, s94, v78, v5 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v6, s95, v70, v6 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v7, s95, v78, v7 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v8, s96, v70, v8 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v9, s96, v78, v9 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v10, s97, v70, v10 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v11, s97, v78, v11 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v12, s98, v70, v12 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v13, s98, v78, v13 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v14, s99, v70, v14 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v15, s99, v78, v15 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v0, s92, v71, v0 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v1, s92, v79, v1 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v2, s93, v71, v2 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v3, s93, v79, v3 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v4, s94, v71, v4 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v5, s94, v79, v5 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v6, s95, v71, v6 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v7, s95, v79, v7 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v8, s96, v71, v8 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v9, s96, v79, v9 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v10, s97, v71, v10 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v11, s97, v79, v11 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v12, s98, v71, v12 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v13, s98, v79, v13 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v14, s99, v71, v14 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v15, s99, v79, v15 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_add_u32 s34, s34, 128\n" \
"s_add_u32 s35, s34, 64\n" \
"s_load_dwordx16 s[68:83], s[32:33], s34\n" \
"s_load_dwordx16 s[84:99], s[32:33], s35\n" \
"v_pk_fma_f16 v0, s36, v48, v0 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v1, s36, v56, v1 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v2, s37, v48, v2 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v3, s37, v56, v3 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"ds_read_b128 v[64:67], %[vb] offset:96\n" \
"v_pk_fma_f16 v4, s38, v48, v4 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v5, s38, v56, v5 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v6, s39, v48, v6 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v7, s39, v56, v7 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v8, s40, v48, v8 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v9, s40, v56, v9 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v10, s41, v48, v10 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v11, s41, v56, v11 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v12, s42, v48, v12 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v13, s42, v56, v13 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v14, s43, v48, v14 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v15, s43, v56, v15 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v0, s36, v49, v0 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"ds_read_b128 v[68:71], %[vb] offset:112\n" \
"v_pk_fma_f16 v1, s36, v57, v1 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v2, s37, v49, v2 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v3, s37, v57, v3 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v4, s38, v49, v4 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v5, s38, v57, v5 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v6, s39, v49, v6 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v7, s39, v57, v7 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v8, s40, v49, v8 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v9, s40, v57, v9 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v10, s41, v49, v10 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v11, s41, v57, v11 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v12, s42, v49, v12 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v13, s42, v57, v13 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"ds_read_b128 v[72:75], %[vb] offset:9312\n" \
"v_pk_fma_f16 v14, s43, v49, v14 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v15, s43, v57, v15 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v0, s44, v50, v0 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v1, s44, v58, v1 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v2, s45, v50, v2 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v3, s45, v58, v3 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v4, s46, v50, v4 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v5, s46, v58, v5 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v6, s47, v50, v6 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v7, s47, v58, v7 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v8, s48, v50, v8 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v9, s48, v58, v9 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v10, s49, v50, v10 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"ds_read_b128 v[76:79], %[vb] offset:9328\n" \
"v_pk_fma_f16 v11, s49, v58, v11 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v12, s50, v50, v12 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v13, s50, v58, v13 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v14, s51, v50, v14 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v15, s51, v58, v15 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v0, s44, v51, v0 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v1, s44, v59, v1 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v2, s45, v51, v2 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v3, s45, v59, v3 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v4, s46, v51, v4 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v5, s46, v59, v5 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v6, s47, v51, v6 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v7, s47, v59, v7 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v8, s48, v51, v8 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v9, s48, v59, v9 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v10, s49, v51, v10 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v11, s49, v59, v11 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v12, s50, v51, v12 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v13, s50, v59, v13 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v14, s51, v51, v14 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v15, s51, v59, v15 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v0, s52, v52, v0 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v1, s52, v60, v1 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v2, s53, v52, v2 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v3, s53, v60, v3 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v4, s54, v52, v4 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v5, s54, v60, v5 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v6, s55, v52, v6 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v7, s55, v60, v7 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v8, s56, v52, v8 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v9, s56, v60, v9 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v10, s57, v52, v10 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v11, s57, v60, v11 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v12, s58, v52, v12 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v13, s58, v60, v13 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v14, s59, v52, v14 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v15, s59, v60, v15 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v0, s52, v53, v0 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v1, s52, v61, v1 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v2, s53, v53, v2 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v3, s53, v61, v3 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v4, s54, v53, v4 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v5, s54, v61, v5 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v6, s55, v53, v6 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v7, s55, v61, v7 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v8, s56, v53, v8 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v9, s56, v61, v9 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v10, s57, v53, v10 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v11, s57, v61, v11 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v12, s58, v53, v12 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v13, s58, v61, v13 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v14, s59, v53, v14 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v15, s59, v61, v15 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v0, s60, v54, v0 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v1, s60, v62, v1 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v2, s61, v54, v2 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v3, s61, v62, v3 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v4, s62, v54, v4 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v5, s62, v62, v5 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v6, s63, v54, v6 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v7, s63, v62, v7 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v8, s64, v54, v8 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v9, s64, v62, v9 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v10, s65, v54, v10 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v11, s65, v62, v11 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v12, s66, v54, v12 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v13, s66, v62, v13 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v14, s67, v54, v14 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v15, s67, v62, v15 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v0, s60, v55, v0 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v1, s60, v63, v1 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v2, s61, v55, v2 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v3, s61, v63, v3 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v4, s62, v55, v4 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v5, s62, v63, v5 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v6, s63, v55, v6 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v7, s63, v63, v7 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v8, s64, v55, v8 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v9, s64, v63, v9 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v10, s65, v55, v10 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v11, s65, v63, v11 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v12, s66, v55, v12 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v13, s66, v63, v13 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v14, s67, v55, v14 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v15, s67, v63, v15 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_barrier\n" \
"s_add_u32 s34, s34, 128\n" \
"s_add_u32 s35, s34, 64\n" \
"s_load_dwordx16 s[36:51], s[32:33], s34\n" \
"s_load_dwordx16 s[52:67], s[32:33], s35\n" \
"v_pk_fma_f16 v0, s68, v64, v0 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v1, s68, v72, v1 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v2, s69, v64, v2 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v3, s69, v72, v3 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"ds_read_b128 v[48:51], %[vbn] offset:0\n" \
"v_pk_fma_f16 v4, s70, v64, v4 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v5, s70, v72, v5 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v6, s71, v64, v6 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v7, s71, v72, v7 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v8, s72, v64, v8 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v9, s72, v72, v9 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v10, s73, v64, v10 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v11, s73, v72, v11 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v12, s74, v64, v12 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v13, s74, v72, v13 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v14, s75, v64, v14 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v15, s75, v72, v15 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v0, s68, v65, v0 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"ds_read_b128 v[52:55], %[vbn] offset:16\n" \
"v_pk_fma_f16 v1, s68, v73, v1 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v2, s69, v65, v2 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v3, s69, v73, v3 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v4, s70, v65, v4 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v5, s70, v73, v5 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v6, s71, v65, v6 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v7, s71, v73, v7 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v8, s72, v65, v8 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v9, s72, v73, v9 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v10, s73, v65, v10 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v11, s73, v73, v11 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v12, s74, v65, v12 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v13, s74, v73, v13 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"ds_read_b128 v[56:59], %[vbn] offset:9216\n" \
"v_pk_fma_f16 v14, s75, v65, v14 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v15, s75, v73, v15 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v0, s76, v66, v0 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v1, s76, v74, v1 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v2, s77, v66, v2 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v3, s77, v74, v3 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v4, s78, v66, v4 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v5, s78, v74, v5 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v6, s79, v66, v6 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v7, s79, v74, v7 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v8, s80, v66, v8 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v9, s80, v74, v9 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v10, s81, v66, v10 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"ds_read_b128 v[60:63], %[vbn] offset:9232\n" \
"v_pk_fma_f16 v11, s81, v74, v11 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v12, s82, v66, v12 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v13, s82, v74, v13 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v14, s83, v66, v14 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v15, s83, v74, v15 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v0, s76, v67, v0 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v1, s76, v75, v1 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v2, s77, v67, v2 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v3, s77, v75, v3 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v4, s78, v67, v4 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v5, s78, v75, v5 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v6, s79, v67, v6 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v7, s79, v75, v7 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v8, s80, v67, v8 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v9, s80, v75, v9 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v10, s81, v67, v10 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v11, s81, v75, v11 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v12, s82, v67, v12 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v13, s82, v75, v13 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v14, s83, v67, v14 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v15, s83, v75, v15 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v0, s84, v68, v0 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v1, s84, v76, v1 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v2, s85, v68, v2 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v3, s85, v76, v3 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v4, s86, v68, v4 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v5, s86, v76, v5 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v6, s87, v68, v6 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v7, s87, v76, v7 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v8, s88, v68, v8 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v9, s88, v76, v9 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v10, s89, v68, v10 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v11, s89, v76, v11 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v12, s90, v68, v12 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v13, s90, v76, v13 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v14, s91, v68, v14 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v15, s91, v76, v15 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v0, s84, v69, v0 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v1, s84, v77, v1 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v2, s85, v69, v2 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v3, s85, v77, v3 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v4, s86, v69, v4 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v5, s86, v77, v5 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v6, s87, v69, v6 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v7, s87, v77, v7 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v8, s88, v69, v8 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v9, s88, v77, v9 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v10, s89, v69, v10 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v11, s89, v77, v11 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v12, s90, v69, v12 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v13, s90, v77, v13 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v14, s91, v69, v14 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v15, s91, v77, v15 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v0, s92, v70, v0 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v1, s92, v78, v1 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v2, s93, v70, v2 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v3, s93, v78, v3 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v4, s94, v70, v4 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v5, s94, v78, v5 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v6, s95, v70, v6 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v7, s95, v78, v7 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v8, s96, v70, v8 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v9, s96, v78, v9 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v10, s97, v70, v10 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v11, s97, v78, v11 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v12, s98, v70, v12 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v13, s98, v78, v13 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v14, s99, v70, v14 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v15, s99, v78, v15 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v0, s92, v71, v0 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v1, s92, v79, v1 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v2, s93, v71, v2 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v3, s93, v79, v3 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v4, s94, v71, v4 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v5, s94, v79, v5 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v6, s95, v71, v6 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v7, s95, v79, v7 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v8, s96, v71, v8 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v9, s96, v79, v9 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v10, s97, v71, v10 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v11, s97, v79, v11 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v12, s98, v71, v12 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v13, s98, v79, v13 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v14, s99, v71, v14 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v15, s99, v79, v15 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_add_u32 s26, s26, 1\n" \
"s_cmp_lg_u32 s26, 16\n" \
"s_cbranch_scc1 2f\n" \
"s_mov_b32 s26, 0\n" \
"v_mad_mix_f32 v16, v0, s30, v16 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v17, v0, s30, v17 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mov_b32 v0, 0\n" \
"v_mad_mix_f32 v18, v1, s30, v18 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v19, v1, s30, v19 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mov_b32 v1, 0\n" \
"v_mad_mix_f32 v20, v2, s30, v20 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v21, v2, s30, v21 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mov_b32 v2, 0\n" \
"v_mad_mix_f32 v22, v3, s30, v22 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v23, v3, s30, v23 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mov_b32 v3, 0\n" \
"v_mad_mix_f32 v24, v4, s30, v24 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v25, v4, s30, v25 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mov_b32 v4, 0\n" \
"v_mad_mix_f32 v26, v5, s30, v26 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v27, v5, s30, v27 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mov_b32 v5, 0\n" \
"v_mad_mix_f32 v28, v6, s30, v28 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v29, v6, s30, v29 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mov_b32 v6, 0\n" \
"v_mad_mix_f32 v30, v7, s30, v30 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v31, v7, s30, v31 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mov_b32 v7, 0\n" \
"v_mad_mix_f32 v32, v8, s30, v32 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v33, v8, s30, v33 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mov_b32 v8, 0\n" \
"v_mad_mix_f32 v34, v9, s30, v34 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v35, v9, s30, v35 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mov_b32 v9, 0\n" \
"v_mad_mix_f32 v36, v10, s30, v36 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v37, v10, s30, v37 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mov_b32 v10, 0\n" \
"v_mad_mix_f32 v38, v11, s30, v38 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v39, v11, s30, v39 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mov_b32 v11, 0\n" \
"v_mad_mix_f32 v40, v12, s30, v40 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v41, v12, s30, v41 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mov_b32 v12, 0\n" \
"v_mad_mix_f32 v42, v13, s30, v42 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v43, v13, s30, v43 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mov_b32 v13, 0\n" \
"v_mad_mix_f32 v44, v14, s30, v44 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v45, v14, s30, v45 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mov_b32 v14, 0\n" \
"v_mad_mix_f32 v46, v15, s30, v46 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v47, v15, s30, v47 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mov_b32 v15, 0\n" \
"2:\n" \
"v_add_u32 %[vb], s21, %[vb]\n" \
"v_sub_u32 %[vbn], %[vbn], s21\n" \
"v_sub_u32 %[wb], %[wb], s21\n" \
"s_sub_u32 s21, 0, s21\n" \
"s_sub_u32 s20, s20, 1\n" \
"s_cmp_lg_u32 s20, 0\n" \
"s_cbranch_scc1 1b\n" \
"s_waitcnt vmcnt(0) lgkmcnt(0)\n" \
"s_cmp_eq_u32 s26, 0\n" \
"s_cbranch_scc1 4f\n" \
"v_mad_mix_f32 v16, v0, s30, v16 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v17, v0, s30, v17 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v18, v1, s30, v18 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v19, v1, s30, v19 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v20, v2, s30, v20 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v21, v2, s30, v21 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v22, v3, s30, v22 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v23, v3, s30, v23 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v24, v4, s30, v24 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v25, v4, s30, v25 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v26, v5, s30, v26 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v27, v5, s30, v27 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v28, v6, s30, v28 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v29, v6, s30, v29 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v30, v7, s30, v30 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v31, v7, s30, v31 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v32, v8, s30, v32 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v33, v8, s30, v33 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v34, v9, s30, v34 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v35, v9, s30, v35 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v36, v10, s30, v36 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v37, v10, s30, v37 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v38, v11, s30, v38 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v39, v11, s30, v39 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v40, v12, s30, v40 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v41, v12, s30, v41 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v42, v13, s30, v42 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v43, v13, s30, v43 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v44, v14, s30, v44 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v45, v14, s30, v45 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v46, v15, s30, v46 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v47, v15, s30, v47 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"4:\n" \
"s_branch 9f\n" \
"6:\n" \
"s_waitcnt vmcnt(0)\n" \
"v_lshl_or_b32 v94, v94, 8, v94\n" \
"v_and_or_b32 v93, v94, s25, v92\n" \
"v_pk_add_f16 v93, v93, s24\n" \
"v_pk_mul_f16 v82, v82, v93\n" \
"v_pk_mul_f16 v95, v82, s31\n" \
"v_lshrrev_b32 v94, 4, v94\n" \
"v_and_or_b32 v93, v94, s25, v92\n" \
"v_pk_add_f16 v93, v93, s24\n" \
"v_pk_mul_f16 v83, v83, v93\n" \
"v_and_or_b32 v84, v80, s22, v92\n" \
"v_and_or_b32 v85, v80, s23, v92\n" \
"v_lshrrev_b32 v93, 4, v80\n" \
"v_and_or_b32 v86, v93, s22, v92\n" \
"v_and_or_b32 v87, v93, s23, v92\n" \
"v_lshrrev_b32 v93, 8, v80\n" \
"v_and_or_b32 v88, v93, s22, v92\n" \
"v_and_or_b32 v89, v93, s23, v92\n" \
"v_lshrrev_b32 v93, 12, v80\n" \
"v_and_or_b32 v90, v93, s22, v92\n" \
"v_and_or_b32 v91, v93, s23, v92\n" \
"v_pk_add_f16 v84, v84, s24\n" \
"v_pk_add_f16 v85, v85, s24\n" \
"v_pk_add_f16 v86, v86, s24\n" \
"v_pk_add_f16 v87, v87, s24\n" \
"v_pk_add_f16 v88, v88, s24\n" \
"v_pk_add_f16 v89, v89, s24\n" \
"v_pk_add_f16 v90, v90, s24\n" \
"v_pk_add_f16 v91, v91, s24\n" \
"v_pk_fma_f16 v84, v84, v82, v83\n" \
"v_pk_fma_f16 v85, v85, v95, v83\n" \
"v_pk_fma_f16 v86, v86, v82, v83\n" \
"v_pk_fma_f16 v87, v87, v95, v83\n" \
"v_pk_fma_f16 v88, v88, v82, v83\n" \
"v_pk_fma_f16 v89, v89, v95, v83\n" \
"v_pk_fma_f16 v90, v90, v82, v83\n" \
"v_pk_fma_f16 v91, v91, v95, v83\n" \
"ds_write_b128 %[wb], v[84:87]\n" \
"ds_write_b128 %[wb], v[88:91] offset:16\n" \
"global_load_dword v80, %[ow], %[W]\n" \
"global_load_ushort v94, %[os], %[W]\n" \
"global_load_dwordx2 v[82:83], %[od], %[W]\n" \
"v_add_u32 %[ow], 0x800, %[ow]\n" \
"v_add_u32 %[os], 0x200, %[os]\n" \
"s_add_u32 s28, s28, 1\n" \
"s_and_b32 s27, s28, 7\n" \
"s_cselect_b32 s27, 0, 0x400\n" \
"s_cmp_lt_u32 s28, vcc_lo\n" \
"s_cselect_b32 s27, s27, 0\n" \
"v_add_u32 %[od], s27, %[od]\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_barrier\n" \
"v_sub_u32 %[wb], %[wb], s21\n" \
"s_sub_u32 s21, 0, s21\n" \
"s_sub_u32 s20, s20, 1\n" \
"s_cmp_lg_u32 s20, 0\n" \
"s_cbranch_scc1 6b\n" \
"s_waitcnt vmcnt(0) lgkmcnt(0)\n" \
"9:\n"
#define VEGA_GEMM_Q3K_ASM \
"s_mov_b64 s[32:33], %[A]\n" \
"v_mov_b32 v0, 0\n" \
"v_mov_b32 v1, 0\n" \
"v_mov_b32 v2, 0\n" \
"v_mov_b32 v3, 0\n" \
"v_mov_b32 v4, 0\n" \
"v_mov_b32 v5, 0\n" \
"v_mov_b32 v6, 0\n" \
"v_mov_b32 v7, 0\n" \
"v_mov_b32 v8, 0\n" \
"v_mov_b32 v9, 0\n" \
"v_mov_b32 v10, 0\n" \
"v_mov_b32 v11, 0\n" \
"v_mov_b32 v12, 0\n" \
"v_mov_b32 v13, 0\n" \
"v_mov_b32 v14, 0\n" \
"v_mov_b32 v15, 0\n" \
"v_mov_b32 v16, 0\n" \
"v_mov_b32 v17, 0\n" \
"v_mov_b32 v18, 0\n" \
"v_mov_b32 v19, 0\n" \
"v_mov_b32 v20, 0\n" \
"v_mov_b32 v21, 0\n" \
"v_mov_b32 v22, 0\n" \
"v_mov_b32 v23, 0\n" \
"v_mov_b32 v24, 0\n" \
"v_mov_b32 v25, 0\n" \
"v_mov_b32 v26, 0\n" \
"v_mov_b32 v27, 0\n" \
"v_mov_b32 v28, 0\n" \
"v_mov_b32 v29, 0\n" \
"v_mov_b32 v30, 0\n" \
"v_mov_b32 v31, 0\n" \
"v_mov_b32 v32, 0\n" \
"v_mov_b32 v33, 0\n" \
"v_mov_b32 v34, 0\n" \
"v_mov_b32 v35, 0\n" \
"v_mov_b32 v36, 0\n" \
"v_mov_b32 v37, 0\n" \
"v_mov_b32 v38, 0\n" \
"v_mov_b32 v39, 0\n" \
"v_mov_b32 v40, 0\n" \
"v_mov_b32 v41, 0\n" \
"v_mov_b32 v42, 0\n" \
"v_mov_b32 v43, 0\n" \
"v_mov_b32 v44, 0\n" \
"v_mov_b32 v45, 0\n" \
"v_mov_b32 v46, 0\n" \
"v_mov_b32 v47, 0\n" \
"v_mov_b32 v92, 0x64006400\n" \
"s_mov_b32 s22, 0x00070007\n" \
"s_mov_b32 s23, 0x00380038\n" \
"s_mov_b32 s25, 0x003f003f\n" \
"s_mov_b32 s31, 0x30003000\n" \
"s_mov_b32 s29, 0xffff\n" \
"s_mov_b32 vcc_hi, 0xe420e420\n" \
"v_mov_b32 %[c1], 0x00ff00ff\n" \
"s_mov_b32 s24, 0xe400e400\n" \
"s_mov_b32 s30, 1.0\n" \
"s_mov_b32 s34, 0\n" \
"s_mov_b32 s35, 64\n" \
"s_mov_b32 s26, 0\n" \
"s_mov_b32 s28, 2\n" \
"s_mov_b32 s21, 18432\n" \
"s_and_b32 vcc_lo, %[KT], 0x7fffffff\n" \
"s_mov_b32 s20, vcc_lo\n" \
"s_load_dwordx16 s[36:51], s[32:33], s34\n" \
"s_load_dwordx16 s[52:67], s[32:33], s35\n" \
"global_load_dword v80, %[ow], %[W]\n" \
"global_load_ushort v81, %[o2], %[W]\n" \
"global_load_dword v94, %[os], %[W]\n" \
"global_load_dword v82, %[od], %[W]\n" \
"v_add_u32 %[o2], 0xc00, %[o2]\n" \
"v_add_u32 %[ow], 0xc00, %[ow]\n" \
"v_add_u32 %[os], 0x180, %[os]\n" \
"s_waitcnt vmcnt(0)\n" \
"v_lshrrev_b32 v94, %[sh], v94\n" \
"v_lshlrev_b32 v93, 10, v94\n" \
"v_bfi_b32 v93, s29, v94, v93\n" \
"v_and_or_b32 v93, v93, s25, v92\n" \
"v_pk_add_f16 v93, v93, vcc_hi\n" \
"v_pk_mul_f16 v82, v82, v93\n" \
"v_pk_mul_f16 v83, v82, -4.0 op_sel_hi:[1,0]\n" \
"v_pk_mul_f16 v95, v82, s31\n" \
"v_lshl_or_b32 v81, v81, 8, v81\n" \
"v_lshrrev_b32 v93, 4, v80\n" \
"v_bfi_b32 v81, %[c1], v81, v93\n" \
"v_and_or_b32 v84, v80, s22, v92\n" \
"v_and_or_b32 v85, v80, s23, v92\n" \
"v_lshrrev_b32 v93, 6, v80\n" \
"v_and_or_b32 v86, v93, s22, v92\n" \
"v_and_or_b32 v87, v93, s23, v92\n" \
"v_and_or_b32 v88, v81, s22, v92\n" \
"v_and_or_b32 v89, v81, s23, v92\n" \
"v_lshrrev_b32 v93, 6, v81\n" \
"v_and_or_b32 v90, v93, s22, v92\n" \
"v_and_or_b32 v91, v93, s23, v92\n" \
"v_pk_add_f16 v84, v84, s24\n" \
"v_pk_add_f16 v85, v85, s24\n" \
"v_pk_add_f16 v86, v86, s24\n" \
"v_pk_add_f16 v87, v87, s24\n" \
"v_pk_add_f16 v88, v88, s24\n" \
"v_pk_add_f16 v89, v89, s24\n" \
"v_pk_add_f16 v90, v90, s24\n" \
"v_pk_add_f16 v91, v91, s24\n" \
"v_pk_fma_f16 v84, v84, v82, v83\n" \
"v_pk_fma_f16 v85, v85, v95, v83\n" \
"v_pk_fma_f16 v86, v86, v82, v83\n" \
"v_pk_fma_f16 v87, v87, v95, v83\n" \
"v_pk_fma_f16 v88, v88, v82, v83\n" \
"v_pk_fma_f16 v89, v89, v95, v83\n" \
"v_pk_fma_f16 v90, v90, v82, v83\n" \
"v_pk_fma_f16 v91, v91, v95, v83\n" \
"ds_write_b128 %[wb], v[84:87]\n" \
"ds_write_b128 %[wb], v[88:91] offset:16\n" \
"global_load_dword v80, %[ow], %[W]\n" \
"global_load_ushort v81, %[o2], %[W]\n" \
"global_load_dword v94, %[os], %[W]\n" \
"global_load_dword v82, %[od], %[W]\n" \
"v_add_u32 %[o2], 0xc00, %[o2]\n" \
"v_add_u32 %[ow], 0xc00, %[ow]\n" \
"v_add_u32 %[os], 0x180, %[os]\n" \
"v_add_u32 %[wb], s21, %[wb]\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_barrier\n" \
"s_cmp_lt_i32 %[KT], 0\n" \
"s_cbranch_scc1 6f\n" \
"ds_read_b128 v[48:51], %[vb] offset:0\n" \
"ds_read_b128 v[52:55], %[vb] offset:16\n" \
"ds_read_b128 v[56:59], %[vb] offset:9216\n" \
"ds_read_b128 v[60:63], %[vb] offset:9232\n" \
"s_waitcnt lgkmcnt(0)\n" \
"1:\n" \
"s_waitcnt vmcnt(0)\n" \
"s_add_u32 s34, s34, 128\n" \
"s_add_u32 s35, s34, 64\n" \
"s_load_dwordx16 s[68:83], s[32:33], s34\n" \
"s_load_dwordx16 s[84:99], s[32:33], s35\n" \
"v_pk_fma_f16 v0, s36, v48, v0 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v1, s36, v56, v1 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_lshrrev_b32 v94, %[sh], v94\n" \
"v_pk_fma_f16 v2, s37, v48, v2 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v3, s37, v56, v3 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"ds_read_b128 v[64:67], %[vb] offset:32\n" \
"v_lshlrev_b32 v93, 10, v94\n" \
"v_pk_fma_f16 v4, s38, v48, v4 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v5, s38, v56, v5 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_bfi_b32 v93, s29, v94, v93\n" \
"v_pk_fma_f16 v6, s39, v48, v6 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v7, s39, v56, v7 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_and_or_b32 v93, v93, s25, v92\n" \
"v_pk_fma_f16 v8, s40, v48, v8 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v9, s40, v56, v9 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_add_f16 v93, v93, vcc_hi\n" \
"v_pk_fma_f16 v10, s41, v48, v10 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v11, s41, v56, v11 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_mul_f16 v82, v82, v93\n" \
"v_pk_fma_f16 v12, s42, v48, v12 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v13, s42, v56, v13 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_mul_f16 v83, v82, -4.0 op_sel_hi:[1,0]\n" \
"v_pk_fma_f16 v14, s43, v48, v14 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v15, s43, v56, v15 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_mul_f16 v95, v82, s31\n" \
"v_pk_fma_f16 v0, s36, v49, v0 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"ds_read_b128 v[68:71], %[vb] offset:48\n" \
"v_pk_fma_f16 v1, s36, v57, v1 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_lshl_or_b32 v81, v81, 8, v81\n" \
"v_pk_fma_f16 v2, s37, v49, v2 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v3, s37, v57, v3 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_lshrrev_b32 v93, 4, v80\n" \
"v_pk_fma_f16 v4, s38, v49, v4 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v5, s38, v57, v5 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_bfi_b32 v81, %[c1], v81, v93\n" \
"v_pk_fma_f16 v6, s39, v49, v6 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v7, s39, v57, v7 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_and_or_b32 v84, v80, s22, v92\n" \
"v_pk_fma_f16 v8, s40, v49, v8 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v9, s40, v57, v9 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_and_or_b32 v85, v80, s23, v92\n" \
"v_pk_fma_f16 v10, s41, v49, v10 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v11, s41, v57, v11 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_lshrrev_b32 v93, 6, v80\n" \
"v_pk_fma_f16 v12, s42, v49, v12 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v13, s42, v57, v13 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"ds_read_b128 v[72:75], %[vb] offset:9248\n" \
"v_and_or_b32 v86, v93, s22, v92\n" \
"v_pk_fma_f16 v14, s43, v49, v14 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v15, s43, v57, v15 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_and_or_b32 v87, v93, s23, v92\n" \
"v_pk_fma_f16 v0, s44, v50, v0 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v1, s44, v58, v1 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_and_or_b32 v88, v81, s22, v92\n" \
"v_pk_fma_f16 v2, s45, v50, v2 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v3, s45, v58, v3 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_and_or_b32 v89, v81, s23, v92\n" \
"v_pk_fma_f16 v4, s46, v50, v4 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v5, s46, v58, v5 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_lshrrev_b32 v93, 6, v81\n" \
"v_pk_fma_f16 v6, s47, v50, v6 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v7, s47, v58, v7 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_and_or_b32 v90, v93, s22, v92\n" \
"v_pk_fma_f16 v8, s48, v50, v8 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v9, s48, v58, v9 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_and_or_b32 v91, v93, s23, v92\n" \
"v_pk_fma_f16 v10, s49, v50, v10 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"ds_read_b128 v[76:79], %[vb] offset:9264\n" \
"v_pk_fma_f16 v11, s49, v58, v11 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_add_f16 v84, v84, s24\n" \
"v_pk_fma_f16 v12, s50, v50, v12 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v13, s50, v58, v13 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_add_f16 v85, v85, s24\n" \
"v_pk_fma_f16 v14, s51, v50, v14 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v15, s51, v58, v15 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_add_f16 v86, v86, s24\n" \
"v_pk_fma_f16 v0, s44, v51, v0 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v1, s44, v59, v1 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_add_f16 v87, v87, s24\n" \
"v_pk_fma_f16 v2, s45, v51, v2 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v3, s45, v59, v3 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_add_f16 v88, v88, s24\n" \
"v_pk_fma_f16 v4, s46, v51, v4 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v5, s46, v59, v5 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_add_f16 v89, v89, s24\n" \
"v_pk_fma_f16 v6, s47, v51, v6 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v7, s47, v59, v7 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_add_f16 v90, v90, s24\n" \
"v_pk_fma_f16 v8, s48, v51, v8 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v9, s48, v59, v9 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_add_f16 v91, v91, s24\n" \
"v_pk_fma_f16 v10, s49, v51, v10 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v11, s49, v59, v11 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v84, v84, v82, v83\n" \
"v_pk_fma_f16 v12, s50, v51, v12 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v13, s50, v59, v13 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v85, v85, v95, v83\n" \
"v_pk_fma_f16 v14, s51, v51, v14 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v15, s51, v59, v15 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v86, v86, v82, v83\n" \
"v_pk_fma_f16 v0, s52, v52, v0 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v1, s52, v60, v1 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v87, v87, v95, v83\n" \
"v_pk_fma_f16 v2, s53, v52, v2 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v3, s53, v60, v3 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v88, v88, v82, v83\n" \
"v_pk_fma_f16 v4, s54, v52, v4 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v5, s54, v60, v5 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v89, v89, v95, v83\n" \
"v_pk_fma_f16 v6, s55, v52, v6 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v7, s55, v60, v7 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v90, v90, v82, v83\n" \
"v_pk_fma_f16 v8, s56, v52, v8 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v9, s56, v60, v9 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v91, v91, v95, v83\n" \
"v_pk_fma_f16 v10, s57, v52, v10 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v11, s57, v60, v11 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"ds_write_b128 %[wb], v[84:87]\n" \
"v_pk_fma_f16 v12, s58, v52, v12 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v13, s58, v60, v13 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"ds_write_b128 %[wb], v[88:91] offset:16\n" \
"v_pk_fma_f16 v14, s59, v52, v14 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v15, s59, v60, v15 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v0, s52, v53, v0 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v1, s52, v61, v1 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v2, s53, v53, v2 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v3, s53, v61, v3 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v4, s54, v53, v4 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v5, s54, v61, v5 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v6, s55, v53, v6 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v7, s55, v61, v7 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v8, s56, v53, v8 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v9, s56, v61, v9 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v10, s57, v53, v10 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v11, s57, v61, v11 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v12, s58, v53, v12 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v13, s58, v61, v13 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v14, s59, v53, v14 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v15, s59, v61, v15 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v0, s60, v54, v0 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v1, s60, v62, v1 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v2, s61, v54, v2 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v3, s61, v62, v3 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v4, s62, v54, v4 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v5, s62, v62, v5 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v6, s63, v54, v6 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v7, s63, v62, v7 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v8, s64, v54, v8 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v9, s64, v62, v9 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v10, s65, v54, v10 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v11, s65, v62, v11 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v12, s66, v54, v12 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v13, s66, v62, v13 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v14, s67, v54, v14 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v15, s67, v62, v15 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v0, s60, v55, v0 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v1, s60, v63, v1 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v2, s61, v55, v2 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v3, s61, v63, v3 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v4, s62, v55, v4 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v5, s62, v63, v5 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v6, s63, v55, v6 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v7, s63, v63, v7 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v8, s64, v55, v8 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v9, s64, v63, v9 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v10, s65, v55, v10 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v11, s65, v63, v11 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v12, s66, v55, v12 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v13, s66, v63, v13 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v14, s67, v55, v14 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v15, s67, v63, v15 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_add_u32 s34, s34, 128\n" \
"s_add_u32 s35, s34, 64\n" \
"s_load_dwordx16 s[36:51], s[32:33], s34\n" \
"s_load_dwordx16 s[52:67], s[32:33], s35\n" \
"v_pk_fma_f16 v0, s68, v64, v0 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v1, s68, v72, v1 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v2, s69, v64, v2 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v3, s69, v72, v3 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"ds_read_b128 v[48:51], %[vb] offset:64\n" \
"v_pk_fma_f16 v4, s70, v64, v4 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v5, s70, v72, v5 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v6, s71, v64, v6 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v7, s71, v72, v7 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v8, s72, v64, v8 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v9, s72, v72, v9 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"global_load_dword v80, %[ow], %[W]\n" \
"v_pk_fma_f16 v10, s73, v64, v10 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v11, s73, v72, v11 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v12, s74, v64, v12 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v13, s74, v72, v13 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v14, s75, v64, v14 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v15, s75, v72, v15 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v0, s68, v65, v0 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"ds_read_b128 v[52:55], %[vb] offset:80\n" \
"v_pk_fma_f16 v1, s68, v73, v1 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"global_load_ushort v81, %[o2], %[W]\n" \
"v_pk_fma_f16 v2, s69, v65, v2 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v3, s69, v73, v3 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v4, s70, v65, v4 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v5, s70, v73, v5 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v6, s71, v65, v6 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v7, s71, v73, v7 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v8, s72, v65, v8 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v9, s72, v73, v9 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"global_load_dword v94, %[os], %[W]\n" \
"v_pk_fma_f16 v10, s73, v65, v10 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v11, s73, v73, v11 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v12, s74, v65, v12 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v13, s74, v73, v13 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"ds_read_b128 v[56:59], %[vb] offset:9280\n" \
"v_pk_fma_f16 v14, s75, v65, v14 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v15, s75, v73, v15 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v0, s76, v66, v0 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v1, s76, v74, v1 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"global_load_dword v82, %[od], %[W]\n" \
"v_pk_fma_f16 v2, s77, v66, v2 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v3, s77, v74, v3 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v4, s78, v66, v4 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v5, s78, v74, v5 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v6, s79, v66, v6 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v7, s79, v74, v7 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v8, s80, v66, v8 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v9, s80, v74, v9 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_add_u32 %[o2], 0xc00, %[o2]\n" \
"v_pk_fma_f16 v10, s81, v66, v10 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"ds_read_b128 v[60:63], %[vb] offset:9296\n" \
"v_pk_fma_f16 v11, s81, v74, v11 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v12, s82, v66, v12 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v13, s82, v74, v13 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v14, s83, v66, v14 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v15, s83, v74, v15 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v0, s76, v67, v0 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v1, s76, v75, v1 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_add_u32 %[ow], 0xc00, %[ow]\n" \
"v_pk_fma_f16 v2, s77, v67, v2 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v3, s77, v75, v3 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v4, s78, v67, v4 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v5, s78, v75, v5 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v6, s79, v67, v6 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v7, s79, v75, v7 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v8, s80, v67, v8 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v9, s80, v75, v9 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_add_u32 %[os], 0x180, %[os]\n" \
"v_pk_fma_f16 v10, s81, v67, v10 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v11, s81, v75, v11 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v12, s82, v67, v12 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v13, s82, v75, v13 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v14, s83, v67, v14 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v15, s83, v75, v15 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v0, s84, v68, v0 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v1, s84, v76, v1 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"s_add_u32 s28, s28, 1\n" \
"v_pk_fma_f16 v2, s85, v68, v2 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v3, s85, v76, v3 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v4, s86, v68, v4 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v5, s86, v76, v5 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v6, s87, v68, v6 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v7, s87, v76, v7 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v8, s88, v68, v8 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v9, s88, v76, v9 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"s_and_b32 s27, s28, 7\n" \
"v_pk_fma_f16 v10, s89, v68, v10 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v11, s89, v76, v11 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v12, s90, v68, v12 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v13, s90, v76, v13 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v14, s91, v68, v14 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v15, s91, v76, v15 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v0, s84, v69, v0 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v1, s84, v77, v1 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"s_cselect_b32 s27, 0, 0x200\n" \
"v_pk_fma_f16 v2, s85, v69, v2 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v3, s85, v77, v3 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v4, s86, v69, v4 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v5, s86, v77, v5 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v6, s87, v69, v6 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v7, s87, v77, v7 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v8, s88, v69, v8 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v9, s88, v77, v9 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"s_cmp_lt_u32 s28, vcc_lo\n" \
"v_pk_fma_f16 v10, s89, v69, v10 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v11, s89, v77, v11 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v12, s90, v69, v12 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v13, s90, v77, v13 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v14, s91, v69, v14 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v15, s91, v77, v15 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v0, s92, v70, v0 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v1, s92, v78, v1 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"s_cselect_b32 s27, s27, 0\n" \
"v_pk_fma_f16 v2, s93, v70, v2 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v3, s93, v78, v3 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v4, s94, v70, v4 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v5, s94, v78, v5 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v6, s95, v70, v6 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v7, s95, v78, v7 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v8, s96, v70, v8 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v9, s96, v78, v9 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_add_u32 %[od], s27, %[od]\n" \
"v_pk_fma_f16 v10, s97, v70, v10 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v11, s97, v78, v11 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v12, s98, v70, v12 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v13, s98, v78, v13 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v14, s99, v70, v14 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v15, s99, v78, v15 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v0, s92, v71, v0 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v1, s92, v79, v1 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v2, s93, v71, v2 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v3, s93, v79, v3 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v4, s94, v71, v4 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v5, s94, v79, v5 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v6, s95, v71, v6 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v7, s95, v79, v7 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v8, s96, v71, v8 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v9, s96, v79, v9 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v10, s97, v71, v10 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v11, s97, v79, v11 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v12, s98, v71, v12 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v13, s98, v79, v13 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v14, s99, v71, v14 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v15, s99, v79, v15 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_add_u32 s34, s34, 128\n" \
"s_add_u32 s35, s34, 64\n" \
"s_load_dwordx16 s[68:83], s[32:33], s34\n" \
"s_load_dwordx16 s[84:99], s[32:33], s35\n" \
"v_pk_fma_f16 v0, s36, v48, v0 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v1, s36, v56, v1 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v2, s37, v48, v2 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v3, s37, v56, v3 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"ds_read_b128 v[64:67], %[vb] offset:96\n" \
"v_pk_fma_f16 v4, s38, v48, v4 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v5, s38, v56, v5 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v6, s39, v48, v6 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v7, s39, v56, v7 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v8, s40, v48, v8 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v9, s40, v56, v9 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v10, s41, v48, v10 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v11, s41, v56, v11 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v12, s42, v48, v12 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v13, s42, v56, v13 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v14, s43, v48, v14 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v15, s43, v56, v15 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v0, s36, v49, v0 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"ds_read_b128 v[68:71], %[vb] offset:112\n" \
"v_pk_fma_f16 v1, s36, v57, v1 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v2, s37, v49, v2 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v3, s37, v57, v3 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v4, s38, v49, v4 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v5, s38, v57, v5 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v6, s39, v49, v6 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v7, s39, v57, v7 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v8, s40, v49, v8 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v9, s40, v57, v9 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v10, s41, v49, v10 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v11, s41, v57, v11 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v12, s42, v49, v12 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v13, s42, v57, v13 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"ds_read_b128 v[72:75], %[vb] offset:9312\n" \
"v_pk_fma_f16 v14, s43, v49, v14 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v15, s43, v57, v15 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v0, s44, v50, v0 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v1, s44, v58, v1 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v2, s45, v50, v2 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v3, s45, v58, v3 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v4, s46, v50, v4 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v5, s46, v58, v5 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v6, s47, v50, v6 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v7, s47, v58, v7 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v8, s48, v50, v8 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v9, s48, v58, v9 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v10, s49, v50, v10 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"ds_read_b128 v[76:79], %[vb] offset:9328\n" \
"v_pk_fma_f16 v11, s49, v58, v11 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v12, s50, v50, v12 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v13, s50, v58, v13 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v14, s51, v50, v14 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v15, s51, v58, v15 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v0, s44, v51, v0 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v1, s44, v59, v1 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v2, s45, v51, v2 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v3, s45, v59, v3 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v4, s46, v51, v4 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v5, s46, v59, v5 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v6, s47, v51, v6 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v7, s47, v59, v7 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v8, s48, v51, v8 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v9, s48, v59, v9 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v10, s49, v51, v10 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v11, s49, v59, v11 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v12, s50, v51, v12 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v13, s50, v59, v13 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v14, s51, v51, v14 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v15, s51, v59, v15 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v0, s52, v52, v0 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v1, s52, v60, v1 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v2, s53, v52, v2 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v3, s53, v60, v3 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v4, s54, v52, v4 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v5, s54, v60, v5 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v6, s55, v52, v6 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v7, s55, v60, v7 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v8, s56, v52, v8 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v9, s56, v60, v9 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v10, s57, v52, v10 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v11, s57, v60, v11 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v12, s58, v52, v12 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v13, s58, v60, v13 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v14, s59, v52, v14 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v15, s59, v60, v15 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v0, s52, v53, v0 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v1, s52, v61, v1 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v2, s53, v53, v2 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v3, s53, v61, v3 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v4, s54, v53, v4 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v5, s54, v61, v5 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v6, s55, v53, v6 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v7, s55, v61, v7 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v8, s56, v53, v8 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v9, s56, v61, v9 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v10, s57, v53, v10 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v11, s57, v61, v11 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v12, s58, v53, v12 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v13, s58, v61, v13 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v14, s59, v53, v14 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v15, s59, v61, v15 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v0, s60, v54, v0 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v1, s60, v62, v1 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v2, s61, v54, v2 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v3, s61, v62, v3 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v4, s62, v54, v4 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v5, s62, v62, v5 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v6, s63, v54, v6 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v7, s63, v62, v7 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v8, s64, v54, v8 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v9, s64, v62, v9 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v10, s65, v54, v10 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v11, s65, v62, v11 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v12, s66, v54, v12 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v13, s66, v62, v13 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v14, s67, v54, v14 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v15, s67, v62, v15 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v0, s60, v55, v0 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v1, s60, v63, v1 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v2, s61, v55, v2 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v3, s61, v63, v3 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v4, s62, v55, v4 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v5, s62, v63, v5 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v6, s63, v55, v6 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v7, s63, v63, v7 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v8, s64, v55, v8 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v9, s64, v63, v9 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v10, s65, v55, v10 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v11, s65, v63, v11 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v12, s66, v55, v12 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v13, s66, v63, v13 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v14, s67, v55, v14 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v15, s67, v63, v15 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_barrier\n" \
"s_add_u32 s34, s34, 128\n" \
"s_add_u32 s35, s34, 64\n" \
"s_load_dwordx16 s[36:51], s[32:33], s34\n" \
"s_load_dwordx16 s[52:67], s[32:33], s35\n" \
"v_pk_fma_f16 v0, s68, v64, v0 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v1, s68, v72, v1 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v2, s69, v64, v2 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v3, s69, v72, v3 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"ds_read_b128 v[48:51], %[vbn] offset:0\n" \
"v_pk_fma_f16 v4, s70, v64, v4 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v5, s70, v72, v5 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v6, s71, v64, v6 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v7, s71, v72, v7 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v8, s72, v64, v8 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v9, s72, v72, v9 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v10, s73, v64, v10 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v11, s73, v72, v11 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v12, s74, v64, v12 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v13, s74, v72, v13 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v14, s75, v64, v14 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v15, s75, v72, v15 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v0, s68, v65, v0 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"ds_read_b128 v[52:55], %[vbn] offset:16\n" \
"v_pk_fma_f16 v1, s68, v73, v1 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v2, s69, v65, v2 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v3, s69, v73, v3 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v4, s70, v65, v4 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v5, s70, v73, v5 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v6, s71, v65, v6 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v7, s71, v73, v7 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v8, s72, v65, v8 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v9, s72, v73, v9 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v10, s73, v65, v10 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v11, s73, v73, v11 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v12, s74, v65, v12 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v13, s74, v73, v13 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"ds_read_b128 v[56:59], %[vbn] offset:9216\n" \
"v_pk_fma_f16 v14, s75, v65, v14 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v15, s75, v73, v15 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v0, s76, v66, v0 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v1, s76, v74, v1 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v2, s77, v66, v2 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v3, s77, v74, v3 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v4, s78, v66, v4 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v5, s78, v74, v5 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v6, s79, v66, v6 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v7, s79, v74, v7 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v8, s80, v66, v8 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v9, s80, v74, v9 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v10, s81, v66, v10 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"ds_read_b128 v[60:63], %[vbn] offset:9232\n" \
"v_pk_fma_f16 v11, s81, v74, v11 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v12, s82, v66, v12 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v13, s82, v74, v13 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v14, s83, v66, v14 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v15, s83, v74, v15 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v0, s76, v67, v0 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v1, s76, v75, v1 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v2, s77, v67, v2 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v3, s77, v75, v3 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v4, s78, v67, v4 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v5, s78, v75, v5 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v6, s79, v67, v6 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v7, s79, v75, v7 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v8, s80, v67, v8 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v9, s80, v75, v9 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v10, s81, v67, v10 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v11, s81, v75, v11 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v12, s82, v67, v12 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v13, s82, v75, v13 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v14, s83, v67, v14 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v15, s83, v75, v15 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v0, s84, v68, v0 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v1, s84, v76, v1 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v2, s85, v68, v2 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v3, s85, v76, v3 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v4, s86, v68, v4 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v5, s86, v76, v5 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v6, s87, v68, v6 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v7, s87, v76, v7 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v8, s88, v68, v8 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v9, s88, v76, v9 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v10, s89, v68, v10 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v11, s89, v76, v11 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v12, s90, v68, v12 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v13, s90, v76, v13 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v14, s91, v68, v14 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v15, s91, v76, v15 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v0, s84, v69, v0 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v1, s84, v77, v1 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v2, s85, v69, v2 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v3, s85, v77, v3 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v4, s86, v69, v4 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v5, s86, v77, v5 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v6, s87, v69, v6 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v7, s87, v77, v7 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v8, s88, v69, v8 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v9, s88, v77, v9 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v10, s89, v69, v10 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v11, s89, v77, v11 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v12, s90, v69, v12 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v13, s90, v77, v13 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v14, s91, v69, v14 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v15, s91, v77, v15 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v0, s92, v70, v0 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v1, s92, v78, v1 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v2, s93, v70, v2 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v3, s93, v78, v3 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v4, s94, v70, v4 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v5, s94, v78, v5 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v6, s95, v70, v6 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v7, s95, v78, v7 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v8, s96, v70, v8 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v9, s96, v78, v9 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v10, s97, v70, v10 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v11, s97, v78, v11 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v12, s98, v70, v12 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v13, s98, v78, v13 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v14, s99, v70, v14 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v15, s99, v78, v15 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v0, s92, v71, v0 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v1, s92, v79, v1 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v2, s93, v71, v2 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v3, s93, v79, v3 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v4, s94, v71, v4 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v5, s94, v79, v5 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v6, s95, v71, v6 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v7, s95, v79, v7 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v8, s96, v71, v8 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v9, s96, v79, v9 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v10, s97, v71, v10 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v11, s97, v79, v11 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v12, s98, v71, v12 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v13, s98, v79, v13 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v14, s99, v71, v14 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v15, s99, v79, v15 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_add_u32 s26, s26, 1\n" \
"s_cmp_lg_u32 s26, 16\n" \
"s_cbranch_scc1 2f\n" \
"s_mov_b32 s26, 0\n" \
"v_mad_mix_f32 v16, v0, s30, v16 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v17, v0, s30, v17 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mov_b32 v0, 0\n" \
"v_mad_mix_f32 v18, v1, s30, v18 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v19, v1, s30, v19 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mov_b32 v1, 0\n" \
"v_mad_mix_f32 v20, v2, s30, v20 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v21, v2, s30, v21 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mov_b32 v2, 0\n" \
"v_mad_mix_f32 v22, v3, s30, v22 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v23, v3, s30, v23 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mov_b32 v3, 0\n" \
"v_mad_mix_f32 v24, v4, s30, v24 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v25, v4, s30, v25 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mov_b32 v4, 0\n" \
"v_mad_mix_f32 v26, v5, s30, v26 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v27, v5, s30, v27 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mov_b32 v5, 0\n" \
"v_mad_mix_f32 v28, v6, s30, v28 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v29, v6, s30, v29 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mov_b32 v6, 0\n" \
"v_mad_mix_f32 v30, v7, s30, v30 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v31, v7, s30, v31 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mov_b32 v7, 0\n" \
"v_mad_mix_f32 v32, v8, s30, v32 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v33, v8, s30, v33 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mov_b32 v8, 0\n" \
"v_mad_mix_f32 v34, v9, s30, v34 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v35, v9, s30, v35 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mov_b32 v9, 0\n" \
"v_mad_mix_f32 v36, v10, s30, v36 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v37, v10, s30, v37 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mov_b32 v10, 0\n" \
"v_mad_mix_f32 v38, v11, s30, v38 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v39, v11, s30, v39 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mov_b32 v11, 0\n" \
"v_mad_mix_f32 v40, v12, s30, v40 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v41, v12, s30, v41 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mov_b32 v12, 0\n" \
"v_mad_mix_f32 v42, v13, s30, v42 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v43, v13, s30, v43 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mov_b32 v13, 0\n" \
"v_mad_mix_f32 v44, v14, s30, v44 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v45, v14, s30, v45 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mov_b32 v14, 0\n" \
"v_mad_mix_f32 v46, v15, s30, v46 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v47, v15, s30, v47 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mov_b32 v15, 0\n" \
"2:\n" \
"v_add_u32 %[vb], s21, %[vb]\n" \
"v_sub_u32 %[vbn], %[vbn], s21\n" \
"v_sub_u32 %[wb], %[wb], s21\n" \
"s_sub_u32 s21, 0, s21\n" \
"s_sub_u32 s20, s20, 1\n" \
"s_cmp_lg_u32 s20, 0\n" \
"s_cbranch_scc1 1b\n" \
"s_waitcnt vmcnt(0) lgkmcnt(0)\n" \
"s_cmp_eq_u32 s26, 0\n" \
"s_cbranch_scc1 4f\n" \
"v_mad_mix_f32 v16, v0, s30, v16 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v17, v0, s30, v17 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v18, v1, s30, v18 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v19, v1, s30, v19 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v20, v2, s30, v20 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v21, v2, s30, v21 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v22, v3, s30, v22 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v23, v3, s30, v23 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v24, v4, s30, v24 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v25, v4, s30, v25 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v26, v5, s30, v26 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v27, v5, s30, v27 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v28, v6, s30, v28 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v29, v6, s30, v29 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v30, v7, s30, v30 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v31, v7, s30, v31 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v32, v8, s30, v32 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v33, v8, s30, v33 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v34, v9, s30, v34 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v35, v9, s30, v35 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v36, v10, s30, v36 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v37, v10, s30, v37 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v38, v11, s30, v38 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v39, v11, s30, v39 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v40, v12, s30, v40 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v41, v12, s30, v41 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v42, v13, s30, v42 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v43, v13, s30, v43 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v44, v14, s30, v44 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v45, v14, s30, v45 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v46, v15, s30, v46 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v47, v15, s30, v47 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"4:\n" \
"s_branch 9f\n" \
"6:\n" \
"s_waitcnt vmcnt(0)\n" \
"v_lshrrev_b32 v94, %[sh], v94\n" \
"v_lshlrev_b32 v93, 10, v94\n" \
"v_bfi_b32 v93, s29, v94, v93\n" \
"v_and_or_b32 v93, v93, s25, v92\n" \
"v_pk_add_f16 v93, v93, vcc_hi\n" \
"v_pk_mul_f16 v82, v82, v93\n" \
"v_pk_mul_f16 v83, v82, -4.0 op_sel_hi:[1,0]\n" \
"v_pk_mul_f16 v95, v82, s31\n" \
"v_lshl_or_b32 v81, v81, 8, v81\n" \
"v_lshrrev_b32 v93, 4, v80\n" \
"v_bfi_b32 v81, %[c1], v81, v93\n" \
"v_and_or_b32 v84, v80, s22, v92\n" \
"v_and_or_b32 v85, v80, s23, v92\n" \
"v_lshrrev_b32 v93, 6, v80\n" \
"v_and_or_b32 v86, v93, s22, v92\n" \
"v_and_or_b32 v87, v93, s23, v92\n" \
"v_and_or_b32 v88, v81, s22, v92\n" \
"v_and_or_b32 v89, v81, s23, v92\n" \
"v_lshrrev_b32 v93, 6, v81\n" \
"v_and_or_b32 v90, v93, s22, v92\n" \
"v_and_or_b32 v91, v93, s23, v92\n" \
"v_pk_add_f16 v84, v84, s24\n" \
"v_pk_add_f16 v85, v85, s24\n" \
"v_pk_add_f16 v86, v86, s24\n" \
"v_pk_add_f16 v87, v87, s24\n" \
"v_pk_add_f16 v88, v88, s24\n" \
"v_pk_add_f16 v89, v89, s24\n" \
"v_pk_add_f16 v90, v90, s24\n" \
"v_pk_add_f16 v91, v91, s24\n" \
"v_pk_fma_f16 v84, v84, v82, v83\n" \
"v_pk_fma_f16 v85, v85, v95, v83\n" \
"v_pk_fma_f16 v86, v86, v82, v83\n" \
"v_pk_fma_f16 v87, v87, v95, v83\n" \
"v_pk_fma_f16 v88, v88, v82, v83\n" \
"v_pk_fma_f16 v89, v89, v95, v83\n" \
"v_pk_fma_f16 v90, v90, v82, v83\n" \
"v_pk_fma_f16 v91, v91, v95, v83\n" \
"ds_write_b128 %[wb], v[84:87]\n" \
"ds_write_b128 %[wb], v[88:91] offset:16\n" \
"global_load_dword v80, %[ow], %[W]\n" \
"global_load_ushort v81, %[o2], %[W]\n" \
"global_load_dword v94, %[os], %[W]\n" \
"global_load_dword v82, %[od], %[W]\n" \
"v_add_u32 %[o2], 0xc00, %[o2]\n" \
"v_add_u32 %[ow], 0xc00, %[ow]\n" \
"v_add_u32 %[os], 0x180, %[os]\n" \
"s_add_u32 s28, s28, 1\n" \
"s_and_b32 s27, s28, 7\n" \
"s_cselect_b32 s27, 0, 0x200\n" \
"s_cmp_lt_u32 s28, vcc_lo\n" \
"s_cselect_b32 s27, s27, 0\n" \
"v_add_u32 %[od], s27, %[od]\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_barrier\n" \
"v_sub_u32 %[wb], %[wb], s21\n" \
"s_sub_u32 s21, 0, s21\n" \
"s_sub_u32 s20, s20, 1\n" \
"s_cmp_lg_u32 s20, 0\n" \
"s_cbranch_scc1 6b\n" \
"s_waitcnt vmcnt(0) lgkmcnt(0)\n" \
"9:\n"
#define VEGA_GEMM_Q4K_ASM \
"s_mov_b64 s[32:33], %[A]\n" \
"v_mov_b32 v0, 0\n" \
"v_mov_b32 v1, 0\n" \
"v_mov_b32 v2, 0\n" \
"v_mov_b32 v3, 0\n" \
"v_mov_b32 v4, 0\n" \
"v_mov_b32 v5, 0\n" \
"v_mov_b32 v6, 0\n" \
"v_mov_b32 v7, 0\n" \
"v_mov_b32 v8, 0\n" \
"v_mov_b32 v9, 0\n" \
"v_mov_b32 v10, 0\n" \
"v_mov_b32 v11, 0\n" \
"v_mov_b32 v12, 0\n" \
"v_mov_b32 v13, 0\n" \
"v_mov_b32 v14, 0\n" \
"v_mov_b32 v15, 0\n" \
"v_mov_b32 v16, 0\n" \
"v_mov_b32 v17, 0\n" \
"v_mov_b32 v18, 0\n" \
"v_mov_b32 v19, 0\n" \
"v_mov_b32 v20, 0\n" \
"v_mov_b32 v21, 0\n" \
"v_mov_b32 v22, 0\n" \
"v_mov_b32 v23, 0\n" \
"v_mov_b32 v24, 0\n" \
"v_mov_b32 v25, 0\n" \
"v_mov_b32 v26, 0\n" \
"v_mov_b32 v27, 0\n" \
"v_mov_b32 v28, 0\n" \
"v_mov_b32 v29, 0\n" \
"v_mov_b32 v30, 0\n" \
"v_mov_b32 v31, 0\n" \
"v_mov_b32 v32, 0\n" \
"v_mov_b32 v33, 0\n" \
"v_mov_b32 v34, 0\n" \
"v_mov_b32 v35, 0\n" \
"v_mov_b32 v36, 0\n" \
"v_mov_b32 v37, 0\n" \
"v_mov_b32 v38, 0\n" \
"v_mov_b32 v39, 0\n" \
"v_mov_b32 v40, 0\n" \
"v_mov_b32 v41, 0\n" \
"v_mov_b32 v42, 0\n" \
"v_mov_b32 v43, 0\n" \
"v_mov_b32 v44, 0\n" \
"v_mov_b32 v45, 0\n" \
"v_mov_b32 v46, 0\n" \
"v_mov_b32 v47, 0\n" \
"v_mov_b32 v92, 0x64006400\n" \
"s_mov_b32 s22, 0x000f000f\n" \
"s_mov_b32 s23, 0x00f000f0\n" \
"s_mov_b32 s25, 0x003f003f\n" \
"s_mov_b32 s31, 0x2c002c00\n" \
"s_mov_b32 s29, 0xffff\n" \
"s_mov_b32 s24, 0xe400e400\n" \
"s_mov_b32 s30, 1.0\n" \
"s_mov_b32 s34, 0\n" \
"s_mov_b32 s35, 64\n" \
"s_mov_b32 s26, 0\n" \
"s_mov_b32 s28, 2\n" \
"s_mov_b32 s21, 18432\n" \
"s_and_b32 vcc_lo, %[KT], 0x7fffffff\n" \
"s_mov_b32 s20, vcc_lo\n" \
"s_load_dwordx16 s[36:51], s[32:33], s34\n" \
"s_load_dwordx16 s[52:67], s[32:33], s35\n" \
"global_load_dwordx2 v[80:81], %[ow], %[W]\n" \
"global_load_dword v94, %[os], %[W]\n" \
"global_load_dwordx2 v[82:83], %[od], %[W]\n" \
"v_add_u32 %[ow], 0x1000, %[ow]\n" \
"v_add_u32 %[os], 0x180, %[os]\n" \
"s_waitcnt vmcnt(0)\n" \
"v_lshlrev_b32 v93, 10, v94\n" \
"v_bfi_b32 v93, s29, v94, v93\n" \
"v_and_or_b32 v93, v93, s25, v92\n" \
"v_pk_add_f16 v93, v93, s24\n" \
"v_pk_mul_f16 v82, v82, v93\n" \
"v_pk_mul_f16 v95, v82, s31\n" \
"v_lshrrev_b32 v94, 12, v94\n" \
"v_lshlrev_b32 v93, 10, v94\n" \
"v_bfi_b32 v93, s29, v94, v93\n" \
"v_and_or_b32 v93, v93, s25, v92\n" \
"v_pk_add_f16 v93, v93, s24\n" \
"v_pk_mul_f16 v83, v83, v93\n" \
"v_and_or_b32 v84, v80, s22, v92\n" \
"v_and_or_b32 v85, v80, s23, v92\n" \
"v_lshrrev_b32 v93, 8, v80\n" \
"v_and_or_b32 v86, v93, s22, v92\n" \
"v_and_or_b32 v87, v93, s23, v92\n" \
"v_and_or_b32 v88, v81, s22, v92\n" \
"v_and_or_b32 v89, v81, s23, v92\n" \
"v_lshrrev_b32 v93, 8, v81\n" \
"v_and_or_b32 v90, v93, s22, v92\n" \
"v_and_or_b32 v91, v93, s23, v92\n" \
"v_pk_add_f16 v84, v84, s24\n" \
"v_pk_add_f16 v85, v85, s24\n" \
"v_pk_add_f16 v86, v86, s24\n" \
"v_pk_add_f16 v87, v87, s24\n" \
"v_pk_add_f16 v88, v88, s24\n" \
"v_pk_add_f16 v89, v89, s24\n" \
"v_pk_add_f16 v90, v90, s24\n" \
"v_pk_add_f16 v91, v91, s24\n" \
"v_pk_fma_f16 v84, v84, v82, v83\n" \
"v_pk_fma_f16 v85, v85, v95, v83\n" \
"v_pk_fma_f16 v86, v86, v82, v83\n" \
"v_pk_fma_f16 v87, v87, v95, v83\n" \
"v_pk_fma_f16 v88, v88, v82, v83\n" \
"v_pk_fma_f16 v89, v89, v95, v83\n" \
"v_pk_fma_f16 v90, v90, v82, v83\n" \
"v_pk_fma_f16 v91, v91, v95, v83\n" \
"ds_write_b128 %[wb], v[84:87]\n" \
"ds_write_b128 %[wb], v[88:91] offset:16\n" \
"global_load_dwordx2 v[80:81], %[ow], %[W]\n" \
"global_load_dword v94, %[os], %[W]\n" \
"global_load_dwordx2 v[82:83], %[od], %[W]\n" \
"v_add_u32 %[ow], 0x1000, %[ow]\n" \
"v_add_u32 %[os], 0x180, %[os]\n" \
"v_add_u32 %[wb], s21, %[wb]\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_barrier\n" \
"s_cmp_lt_i32 %[KT], 0\n" \
"s_cbranch_scc1 6f\n" \
"ds_read_b128 v[48:51], %[vb] offset:0\n" \
"ds_read_b128 v[52:55], %[vb] offset:16\n" \
"ds_read_b128 v[56:59], %[vb] offset:9216\n" \
"ds_read_b128 v[60:63], %[vb] offset:9232\n" \
"s_waitcnt lgkmcnt(0)\n" \
"1:\n" \
"s_waitcnt vmcnt(0)\n" \
"s_add_u32 s34, s34, 128\n" \
"s_add_u32 s35, s34, 64\n" \
"s_load_dwordx16 s[68:83], s[32:33], s34\n" \
"s_load_dwordx16 s[84:99], s[32:33], s35\n" \
"v_pk_fma_f16 v0, s36, v48, v0 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v1, s36, v56, v1 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_lshlrev_b32 v93, 10, v94\n" \
"v_pk_fma_f16 v2, s37, v48, v2 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v3, s37, v56, v3 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"ds_read_b128 v[64:67], %[vb] offset:32\n" \
"v_bfi_b32 v93, s29, v94, v93\n" \
"v_pk_fma_f16 v4, s38, v48, v4 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v5, s38, v56, v5 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_and_or_b32 v93, v93, s25, v92\n" \
"v_pk_fma_f16 v6, s39, v48, v6 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v7, s39, v56, v7 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_add_f16 v93, v93, s24\n" \
"v_pk_fma_f16 v8, s40, v48, v8 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v9, s40, v56, v9 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_mul_f16 v82, v82, v93\n" \
"v_pk_fma_f16 v10, s41, v48, v10 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v11, s41, v56, v11 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_mul_f16 v95, v82, s31\n" \
"v_pk_fma_f16 v12, s42, v48, v12 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v13, s42, v56, v13 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_lshrrev_b32 v94, 12, v94\n" \
"v_pk_fma_f16 v14, s43, v48, v14 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v15, s43, v56, v15 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_lshlrev_b32 v93, 10, v94\n" \
"v_pk_fma_f16 v0, s36, v49, v0 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"ds_read_b128 v[68:71], %[vb] offset:48\n" \
"v_pk_fma_f16 v1, s36, v57, v1 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_bfi_b32 v93, s29, v94, v93\n" \
"v_pk_fma_f16 v2, s37, v49, v2 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v3, s37, v57, v3 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_and_or_b32 v93, v93, s25, v92\n" \
"v_pk_fma_f16 v4, s38, v49, v4 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v5, s38, v57, v5 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_add_f16 v93, v93, s24\n" \
"v_pk_fma_f16 v6, s39, v49, v6 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v7, s39, v57, v7 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_mul_f16 v83, v83, v93\n" \
"v_pk_fma_f16 v8, s40, v49, v8 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v9, s40, v57, v9 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_and_or_b32 v84, v80, s22, v92\n" \
"v_pk_fma_f16 v10, s41, v49, v10 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v11, s41, v57, v11 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_and_or_b32 v85, v80, s23, v92\n" \
"v_pk_fma_f16 v12, s42, v49, v12 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v13, s42, v57, v13 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"ds_read_b128 v[72:75], %[vb] offset:9248\n" \
"v_lshrrev_b32 v93, 8, v80\n" \
"v_pk_fma_f16 v14, s43, v49, v14 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v15, s43, v57, v15 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_and_or_b32 v86, v93, s22, v92\n" \
"v_pk_fma_f16 v0, s44, v50, v0 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v1, s44, v58, v1 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_and_or_b32 v87, v93, s23, v92\n" \
"v_pk_fma_f16 v2, s45, v50, v2 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v3, s45, v58, v3 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_and_or_b32 v88, v81, s22, v92\n" \
"v_pk_fma_f16 v4, s46, v50, v4 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v5, s46, v58, v5 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_and_or_b32 v89, v81, s23, v92\n" \
"v_pk_fma_f16 v6, s47, v50, v6 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v7, s47, v58, v7 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_lshrrev_b32 v93, 8, v81\n" \
"v_pk_fma_f16 v8, s48, v50, v8 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v9, s48, v58, v9 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_and_or_b32 v90, v93, s22, v92\n" \
"v_pk_fma_f16 v10, s49, v50, v10 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"ds_read_b128 v[76:79], %[vb] offset:9264\n" \
"v_pk_fma_f16 v11, s49, v58, v11 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_and_or_b32 v91, v93, s23, v92\n" \
"v_pk_fma_f16 v12, s50, v50, v12 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v13, s50, v58, v13 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_add_f16 v84, v84, s24\n" \
"v_pk_fma_f16 v14, s51, v50, v14 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v15, s51, v58, v15 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_add_f16 v85, v85, s24\n" \
"v_pk_fma_f16 v0, s44, v51, v0 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v1, s44, v59, v1 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_add_f16 v86, v86, s24\n" \
"v_pk_fma_f16 v2, s45, v51, v2 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v3, s45, v59, v3 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_add_f16 v87, v87, s24\n" \
"v_pk_fma_f16 v4, s46, v51, v4 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v5, s46, v59, v5 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_add_f16 v88, v88, s24\n" \
"v_pk_fma_f16 v6, s47, v51, v6 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v7, s47, v59, v7 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_add_f16 v89, v89, s24\n" \
"v_pk_fma_f16 v8, s48, v51, v8 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v9, s48, v59, v9 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_add_f16 v90, v90, s24\n" \
"v_pk_fma_f16 v10, s49, v51, v10 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v11, s49, v59, v11 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_add_f16 v91, v91, s24\n" \
"v_pk_fma_f16 v12, s50, v51, v12 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v13, s50, v59, v13 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v84, v84, v82, v83\n" \
"v_pk_fma_f16 v14, s51, v51, v14 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v15, s51, v59, v15 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v85, v85, v95, v83\n" \
"v_pk_fma_f16 v0, s52, v52, v0 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v1, s52, v60, v1 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v86, v86, v82, v83\n" \
"v_pk_fma_f16 v2, s53, v52, v2 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v3, s53, v60, v3 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v87, v87, v95, v83\n" \
"v_pk_fma_f16 v4, s54, v52, v4 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v5, s54, v60, v5 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v88, v88, v82, v83\n" \
"v_pk_fma_f16 v6, s55, v52, v6 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v7, s55, v60, v7 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v89, v89, v95, v83\n" \
"v_pk_fma_f16 v8, s56, v52, v8 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v9, s56, v60, v9 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v90, v90, v82, v83\n" \
"v_pk_fma_f16 v10, s57, v52, v10 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v11, s57, v60, v11 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v91, v91, v95, v83\n" \
"v_pk_fma_f16 v12, s58, v52, v12 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v13, s58, v60, v13 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"ds_write_b128 %[wb], v[84:87]\n" \
"v_pk_fma_f16 v14, s59, v52, v14 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v15, s59, v60, v15 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"ds_write_b128 %[wb], v[88:91] offset:16\n" \
"v_pk_fma_f16 v0, s52, v53, v0 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v1, s52, v61, v1 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v2, s53, v53, v2 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v3, s53, v61, v3 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v4, s54, v53, v4 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v5, s54, v61, v5 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v6, s55, v53, v6 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v7, s55, v61, v7 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v8, s56, v53, v8 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v9, s56, v61, v9 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v10, s57, v53, v10 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v11, s57, v61, v11 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v12, s58, v53, v12 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v13, s58, v61, v13 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v14, s59, v53, v14 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v15, s59, v61, v15 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v0, s60, v54, v0 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v1, s60, v62, v1 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v2, s61, v54, v2 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v3, s61, v62, v3 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v4, s62, v54, v4 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v5, s62, v62, v5 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v6, s63, v54, v6 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v7, s63, v62, v7 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v8, s64, v54, v8 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v9, s64, v62, v9 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v10, s65, v54, v10 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v11, s65, v62, v11 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v12, s66, v54, v12 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v13, s66, v62, v13 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v14, s67, v54, v14 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v15, s67, v62, v15 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v0, s60, v55, v0 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v1, s60, v63, v1 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v2, s61, v55, v2 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v3, s61, v63, v3 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v4, s62, v55, v4 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v5, s62, v63, v5 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v6, s63, v55, v6 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v7, s63, v63, v7 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v8, s64, v55, v8 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v9, s64, v63, v9 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v10, s65, v55, v10 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v11, s65, v63, v11 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v12, s66, v55, v12 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v13, s66, v63, v13 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v14, s67, v55, v14 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v15, s67, v63, v15 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_add_u32 s34, s34, 128\n" \
"s_add_u32 s35, s34, 64\n" \
"s_load_dwordx16 s[36:51], s[32:33], s34\n" \
"s_load_dwordx16 s[52:67], s[32:33], s35\n" \
"v_pk_fma_f16 v0, s68, v64, v0 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v1, s68, v72, v1 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v2, s69, v64, v2 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v3, s69, v72, v3 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"ds_read_b128 v[48:51], %[vb] offset:64\n" \
"v_pk_fma_f16 v4, s70, v64, v4 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v5, s70, v72, v5 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v6, s71, v64, v6 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v7, s71, v72, v7 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v8, s72, v64, v8 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v9, s72, v72, v9 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"global_load_dwordx2 v[80:81], %[ow], %[W]\n" \
"v_pk_fma_f16 v10, s73, v64, v10 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v11, s73, v72, v11 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v12, s74, v64, v12 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v13, s74, v72, v13 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v14, s75, v64, v14 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v15, s75, v72, v15 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v0, s68, v65, v0 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"ds_read_b128 v[52:55], %[vb] offset:80\n" \
"v_pk_fma_f16 v1, s68, v73, v1 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"global_load_dword v94, %[os], %[W]\n" \
"v_pk_fma_f16 v2, s69, v65, v2 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v3, s69, v73, v3 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v4, s70, v65, v4 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v5, s70, v73, v5 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v6, s71, v65, v6 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v7, s71, v73, v7 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v8, s72, v65, v8 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v9, s72, v73, v9 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"global_load_dwordx2 v[82:83], %[od], %[W]\n" \
"v_pk_fma_f16 v10, s73, v65, v10 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v11, s73, v73, v11 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v12, s74, v65, v12 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v13, s74, v73, v13 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"ds_read_b128 v[56:59], %[vb] offset:9280\n" \
"v_pk_fma_f16 v14, s75, v65, v14 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v15, s75, v73, v15 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v0, s76, v66, v0 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v1, s76, v74, v1 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_add_u32 %[ow], 0x1000, %[ow]\n" \
"v_pk_fma_f16 v2, s77, v66, v2 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v3, s77, v74, v3 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v4, s78, v66, v4 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v5, s78, v74, v5 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v6, s79, v66, v6 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v7, s79, v74, v7 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v8, s80, v66, v8 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v9, s80, v74, v9 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_add_u32 %[os], 0x180, %[os]\n" \
"v_pk_fma_f16 v10, s81, v66, v10 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"ds_read_b128 v[60:63], %[vb] offset:9296\n" \
"v_pk_fma_f16 v11, s81, v74, v11 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v12, s82, v66, v12 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v13, s82, v74, v13 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v14, s83, v66, v14 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v15, s83, v74, v15 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v0, s76, v67, v0 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v1, s76, v75, v1 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"s_add_u32 s28, s28, 1\n" \
"v_pk_fma_f16 v2, s77, v67, v2 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v3, s77, v75, v3 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v4, s78, v67, v4 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v5, s78, v75, v5 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v6, s79, v67, v6 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v7, s79, v75, v7 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v8, s80, v67, v8 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v9, s80, v75, v9 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"s_and_b32 s27, s28, 7\n" \
"v_pk_fma_f16 v10, s81, v67, v10 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v11, s81, v75, v11 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v12, s82, v67, v12 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v13, s82, v75, v13 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v14, s83, v67, v14 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v15, s83, v75, v15 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v0, s84, v68, v0 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v1, s84, v76, v1 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"s_cselect_b32 s27, 0, 0x400\n" \
"v_pk_fma_f16 v2, s85, v68, v2 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v3, s85, v76, v3 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v4, s86, v68, v4 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v5, s86, v76, v5 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v6, s87, v68, v6 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v7, s87, v76, v7 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v8, s88, v68, v8 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v9, s88, v76, v9 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"s_cmp_lt_u32 s28, vcc_lo\n" \
"v_pk_fma_f16 v10, s89, v68, v10 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v11, s89, v76, v11 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v12, s90, v68, v12 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v13, s90, v76, v13 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v14, s91, v68, v14 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v15, s91, v76, v15 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v0, s84, v69, v0 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v1, s84, v77, v1 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"s_cselect_b32 s27, s27, 0\n" \
"v_pk_fma_f16 v2, s85, v69, v2 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v3, s85, v77, v3 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v4, s86, v69, v4 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v5, s86, v77, v5 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v6, s87, v69, v6 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v7, s87, v77, v7 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v8, s88, v69, v8 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v9, s88, v77, v9 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_add_u32 %[od], s27, %[od]\n" \
"v_pk_fma_f16 v10, s89, v69, v10 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v11, s89, v77, v11 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v12, s90, v69, v12 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v13, s90, v77, v13 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v14, s91, v69, v14 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v15, s91, v77, v15 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v0, s92, v70, v0 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v1, s92, v78, v1 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v2, s93, v70, v2 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v3, s93, v78, v3 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v4, s94, v70, v4 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v5, s94, v78, v5 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v6, s95, v70, v6 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v7, s95, v78, v7 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v8, s96, v70, v8 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v9, s96, v78, v9 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v10, s97, v70, v10 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v11, s97, v78, v11 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v12, s98, v70, v12 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v13, s98, v78, v13 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v14, s99, v70, v14 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v15, s99, v78, v15 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v0, s92, v71, v0 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v1, s92, v79, v1 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v2, s93, v71, v2 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v3, s93, v79, v3 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v4, s94, v71, v4 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v5, s94, v79, v5 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v6, s95, v71, v6 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v7, s95, v79, v7 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v8, s96, v71, v8 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v9, s96, v79, v9 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v10, s97, v71, v10 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v11, s97, v79, v11 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v12, s98, v71, v12 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v13, s98, v79, v13 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v14, s99, v71, v14 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v15, s99, v79, v15 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_add_u32 s34, s34, 128\n" \
"s_add_u32 s35, s34, 64\n" \
"s_load_dwordx16 s[68:83], s[32:33], s34\n" \
"s_load_dwordx16 s[84:99], s[32:33], s35\n" \
"v_pk_fma_f16 v0, s36, v48, v0 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v1, s36, v56, v1 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v2, s37, v48, v2 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v3, s37, v56, v3 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"ds_read_b128 v[64:67], %[vb] offset:96\n" \
"v_pk_fma_f16 v4, s38, v48, v4 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v5, s38, v56, v5 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v6, s39, v48, v6 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v7, s39, v56, v7 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v8, s40, v48, v8 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v9, s40, v56, v9 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v10, s41, v48, v10 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v11, s41, v56, v11 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v12, s42, v48, v12 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v13, s42, v56, v13 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v14, s43, v48, v14 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v15, s43, v56, v15 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v0, s36, v49, v0 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"ds_read_b128 v[68:71], %[vb] offset:112\n" \
"v_pk_fma_f16 v1, s36, v57, v1 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v2, s37, v49, v2 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v3, s37, v57, v3 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v4, s38, v49, v4 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v5, s38, v57, v5 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v6, s39, v49, v6 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v7, s39, v57, v7 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v8, s40, v49, v8 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v9, s40, v57, v9 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v10, s41, v49, v10 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v11, s41, v57, v11 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v12, s42, v49, v12 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v13, s42, v57, v13 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"ds_read_b128 v[72:75], %[vb] offset:9312\n" \
"v_pk_fma_f16 v14, s43, v49, v14 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v15, s43, v57, v15 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v0, s44, v50, v0 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v1, s44, v58, v1 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v2, s45, v50, v2 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v3, s45, v58, v3 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v4, s46, v50, v4 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v5, s46, v58, v5 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v6, s47, v50, v6 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v7, s47, v58, v7 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v8, s48, v50, v8 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v9, s48, v58, v9 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v10, s49, v50, v10 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"ds_read_b128 v[76:79], %[vb] offset:9328\n" \
"v_pk_fma_f16 v11, s49, v58, v11 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v12, s50, v50, v12 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v13, s50, v58, v13 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v14, s51, v50, v14 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v15, s51, v58, v15 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v0, s44, v51, v0 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v1, s44, v59, v1 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v2, s45, v51, v2 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v3, s45, v59, v3 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v4, s46, v51, v4 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v5, s46, v59, v5 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v6, s47, v51, v6 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v7, s47, v59, v7 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v8, s48, v51, v8 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v9, s48, v59, v9 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v10, s49, v51, v10 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v11, s49, v59, v11 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v12, s50, v51, v12 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v13, s50, v59, v13 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v14, s51, v51, v14 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v15, s51, v59, v15 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v0, s52, v52, v0 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v1, s52, v60, v1 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v2, s53, v52, v2 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v3, s53, v60, v3 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v4, s54, v52, v4 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v5, s54, v60, v5 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v6, s55, v52, v6 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v7, s55, v60, v7 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v8, s56, v52, v8 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v9, s56, v60, v9 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v10, s57, v52, v10 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v11, s57, v60, v11 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v12, s58, v52, v12 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v13, s58, v60, v13 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v14, s59, v52, v14 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v15, s59, v60, v15 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v0, s52, v53, v0 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v1, s52, v61, v1 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v2, s53, v53, v2 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v3, s53, v61, v3 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v4, s54, v53, v4 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v5, s54, v61, v5 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v6, s55, v53, v6 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v7, s55, v61, v7 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v8, s56, v53, v8 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v9, s56, v61, v9 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v10, s57, v53, v10 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v11, s57, v61, v11 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v12, s58, v53, v12 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v13, s58, v61, v13 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v14, s59, v53, v14 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v15, s59, v61, v15 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v0, s60, v54, v0 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v1, s60, v62, v1 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v2, s61, v54, v2 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v3, s61, v62, v3 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v4, s62, v54, v4 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v5, s62, v62, v5 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v6, s63, v54, v6 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v7, s63, v62, v7 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v8, s64, v54, v8 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v9, s64, v62, v9 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v10, s65, v54, v10 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v11, s65, v62, v11 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v12, s66, v54, v12 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v13, s66, v62, v13 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v14, s67, v54, v14 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v15, s67, v62, v15 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v0, s60, v55, v0 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v1, s60, v63, v1 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v2, s61, v55, v2 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v3, s61, v63, v3 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v4, s62, v55, v4 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v5, s62, v63, v5 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v6, s63, v55, v6 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v7, s63, v63, v7 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v8, s64, v55, v8 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v9, s64, v63, v9 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v10, s65, v55, v10 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v11, s65, v63, v11 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v12, s66, v55, v12 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v13, s66, v63, v13 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v14, s67, v55, v14 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v15, s67, v63, v15 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_barrier\n" \
"s_add_u32 s34, s34, 128\n" \
"s_add_u32 s35, s34, 64\n" \
"s_load_dwordx16 s[36:51], s[32:33], s34\n" \
"s_load_dwordx16 s[52:67], s[32:33], s35\n" \
"v_pk_fma_f16 v0, s68, v64, v0 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v1, s68, v72, v1 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v2, s69, v64, v2 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v3, s69, v72, v3 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"ds_read_b128 v[48:51], %[vbn] offset:0\n" \
"v_pk_fma_f16 v4, s70, v64, v4 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v5, s70, v72, v5 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v6, s71, v64, v6 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v7, s71, v72, v7 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v8, s72, v64, v8 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v9, s72, v72, v9 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v10, s73, v64, v10 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v11, s73, v72, v11 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v12, s74, v64, v12 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v13, s74, v72, v13 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v14, s75, v64, v14 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v15, s75, v72, v15 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v0, s68, v65, v0 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"ds_read_b128 v[52:55], %[vbn] offset:16\n" \
"v_pk_fma_f16 v1, s68, v73, v1 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v2, s69, v65, v2 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v3, s69, v73, v3 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v4, s70, v65, v4 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v5, s70, v73, v5 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v6, s71, v65, v6 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v7, s71, v73, v7 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v8, s72, v65, v8 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v9, s72, v73, v9 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v10, s73, v65, v10 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v11, s73, v73, v11 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v12, s74, v65, v12 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v13, s74, v73, v13 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"ds_read_b128 v[56:59], %[vbn] offset:9216\n" \
"v_pk_fma_f16 v14, s75, v65, v14 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v15, s75, v73, v15 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v0, s76, v66, v0 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v1, s76, v74, v1 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v2, s77, v66, v2 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v3, s77, v74, v3 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v4, s78, v66, v4 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v5, s78, v74, v5 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v6, s79, v66, v6 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v7, s79, v74, v7 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v8, s80, v66, v8 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v9, s80, v74, v9 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v10, s81, v66, v10 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"ds_read_b128 v[60:63], %[vbn] offset:9232\n" \
"v_pk_fma_f16 v11, s81, v74, v11 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v12, s82, v66, v12 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v13, s82, v74, v13 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v14, s83, v66, v14 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v15, s83, v74, v15 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v0, s76, v67, v0 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v1, s76, v75, v1 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v2, s77, v67, v2 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v3, s77, v75, v3 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v4, s78, v67, v4 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v5, s78, v75, v5 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v6, s79, v67, v6 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v7, s79, v75, v7 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v8, s80, v67, v8 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v9, s80, v75, v9 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v10, s81, v67, v10 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v11, s81, v75, v11 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v12, s82, v67, v12 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v13, s82, v75, v13 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v14, s83, v67, v14 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v15, s83, v75, v15 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v0, s84, v68, v0 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v1, s84, v76, v1 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v2, s85, v68, v2 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v3, s85, v76, v3 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v4, s86, v68, v4 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v5, s86, v76, v5 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v6, s87, v68, v6 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v7, s87, v76, v7 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v8, s88, v68, v8 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v9, s88, v76, v9 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v10, s89, v68, v10 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v11, s89, v76, v11 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v12, s90, v68, v12 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v13, s90, v76, v13 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v14, s91, v68, v14 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v15, s91, v76, v15 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v0, s84, v69, v0 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v1, s84, v77, v1 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v2, s85, v69, v2 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v3, s85, v77, v3 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v4, s86, v69, v4 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v5, s86, v77, v5 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v6, s87, v69, v6 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v7, s87, v77, v7 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v8, s88, v69, v8 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v9, s88, v77, v9 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v10, s89, v69, v10 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v11, s89, v77, v11 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v12, s90, v69, v12 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v13, s90, v77, v13 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v14, s91, v69, v14 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v15, s91, v77, v15 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v0, s92, v70, v0 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v1, s92, v78, v1 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v2, s93, v70, v2 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v3, s93, v78, v3 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v4, s94, v70, v4 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v5, s94, v78, v5 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v6, s95, v70, v6 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v7, s95, v78, v7 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v8, s96, v70, v8 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v9, s96, v78, v9 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v10, s97, v70, v10 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v11, s97, v78, v11 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v12, s98, v70, v12 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v13, s98, v78, v13 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v14, s99, v70, v14 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v15, s99, v78, v15 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v0, s92, v71, v0 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v1, s92, v79, v1 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v2, s93, v71, v2 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v3, s93, v79, v3 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v4, s94, v71, v4 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v5, s94, v79, v5 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v6, s95, v71, v6 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v7, s95, v79, v7 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v8, s96, v71, v8 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v9, s96, v79, v9 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v10, s97, v71, v10 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v11, s97, v79, v11 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v12, s98, v71, v12 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v13, s98, v79, v13 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v14, s99, v71, v14 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v15, s99, v79, v15 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_add_u32 s26, s26, 1\n" \
"s_cmp_lg_u32 s26, 16\n" \
"s_cbranch_scc1 2f\n" \
"s_mov_b32 s26, 0\n" \
"v_mad_mix_f32 v16, v0, s30, v16 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v17, v0, s30, v17 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mov_b32 v0, 0\n" \
"v_mad_mix_f32 v18, v1, s30, v18 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v19, v1, s30, v19 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mov_b32 v1, 0\n" \
"v_mad_mix_f32 v20, v2, s30, v20 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v21, v2, s30, v21 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mov_b32 v2, 0\n" \
"v_mad_mix_f32 v22, v3, s30, v22 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v23, v3, s30, v23 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mov_b32 v3, 0\n" \
"v_mad_mix_f32 v24, v4, s30, v24 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v25, v4, s30, v25 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mov_b32 v4, 0\n" \
"v_mad_mix_f32 v26, v5, s30, v26 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v27, v5, s30, v27 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mov_b32 v5, 0\n" \
"v_mad_mix_f32 v28, v6, s30, v28 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v29, v6, s30, v29 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mov_b32 v6, 0\n" \
"v_mad_mix_f32 v30, v7, s30, v30 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v31, v7, s30, v31 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mov_b32 v7, 0\n" \
"v_mad_mix_f32 v32, v8, s30, v32 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v33, v8, s30, v33 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mov_b32 v8, 0\n" \
"v_mad_mix_f32 v34, v9, s30, v34 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v35, v9, s30, v35 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mov_b32 v9, 0\n" \
"v_mad_mix_f32 v36, v10, s30, v36 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v37, v10, s30, v37 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mov_b32 v10, 0\n" \
"v_mad_mix_f32 v38, v11, s30, v38 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v39, v11, s30, v39 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mov_b32 v11, 0\n" \
"v_mad_mix_f32 v40, v12, s30, v40 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v41, v12, s30, v41 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mov_b32 v12, 0\n" \
"v_mad_mix_f32 v42, v13, s30, v42 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v43, v13, s30, v43 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mov_b32 v13, 0\n" \
"v_mad_mix_f32 v44, v14, s30, v44 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v45, v14, s30, v45 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mov_b32 v14, 0\n" \
"v_mad_mix_f32 v46, v15, s30, v46 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v47, v15, s30, v47 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mov_b32 v15, 0\n" \
"2:\n" \
"v_add_u32 %[vb], s21, %[vb]\n" \
"v_sub_u32 %[vbn], %[vbn], s21\n" \
"v_sub_u32 %[wb], %[wb], s21\n" \
"s_sub_u32 s21, 0, s21\n" \
"s_sub_u32 s20, s20, 1\n" \
"s_cmp_lg_u32 s20, 0\n" \
"s_cbranch_scc1 1b\n" \
"s_waitcnt vmcnt(0) lgkmcnt(0)\n" \
"s_cmp_eq_u32 s26, 0\n" \
"s_cbranch_scc1 4f\n" \
"v_mad_mix_f32 v16, v0, s30, v16 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v17, v0, s30, v17 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v18, v1, s30, v18 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v19, v1, s30, v19 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v20, v2, s30, v20 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v21, v2, s30, v21 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v22, v3, s30, v22 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v23, v3, s30, v23 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v24, v4, s30, v24 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v25, v4, s30, v25 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v26, v5, s30, v26 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v27, v5, s30, v27 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v28, v6, s30, v28 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v29, v6, s30, v29 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v30, v7, s30, v30 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v31, v7, s30, v31 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v32, v8, s30, v32 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v33, v8, s30, v33 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v34, v9, s30, v34 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v35, v9, s30, v35 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v36, v10, s30, v36 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v37, v10, s30, v37 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v38, v11, s30, v38 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v39, v11, s30, v39 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v40, v12, s30, v40 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v41, v12, s30, v41 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v42, v13, s30, v42 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v43, v13, s30, v43 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v44, v14, s30, v44 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v45, v14, s30, v45 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v46, v15, s30, v46 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v47, v15, s30, v47 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"4:\n" \
"s_branch 9f\n" \
"6:\n" \
"s_waitcnt vmcnt(0)\n" \
"v_lshlrev_b32 v93, 10, v94\n" \
"v_bfi_b32 v93, s29, v94, v93\n" \
"v_and_or_b32 v93, v93, s25, v92\n" \
"v_pk_add_f16 v93, v93, s24\n" \
"v_pk_mul_f16 v82, v82, v93\n" \
"v_pk_mul_f16 v95, v82, s31\n" \
"v_lshrrev_b32 v94, 12, v94\n" \
"v_lshlrev_b32 v93, 10, v94\n" \
"v_bfi_b32 v93, s29, v94, v93\n" \
"v_and_or_b32 v93, v93, s25, v92\n" \
"v_pk_add_f16 v93, v93, s24\n" \
"v_pk_mul_f16 v83, v83, v93\n" \
"v_and_or_b32 v84, v80, s22, v92\n" \
"v_and_or_b32 v85, v80, s23, v92\n" \
"v_lshrrev_b32 v93, 8, v80\n" \
"v_and_or_b32 v86, v93, s22, v92\n" \
"v_and_or_b32 v87, v93, s23, v92\n" \
"v_and_or_b32 v88, v81, s22, v92\n" \
"v_and_or_b32 v89, v81, s23, v92\n" \
"v_lshrrev_b32 v93, 8, v81\n" \
"v_and_or_b32 v90, v93, s22, v92\n" \
"v_and_or_b32 v91, v93, s23, v92\n" \
"v_pk_add_f16 v84, v84, s24\n" \
"v_pk_add_f16 v85, v85, s24\n" \
"v_pk_add_f16 v86, v86, s24\n" \
"v_pk_add_f16 v87, v87, s24\n" \
"v_pk_add_f16 v88, v88, s24\n" \
"v_pk_add_f16 v89, v89, s24\n" \
"v_pk_add_f16 v90, v90, s24\n" \
"v_pk_add_f16 v91, v91, s24\n" \
"v_pk_fma_f16 v84, v84, v82, v83\n" \
"v_pk_fma_f16 v85, v85, v95, v83\n" \
"v_pk_fma_f16 v86, v86, v82, v83\n" \
"v_pk_fma_f16 v87, v87, v95, v83\n" \
"v_pk_fma_f16 v88, v88, v82, v83\n" \
"v_pk_fma_f16 v89, v89, v95, v83\n" \
"v_pk_fma_f16 v90, v90, v82, v83\n" \
"v_pk_fma_f16 v91, v91, v95, v83\n" \
"ds_write_b128 %[wb], v[84:87]\n" \
"ds_write_b128 %[wb], v[88:91] offset:16\n" \
"global_load_dwordx2 v[80:81], %[ow], %[W]\n" \
"global_load_dword v94, %[os], %[W]\n" \
"global_load_dwordx2 v[82:83], %[od], %[W]\n" \
"v_add_u32 %[ow], 0x1000, %[ow]\n" \
"v_add_u32 %[os], 0x180, %[os]\n" \
"s_add_u32 s28, s28, 1\n" \
"s_and_b32 s27, s28, 7\n" \
"s_cselect_b32 s27, 0, 0x400\n" \
"s_cmp_lt_u32 s28, vcc_lo\n" \
"s_cselect_b32 s27, s27, 0\n" \
"v_add_u32 %[od], s27, %[od]\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_barrier\n" \
"v_sub_u32 %[wb], %[wb], s21\n" \
"s_sub_u32 s21, 0, s21\n" \
"s_sub_u32 s20, s20, 1\n" \
"s_cmp_lg_u32 s20, 0\n" \
"s_cbranch_scc1 6b\n" \
"s_waitcnt vmcnt(0) lgkmcnt(0)\n" \
"9:\n"
#define VEGA_GEMM_CLOB "memory", "scc", "vcc", "v0", "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8", "v9", "v10", "v11", "v12", "v13", "v14", "v15", "v48", "v49", "v50", "v51", "v52", "v53", "v54", "v55", "v56", "v57", "v58", "v59", "v60", "v61", "v62", "v63", "v64", "v65", "v66", "v67", "v68", "v69", "v70", "v71", "v72", "v73", "v74", "v75", "v76", "v77", "v78", "v79", "v80", "v81", "v82", "v83", "v84", "v85", "v86", "v87", "v88", "v89", "v90", "v91", "v92", "v93", "v94", "v95", "s20", "s21", "s22", "s23", "s24", "s25", "s26", "s27", "s28", "s29", "s30", "s31", "s32", "s33", "s34", "s35", "s36", "s37", "s38", "s39", "s40", "s41", "s42", "s43", "s44", "s45", "s46", "s47", "s48", "s49", "s50", "s51", "s52", "s53", "s54", "s55", "s56", "s57", "s58", "s59", "s60", "s61", "s62", "s63", "s64", "s65", "s66", "s67", "s68", "s69", "s70", "s71", "s72", "s73", "s74", "s75", "s76", "s77", "s78", "s79", "s80", "s81", "s82", "s83", "s84", "s85", "s86", "s87", "s88", "s89", "s90", "s91", "s92", "s93", "s94", "s95", "s96", "s97", "s98", "s99"
#define VEGA_GEMM_STR 144
#define VEGA_GEMM_BUF 18432
