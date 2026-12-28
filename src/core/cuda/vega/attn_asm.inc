// Сгенерировано gen_attn.py, руками не править
#define VEGA_ATTN_ASM \
"s_mov_b64 s[20:21], %2\n" \
"s_mov_b64 s[22:23], %3\n" \
"s_mov_b32 s24, %5\n" \
"s_sub_u32 s25, s24, 1\n" \
"s_mov_b32 s26, 0\n" \
"s_mov_b32 s27, 0x100\n" \
"s_mov_b64 s[28:29], %1\n" \
"v_lshlrev_b32 v98, 8, %0\n" \
"global_load_dwordx4 v[0:3], v98, s[28:29] offset:0\n" \
"global_load_dwordx4 v[4:7], v98, s[28:29] offset:16\n" \
"global_load_dwordx4 v[8:11], v98, s[28:29] offset:32\n" \
"global_load_dwordx4 v[12:15], v98, s[28:29] offset:48\n" \
"global_load_dwordx4 v[16:19], v98, s[28:29] offset:64\n" \
"global_load_dwordx4 v[20:23], v98, s[28:29] offset:80\n" \
"global_load_dwordx4 v[24:27], v98, s[28:29] offset:96\n" \
"global_load_dwordx4 v[28:31], v98, s[28:29] offset:112\n" \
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
"v_mov_b32 v48, 0\n" \
"v_mov_b32 v49, 0\n" \
"v_mov_b32 v50, 0\n" \
"v_mov_b32 v51, 0\n" \
"v_mov_b32 v52, 0\n" \
"v_mov_b32 v53, 0\n" \
"v_mov_b32 v54, 0\n" \
"v_mov_b32 v55, 0\n" \
"v_mov_b32 v56, 0\n" \
"v_mov_b32 v57, 0\n" \
"v_mov_b32 v58, 0\n" \
"v_mov_b32 v59, 0\n" \
"v_mov_b32 v60, 0\n" \
"v_mov_b32 v61, 0\n" \
"v_mov_b32 v62, 0\n" \
"v_mov_b32 v63, 0\n" \
"v_mov_b32 v64, 0\n" \
"v_mov_b32 v65, 0\n" \
"v_mov_b32 v66, 0\n" \
"v_mov_b32 v67, 0\n" \
"v_mov_b32 v68, 0\n" \
"v_mov_b32 v69, 0\n" \
"v_mov_b32 v70, 0\n" \
"v_mov_b32 v71, 0\n" \
"v_mov_b32 v72, 0\n" \
"v_mov_b32 v73, 0\n" \
"v_mov_b32 v74, 0\n" \
"v_mov_b32 v75, 0\n" \
"v_mov_b32 v76, 0\n" \
"v_mov_b32 v77, 0\n" \
"v_mov_b32 v78, 0\n" \
"v_mov_b32 v79, 0\n" \
"v_mov_b32 v80, 0\n" \
"v_mov_b32 v81, 0\n" \
"v_mov_b32 v82, 0\n" \
"v_mov_b32 v83, 0\n" \
"v_mov_b32 v84, 0\n" \
"v_mov_b32 v85, 0\n" \
"v_mov_b32 v86, 0\n" \
"v_mov_b32 v87, 0\n" \
"v_mov_b32 v88, 0\n" \
"v_mov_b32 v89, 0\n" \
"v_mov_b32 v90, 0\n" \
"v_mov_b32 v91, 0\n" \
"v_mov_b32 v92, 0\n" \
"v_mov_b32 v93, 0\n" \
"v_mov_b32 v94, 0\n" \
"v_mov_b32 v95, 0\n" \
"v_mov_b32 v96, 0xff800000\n" \
"v_mov_b32 v97, 0\n" \
"s_waitcnt vmcnt(0)\n" \
"1:\n" \
"v_mov_b32 v98, 0\n" \
"v_mov_b32 v99, 0\n" \
"v_mov_b32 v100, 0\n" \
"v_mov_b32 v101, 0\n" \
"v_mov_b32 v102, 0\n" \
"v_mov_b32 v103, 0\n" \
"v_mov_b32 v104, 0\n" \
"v_mov_b32 v105, 0\n" \
"v_mov_b32 v106, 0\n" \
"v_mov_b32 v107, 0\n" \
"v_mov_b32 v108, 0\n" \
"v_mov_b32 v109, 0\n" \
"v_mov_b32 v110, 0\n" \
"v_mov_b32 v111, 0\n" \
"v_mov_b32 v112, 0\n" \
"v_mov_b32 v113, 0\n" \
"v_mov_b32 v114, 0\n" \
"v_mov_b32 v115, 0\n" \
"v_mov_b32 v116, 0\n" \
"v_mov_b32 v117, 0\n" \
"v_mov_b32 v118, 0\n" \
"v_mov_b32 v119, 0\n" \
"v_mov_b32 v120, 0\n" \
"v_mov_b32 v121, 0\n" \
"s_add_u32 s28, s26, 0\n" \
"s_min_u32 s28, s28, s25\n" \
"s_mul_i32 s28, s28, s27\n" \
"s_add_u32 s30, s28, 64\n" \
"s_add_u32 s29, s26, 1\n" \
"s_min_u32 s29, s29, s25\n" \
"s_mul_i32 s29, s29, s27\n" \
"s_add_u32 s31, s29, 64\n" \
"s_load_dwordx16 s[32:47], s[20:21], s28\n" \
"s_load_dwordx16 s[48:63], s[20:21], s29\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_load_dwordx16 s[64:79], s[20:21], s30\n" \
"s_load_dwordx16 s[80:95], s[20:21], s31\n" \
"v_pk_fma_f16 v98, s32, v0, v98\n" \
"v_pk_fma_f16 v99, s48, v0, v99\n" \
"v_pk_fma_f16 v98, s33, v1, v98\n" \
"v_pk_fma_f16 v99, s49, v1, v99\n" \
"v_pk_fma_f16 v98, s34, v2, v98\n" \
"v_pk_fma_f16 v99, s50, v2, v99\n" \
"v_pk_fma_f16 v98, s35, v3, v98\n" \
"v_pk_fma_f16 v99, s51, v3, v99\n" \
"v_pk_fma_f16 v98, s36, v4, v98\n" \
"v_pk_fma_f16 v99, s52, v4, v99\n" \
"v_pk_fma_f16 v98, s37, v5, v98\n" \
"v_pk_fma_f16 v99, s53, v5, v99\n" \
"v_pk_fma_f16 v98, s38, v6, v98\n" \
"v_pk_fma_f16 v99, s54, v6, v99\n" \
"v_pk_fma_f16 v98, s39, v7, v98\n" \
"v_pk_fma_f16 v99, s55, v7, v99\n" \
"v_pk_fma_f16 v98, s40, v8, v98\n" \
"v_pk_fma_f16 v99, s56, v8, v99\n" \
"v_pk_fma_f16 v98, s41, v9, v98\n" \
"v_pk_fma_f16 v99, s57, v9, v99\n" \
"v_pk_fma_f16 v98, s42, v10, v98\n" \
"v_pk_fma_f16 v99, s58, v10, v99\n" \
"v_pk_fma_f16 v98, s43, v11, v98\n" \
"v_pk_fma_f16 v99, s59, v11, v99\n" \
"v_pk_fma_f16 v98, s44, v12, v98\n" \
"v_pk_fma_f16 v99, s60, v12, v99\n" \
"v_pk_fma_f16 v98, s45, v13, v98\n" \
"v_pk_fma_f16 v99, s61, v13, v99\n" \
"v_pk_fma_f16 v98, s46, v14, v98\n" \
"v_pk_fma_f16 v99, s62, v14, v99\n" \
"v_pk_fma_f16 v98, s47, v15, v98\n" \
"v_pk_fma_f16 v99, s63, v15, v99\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_add_u32 s28, s26, 2\n" \
"s_min_u32 s28, s28, s25\n" \
"s_mul_i32 s28, s28, s27\n" \
"s_add_u32 s30, s28, 64\n" \
"s_add_u32 s29, s26, 3\n" \
"s_min_u32 s29, s29, s25\n" \
"s_mul_i32 s29, s29, s27\n" \
"s_add_u32 s31, s29, 64\n" \
"s_load_dwordx16 s[32:47], s[20:21], s28\n" \
"s_load_dwordx16 s[48:63], s[20:21], s29\n" \
"v_pk_fma_f16 v98, s64, v16, v98\n" \
"v_pk_fma_f16 v99, s80, v16, v99\n" \
"v_pk_fma_f16 v98, s65, v17, v98\n" \
"v_pk_fma_f16 v99, s81, v17, v99\n" \
"v_pk_fma_f16 v98, s66, v18, v98\n" \
"v_pk_fma_f16 v99, s82, v18, v99\n" \
"v_pk_fma_f16 v98, s67, v19, v98\n" \
"v_pk_fma_f16 v99, s83, v19, v99\n" \
"v_pk_fma_f16 v98, s68, v20, v98\n" \
"v_pk_fma_f16 v99, s84, v20, v99\n" \
"v_pk_fma_f16 v98, s69, v21, v98\n" \
"v_pk_fma_f16 v99, s85, v21, v99\n" \
"v_pk_fma_f16 v98, s70, v22, v98\n" \
"v_pk_fma_f16 v99, s86, v22, v99\n" \
"v_pk_fma_f16 v98, s71, v23, v98\n" \
"v_pk_fma_f16 v99, s87, v23, v99\n" \
"v_pk_fma_f16 v98, s72, v24, v98\n" \
"v_pk_fma_f16 v99, s88, v24, v99\n" \
"v_pk_fma_f16 v98, s73, v25, v98\n" \
"v_pk_fma_f16 v99, s89, v25, v99\n" \
"v_pk_fma_f16 v98, s74, v26, v98\n" \
"v_pk_fma_f16 v99, s90, v26, v99\n" \
"v_pk_fma_f16 v98, s75, v27, v98\n" \
"v_pk_fma_f16 v99, s91, v27, v99\n" \
"v_pk_fma_f16 v98, s76, v28, v98\n" \
"v_pk_fma_f16 v99, s92, v28, v99\n" \
"v_pk_fma_f16 v98, s77, v29, v98\n" \
"v_pk_fma_f16 v99, s93, v29, v99\n" \
"v_pk_fma_f16 v98, s78, v30, v98\n" \
"v_pk_fma_f16 v99, s94, v30, v99\n" \
"v_pk_fma_f16 v98, s79, v31, v98\n" \
"v_pk_fma_f16 v99, s95, v31, v99\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_load_dwordx16 s[64:79], s[20:21], s30\n" \
"s_load_dwordx16 s[80:95], s[20:21], s31\n" \
"v_pk_fma_f16 v100, s32, v0, v100\n" \
"v_pk_fma_f16 v101, s48, v0, v101\n" \
"v_pk_fma_f16 v100, s33, v1, v100\n" \
"v_pk_fma_f16 v101, s49, v1, v101\n" \
"v_pk_fma_f16 v100, s34, v2, v100\n" \
"v_pk_fma_f16 v101, s50, v2, v101\n" \
"v_pk_fma_f16 v100, s35, v3, v100\n" \
"v_pk_fma_f16 v101, s51, v3, v101\n" \
"v_pk_fma_f16 v100, s36, v4, v100\n" \
"v_pk_fma_f16 v101, s52, v4, v101\n" \
"v_pk_fma_f16 v100, s37, v5, v100\n" \
"v_pk_fma_f16 v101, s53, v5, v101\n" \
"v_pk_fma_f16 v100, s38, v6, v100\n" \
"v_pk_fma_f16 v101, s54, v6, v101\n" \
"v_pk_fma_f16 v100, s39, v7, v100\n" \
"v_pk_fma_f16 v101, s55, v7, v101\n" \
"v_pk_fma_f16 v100, s40, v8, v100\n" \
"v_pk_fma_f16 v101, s56, v8, v101\n" \
"v_pk_fma_f16 v100, s41, v9, v100\n" \
"v_pk_fma_f16 v101, s57, v9, v101\n" \
"v_pk_fma_f16 v100, s42, v10, v100\n" \
"v_pk_fma_f16 v101, s58, v10, v101\n" \
"v_pk_fma_f16 v100, s43, v11, v100\n" \
"v_pk_fma_f16 v101, s59, v11, v101\n" \
"v_pk_fma_f16 v100, s44, v12, v100\n" \
"v_pk_fma_f16 v101, s60, v12, v101\n" \
"v_pk_fma_f16 v100, s45, v13, v100\n" \
"v_pk_fma_f16 v101, s61, v13, v101\n" \
"v_pk_fma_f16 v100, s46, v14, v100\n" \
"v_pk_fma_f16 v101, s62, v14, v101\n" \
"v_pk_fma_f16 v100, s47, v15, v100\n" \
"v_pk_fma_f16 v101, s63, v15, v101\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_add_u32 s28, s26, 4\n" \
"s_min_u32 s28, s28, s25\n" \
"s_mul_i32 s28, s28, s27\n" \
"s_add_u32 s30, s28, 64\n" \
"s_add_u32 s29, s26, 5\n" \
"s_min_u32 s29, s29, s25\n" \
"s_mul_i32 s29, s29, s27\n" \
"s_add_u32 s31, s29, 64\n" \
"s_load_dwordx16 s[32:47], s[20:21], s28\n" \
"s_load_dwordx16 s[48:63], s[20:21], s29\n" \
"v_pk_fma_f16 v100, s64, v16, v100\n" \
"v_pk_fma_f16 v101, s80, v16, v101\n" \
"v_pk_fma_f16 v100, s65, v17, v100\n" \
"v_pk_fma_f16 v101, s81, v17, v101\n" \
"v_pk_fma_f16 v100, s66, v18, v100\n" \
"v_pk_fma_f16 v101, s82, v18, v101\n" \
"v_pk_fma_f16 v100, s67, v19, v100\n" \
"v_pk_fma_f16 v101, s83, v19, v101\n" \
"v_pk_fma_f16 v100, s68, v20, v100\n" \
"v_pk_fma_f16 v101, s84, v20, v101\n" \
"v_pk_fma_f16 v100, s69, v21, v100\n" \
"v_pk_fma_f16 v101, s85, v21, v101\n" \
"v_pk_fma_f16 v100, s70, v22, v100\n" \
"v_pk_fma_f16 v101, s86, v22, v101\n" \
"v_pk_fma_f16 v100, s71, v23, v100\n" \
"v_pk_fma_f16 v101, s87, v23, v101\n" \
"v_pk_fma_f16 v100, s72, v24, v100\n" \
"v_pk_fma_f16 v101, s88, v24, v101\n" \
"v_pk_fma_f16 v100, s73, v25, v100\n" \
"v_pk_fma_f16 v101, s89, v25, v101\n" \
"v_pk_fma_f16 v100, s74, v26, v100\n" \
"v_pk_fma_f16 v101, s90, v26, v101\n" \
"v_pk_fma_f16 v100, s75, v27, v100\n" \
"v_pk_fma_f16 v101, s91, v27, v101\n" \
"v_pk_fma_f16 v100, s76, v28, v100\n" \
"v_pk_fma_f16 v101, s92, v28, v101\n" \
"v_pk_fma_f16 v100, s77, v29, v100\n" \
"v_pk_fma_f16 v101, s93, v29, v101\n" \
"v_pk_fma_f16 v100, s78, v30, v100\n" \
"v_pk_fma_f16 v101, s94, v30, v101\n" \
"v_pk_fma_f16 v100, s79, v31, v100\n" \
"v_pk_fma_f16 v101, s95, v31, v101\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_load_dwordx16 s[64:79], s[20:21], s30\n" \
"s_load_dwordx16 s[80:95], s[20:21], s31\n" \
"v_pk_fma_f16 v102, s32, v0, v102\n" \
"v_pk_fma_f16 v103, s48, v0, v103\n" \
"v_pk_fma_f16 v102, s33, v1, v102\n" \
"v_pk_fma_f16 v103, s49, v1, v103\n" \
"v_pk_fma_f16 v102, s34, v2, v102\n" \
"v_pk_fma_f16 v103, s50, v2, v103\n" \
"v_pk_fma_f16 v102, s35, v3, v102\n" \
"v_pk_fma_f16 v103, s51, v3, v103\n" \
"v_pk_fma_f16 v102, s36, v4, v102\n" \
"v_pk_fma_f16 v103, s52, v4, v103\n" \
"v_pk_fma_f16 v102, s37, v5, v102\n" \
"v_pk_fma_f16 v103, s53, v5, v103\n" \
"v_pk_fma_f16 v102, s38, v6, v102\n" \
"v_pk_fma_f16 v103, s54, v6, v103\n" \
"v_pk_fma_f16 v102, s39, v7, v102\n" \
"v_pk_fma_f16 v103, s55, v7, v103\n" \
"v_pk_fma_f16 v102, s40, v8, v102\n" \
"v_pk_fma_f16 v103, s56, v8, v103\n" \
"v_pk_fma_f16 v102, s41, v9, v102\n" \
"v_pk_fma_f16 v103, s57, v9, v103\n" \
"v_pk_fma_f16 v102, s42, v10, v102\n" \
"v_pk_fma_f16 v103, s58, v10, v103\n" \
"v_pk_fma_f16 v102, s43, v11, v102\n" \
"v_pk_fma_f16 v103, s59, v11, v103\n" \
"v_pk_fma_f16 v102, s44, v12, v102\n" \
"v_pk_fma_f16 v103, s60, v12, v103\n" \
"v_pk_fma_f16 v102, s45, v13, v102\n" \
"v_pk_fma_f16 v103, s61, v13, v103\n" \
"v_pk_fma_f16 v102, s46, v14, v102\n" \
"v_pk_fma_f16 v103, s62, v14, v103\n" \
"v_pk_fma_f16 v102, s47, v15, v102\n" \
"v_pk_fma_f16 v103, s63, v15, v103\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_add_u32 s28, s26, 6\n" \
"s_min_u32 s28, s28, s25\n" \
"s_mul_i32 s28, s28, s27\n" \
"s_add_u32 s30, s28, 64\n" \
"s_add_u32 s29, s26, 7\n" \
"s_min_u32 s29, s29, s25\n" \
"s_mul_i32 s29, s29, s27\n" \
"s_add_u32 s31, s29, 64\n" \
"s_load_dwordx16 s[32:47], s[20:21], s28\n" \
"s_load_dwordx16 s[48:63], s[20:21], s29\n" \
"v_pk_fma_f16 v102, s64, v16, v102\n" \
"v_pk_fma_f16 v103, s80, v16, v103\n" \
"v_pk_fma_f16 v102, s65, v17, v102\n" \
"v_pk_fma_f16 v103, s81, v17, v103\n" \
"v_pk_fma_f16 v102, s66, v18, v102\n" \
"v_pk_fma_f16 v103, s82, v18, v103\n" \
"v_pk_fma_f16 v102, s67, v19, v102\n" \
"v_pk_fma_f16 v103, s83, v19, v103\n" \
"v_pk_fma_f16 v102, s68, v20, v102\n" \
"v_pk_fma_f16 v103, s84, v20, v103\n" \
"v_pk_fma_f16 v102, s69, v21, v102\n" \
"v_pk_fma_f16 v103, s85, v21, v103\n" \
"v_pk_fma_f16 v102, s70, v22, v102\n" \
"v_pk_fma_f16 v103, s86, v22, v103\n" \
"v_pk_fma_f16 v102, s71, v23, v102\n" \
"v_pk_fma_f16 v103, s87, v23, v103\n" \
"v_pk_fma_f16 v102, s72, v24, v102\n" \
"v_pk_fma_f16 v103, s88, v24, v103\n" \
"v_pk_fma_f16 v102, s73, v25, v102\n" \
"v_pk_fma_f16 v103, s89, v25, v103\n" \
"v_pk_fma_f16 v102, s74, v26, v102\n" \
"v_pk_fma_f16 v103, s90, v26, v103\n" \
"v_pk_fma_f16 v102, s75, v27, v102\n" \
"v_pk_fma_f16 v103, s91, v27, v103\n" \
"v_pk_fma_f16 v102, s76, v28, v102\n" \
"v_pk_fma_f16 v103, s92, v28, v103\n" \
"v_pk_fma_f16 v102, s77, v29, v102\n" \
"v_pk_fma_f16 v103, s93, v29, v103\n" \
"v_pk_fma_f16 v102, s78, v30, v102\n" \
"v_pk_fma_f16 v103, s94, v30, v103\n" \
"v_pk_fma_f16 v102, s79, v31, v102\n" \
"v_pk_fma_f16 v103, s95, v31, v103\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_load_dwordx16 s[64:79], s[20:21], s30\n" \
"s_load_dwordx16 s[80:95], s[20:21], s31\n" \
"v_pk_fma_f16 v104, s32, v0, v104\n" \
"v_pk_fma_f16 v105, s48, v0, v105\n" \
"v_pk_fma_f16 v104, s33, v1, v104\n" \
"v_pk_fma_f16 v105, s49, v1, v105\n" \
"v_pk_fma_f16 v104, s34, v2, v104\n" \
"v_pk_fma_f16 v105, s50, v2, v105\n" \
"v_pk_fma_f16 v104, s35, v3, v104\n" \
"v_pk_fma_f16 v105, s51, v3, v105\n" \
"v_pk_fma_f16 v104, s36, v4, v104\n" \
"v_pk_fma_f16 v105, s52, v4, v105\n" \
"v_pk_fma_f16 v104, s37, v5, v104\n" \
"v_pk_fma_f16 v105, s53, v5, v105\n" \
"v_pk_fma_f16 v104, s38, v6, v104\n" \
"v_pk_fma_f16 v105, s54, v6, v105\n" \
"v_pk_fma_f16 v104, s39, v7, v104\n" \
"v_pk_fma_f16 v105, s55, v7, v105\n" \
"v_pk_fma_f16 v104, s40, v8, v104\n" \
"v_pk_fma_f16 v105, s56, v8, v105\n" \
"v_pk_fma_f16 v104, s41, v9, v104\n" \
"v_pk_fma_f16 v105, s57, v9, v105\n" \
"v_pk_fma_f16 v104, s42, v10, v104\n" \
"v_pk_fma_f16 v105, s58, v10, v105\n" \
"v_pk_fma_f16 v104, s43, v11, v104\n" \
"v_pk_fma_f16 v105, s59, v11, v105\n" \
"v_pk_fma_f16 v104, s44, v12, v104\n" \
"v_pk_fma_f16 v105, s60, v12, v105\n" \
"v_pk_fma_f16 v104, s45, v13, v104\n" \
"v_pk_fma_f16 v105, s61, v13, v105\n" \
"v_pk_fma_f16 v104, s46, v14, v104\n" \
"v_pk_fma_f16 v105, s62, v14, v105\n" \
"v_pk_fma_f16 v104, s47, v15, v104\n" \
"v_pk_fma_f16 v105, s63, v15, v105\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_add_u32 s28, s26, 8\n" \
"s_min_u32 s28, s28, s25\n" \
"s_mul_i32 s28, s28, s27\n" \
"s_add_u32 s30, s28, 64\n" \
"s_add_u32 s29, s26, 9\n" \
"s_min_u32 s29, s29, s25\n" \
"s_mul_i32 s29, s29, s27\n" \
"s_add_u32 s31, s29, 64\n" \
"s_load_dwordx16 s[32:47], s[20:21], s28\n" \
"s_load_dwordx16 s[48:63], s[20:21], s29\n" \
"v_pk_fma_f16 v104, s64, v16, v104\n" \
"v_pk_fma_f16 v105, s80, v16, v105\n" \
"v_pk_fma_f16 v104, s65, v17, v104\n" \
"v_pk_fma_f16 v105, s81, v17, v105\n" \
"v_pk_fma_f16 v104, s66, v18, v104\n" \
"v_pk_fma_f16 v105, s82, v18, v105\n" \
"v_pk_fma_f16 v104, s67, v19, v104\n" \
"v_pk_fma_f16 v105, s83, v19, v105\n" \
"v_pk_fma_f16 v104, s68, v20, v104\n" \
"v_pk_fma_f16 v105, s84, v20, v105\n" \
"v_pk_fma_f16 v104, s69, v21, v104\n" \
"v_pk_fma_f16 v105, s85, v21, v105\n" \
"v_pk_fma_f16 v104, s70, v22, v104\n" \
"v_pk_fma_f16 v105, s86, v22, v105\n" \
"v_pk_fma_f16 v104, s71, v23, v104\n" \
"v_pk_fma_f16 v105, s87, v23, v105\n" \
"v_pk_fma_f16 v104, s72, v24, v104\n" \
"v_pk_fma_f16 v105, s88, v24, v105\n" \
"v_pk_fma_f16 v104, s73, v25, v104\n" \
"v_pk_fma_f16 v105, s89, v25, v105\n" \
"v_pk_fma_f16 v104, s74, v26, v104\n" \
"v_pk_fma_f16 v105, s90, v26, v105\n" \
"v_pk_fma_f16 v104, s75, v27, v104\n" \
"v_pk_fma_f16 v105, s91, v27, v105\n" \
"v_pk_fma_f16 v104, s76, v28, v104\n" \
"v_pk_fma_f16 v105, s92, v28, v105\n" \
"v_pk_fma_f16 v104, s77, v29, v104\n" \
"v_pk_fma_f16 v105, s93, v29, v105\n" \
"v_pk_fma_f16 v104, s78, v30, v104\n" \
"v_pk_fma_f16 v105, s94, v30, v105\n" \
"v_pk_fma_f16 v104, s79, v31, v104\n" \
"v_pk_fma_f16 v105, s95, v31, v105\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_load_dwordx16 s[64:79], s[20:21], s30\n" \
"s_load_dwordx16 s[80:95], s[20:21], s31\n" \
"v_pk_fma_f16 v106, s32, v0, v106\n" \
"v_pk_fma_f16 v107, s48, v0, v107\n" \
"v_pk_fma_f16 v106, s33, v1, v106\n" \
"v_pk_fma_f16 v107, s49, v1, v107\n" \
"v_pk_fma_f16 v106, s34, v2, v106\n" \
"v_pk_fma_f16 v107, s50, v2, v107\n" \
"v_pk_fma_f16 v106, s35, v3, v106\n" \
"v_pk_fma_f16 v107, s51, v3, v107\n" \
"v_pk_fma_f16 v106, s36, v4, v106\n" \
"v_pk_fma_f16 v107, s52, v4, v107\n" \
"v_pk_fma_f16 v106, s37, v5, v106\n" \
"v_pk_fma_f16 v107, s53, v5, v107\n" \
"v_pk_fma_f16 v106, s38, v6, v106\n" \
"v_pk_fma_f16 v107, s54, v6, v107\n" \
"v_pk_fma_f16 v106, s39, v7, v106\n" \
"v_pk_fma_f16 v107, s55, v7, v107\n" \
"v_pk_fma_f16 v106, s40, v8, v106\n" \
"v_pk_fma_f16 v107, s56, v8, v107\n" \
"v_pk_fma_f16 v106, s41, v9, v106\n" \
"v_pk_fma_f16 v107, s57, v9, v107\n" \
"v_pk_fma_f16 v106, s42, v10, v106\n" \
"v_pk_fma_f16 v107, s58, v10, v107\n" \
"v_pk_fma_f16 v106, s43, v11, v106\n" \
"v_pk_fma_f16 v107, s59, v11, v107\n" \
"v_pk_fma_f16 v106, s44, v12, v106\n" \
"v_pk_fma_f16 v107, s60, v12, v107\n" \
"v_pk_fma_f16 v106, s45, v13, v106\n" \
"v_pk_fma_f16 v107, s61, v13, v107\n" \
"v_pk_fma_f16 v106, s46, v14, v106\n" \
"v_pk_fma_f16 v107, s62, v14, v107\n" \
"v_pk_fma_f16 v106, s47, v15, v106\n" \
"v_pk_fma_f16 v107, s63, v15, v107\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_add_u32 s28, s26, 10\n" \
"s_min_u32 s28, s28, s25\n" \
"s_mul_i32 s28, s28, s27\n" \
"s_add_u32 s30, s28, 64\n" \
"s_add_u32 s29, s26, 11\n" \
"s_min_u32 s29, s29, s25\n" \
"s_mul_i32 s29, s29, s27\n" \
"s_add_u32 s31, s29, 64\n" \
"s_load_dwordx16 s[32:47], s[20:21], s28\n" \
"s_load_dwordx16 s[48:63], s[20:21], s29\n" \
"v_pk_fma_f16 v106, s64, v16, v106\n" \
"v_pk_fma_f16 v107, s80, v16, v107\n" \
"v_pk_fma_f16 v106, s65, v17, v106\n" \
"v_pk_fma_f16 v107, s81, v17, v107\n" \
"v_pk_fma_f16 v106, s66, v18, v106\n" \
"v_pk_fma_f16 v107, s82, v18, v107\n" \
"v_pk_fma_f16 v106, s67, v19, v106\n" \
"v_pk_fma_f16 v107, s83, v19, v107\n" \
"v_pk_fma_f16 v106, s68, v20, v106\n" \
"v_pk_fma_f16 v107, s84, v20, v107\n" \
"v_pk_fma_f16 v106, s69, v21, v106\n" \
"v_pk_fma_f16 v107, s85, v21, v107\n" \
"v_pk_fma_f16 v106, s70, v22, v106\n" \
"v_pk_fma_f16 v107, s86, v22, v107\n" \
"v_pk_fma_f16 v106, s71, v23, v106\n" \
"v_pk_fma_f16 v107, s87, v23, v107\n" \
"v_pk_fma_f16 v106, s72, v24, v106\n" \
"v_pk_fma_f16 v107, s88, v24, v107\n" \
"v_pk_fma_f16 v106, s73, v25, v106\n" \
"v_pk_fma_f16 v107, s89, v25, v107\n" \
"v_pk_fma_f16 v106, s74, v26, v106\n" \
"v_pk_fma_f16 v107, s90, v26, v107\n" \
"v_pk_fma_f16 v106, s75, v27, v106\n" \
"v_pk_fma_f16 v107, s91, v27, v107\n" \
"v_pk_fma_f16 v106, s76, v28, v106\n" \
"v_pk_fma_f16 v107, s92, v28, v107\n" \
"v_pk_fma_f16 v106, s77, v29, v106\n" \
"v_pk_fma_f16 v107, s93, v29, v107\n" \
"v_pk_fma_f16 v106, s78, v30, v106\n" \
"v_pk_fma_f16 v107, s94, v30, v107\n" \
"v_pk_fma_f16 v106, s79, v31, v106\n" \
"v_pk_fma_f16 v107, s95, v31, v107\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_load_dwordx16 s[64:79], s[20:21], s30\n" \
"s_load_dwordx16 s[80:95], s[20:21], s31\n" \
"v_pk_fma_f16 v108, s32, v0, v108\n" \
"v_pk_fma_f16 v109, s48, v0, v109\n" \
"v_pk_fma_f16 v108, s33, v1, v108\n" \
"v_pk_fma_f16 v109, s49, v1, v109\n" \
"v_pk_fma_f16 v108, s34, v2, v108\n" \
"v_pk_fma_f16 v109, s50, v2, v109\n" \
"v_pk_fma_f16 v108, s35, v3, v108\n" \
"v_pk_fma_f16 v109, s51, v3, v109\n" \
"v_pk_fma_f16 v108, s36, v4, v108\n" \
"v_pk_fma_f16 v109, s52, v4, v109\n" \
"v_pk_fma_f16 v108, s37, v5, v108\n" \
"v_pk_fma_f16 v109, s53, v5, v109\n" \
"v_pk_fma_f16 v108, s38, v6, v108\n" \
"v_pk_fma_f16 v109, s54, v6, v109\n" \
"v_pk_fma_f16 v108, s39, v7, v108\n" \
"v_pk_fma_f16 v109, s55, v7, v109\n" \
"v_pk_fma_f16 v108, s40, v8, v108\n" \
"v_pk_fma_f16 v109, s56, v8, v109\n" \
"v_pk_fma_f16 v108, s41, v9, v108\n" \
"v_pk_fma_f16 v109, s57, v9, v109\n" \
"v_pk_fma_f16 v108, s42, v10, v108\n" \
"v_pk_fma_f16 v109, s58, v10, v109\n" \
"v_pk_fma_f16 v108, s43, v11, v108\n" \
"v_pk_fma_f16 v109, s59, v11, v109\n" \
"v_pk_fma_f16 v108, s44, v12, v108\n" \
"v_pk_fma_f16 v109, s60, v12, v109\n" \
"v_pk_fma_f16 v108, s45, v13, v108\n" \
"v_pk_fma_f16 v109, s61, v13, v109\n" \
"v_pk_fma_f16 v108, s46, v14, v108\n" \
"v_pk_fma_f16 v109, s62, v14, v109\n" \
"v_pk_fma_f16 v108, s47, v15, v108\n" \
"v_pk_fma_f16 v109, s63, v15, v109\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_add_u32 s28, s26, 12\n" \
"s_min_u32 s28, s28, s25\n" \
"s_mul_i32 s28, s28, s27\n" \
"s_add_u32 s30, s28, 64\n" \
"s_add_u32 s29, s26, 13\n" \
"s_min_u32 s29, s29, s25\n" \
"s_mul_i32 s29, s29, s27\n" \
"s_add_u32 s31, s29, 64\n" \
"s_load_dwordx16 s[32:47], s[20:21], s28\n" \
"s_load_dwordx16 s[48:63], s[20:21], s29\n" \
"v_pk_fma_f16 v108, s64, v16, v108\n" \
"v_pk_fma_f16 v109, s80, v16, v109\n" \
"v_pk_fma_f16 v108, s65, v17, v108\n" \
"v_pk_fma_f16 v109, s81, v17, v109\n" \
"v_pk_fma_f16 v108, s66, v18, v108\n" \
"v_pk_fma_f16 v109, s82, v18, v109\n" \
"v_pk_fma_f16 v108, s67, v19, v108\n" \
"v_pk_fma_f16 v109, s83, v19, v109\n" \
"v_pk_fma_f16 v108, s68, v20, v108\n" \
"v_pk_fma_f16 v109, s84, v20, v109\n" \
"v_pk_fma_f16 v108, s69, v21, v108\n" \
"v_pk_fma_f16 v109, s85, v21, v109\n" \
"v_pk_fma_f16 v108, s70, v22, v108\n" \
"v_pk_fma_f16 v109, s86, v22, v109\n" \
"v_pk_fma_f16 v108, s71, v23, v108\n" \
"v_pk_fma_f16 v109, s87, v23, v109\n" \
"v_pk_fma_f16 v108, s72, v24, v108\n" \
"v_pk_fma_f16 v109, s88, v24, v109\n" \
"v_pk_fma_f16 v108, s73, v25, v108\n" \
"v_pk_fma_f16 v109, s89, v25, v109\n" \
"v_pk_fma_f16 v108, s74, v26, v108\n" \
"v_pk_fma_f16 v109, s90, v26, v109\n" \
"v_pk_fma_f16 v108, s75, v27, v108\n" \
"v_pk_fma_f16 v109, s91, v27, v109\n" \
"v_pk_fma_f16 v108, s76, v28, v108\n" \
"v_pk_fma_f16 v109, s92, v28, v109\n" \
"v_pk_fma_f16 v108, s77, v29, v108\n" \
"v_pk_fma_f16 v109, s93, v29, v109\n" \
"v_pk_fma_f16 v108, s78, v30, v108\n" \
"v_pk_fma_f16 v109, s94, v30, v109\n" \
"v_pk_fma_f16 v108, s79, v31, v108\n" \
"v_pk_fma_f16 v109, s95, v31, v109\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_load_dwordx16 s[64:79], s[20:21], s30\n" \
"s_load_dwordx16 s[80:95], s[20:21], s31\n" \
"v_pk_fma_f16 v110, s32, v0, v110\n" \
"v_pk_fma_f16 v111, s48, v0, v111\n" \
"v_pk_fma_f16 v110, s33, v1, v110\n" \
"v_pk_fma_f16 v111, s49, v1, v111\n" \
"v_pk_fma_f16 v110, s34, v2, v110\n" \
"v_pk_fma_f16 v111, s50, v2, v111\n" \
"v_pk_fma_f16 v110, s35, v3, v110\n" \
"v_pk_fma_f16 v111, s51, v3, v111\n" \
"v_pk_fma_f16 v110, s36, v4, v110\n" \
"v_pk_fma_f16 v111, s52, v4, v111\n" \
"v_pk_fma_f16 v110, s37, v5, v110\n" \
"v_pk_fma_f16 v111, s53, v5, v111\n" \
"v_pk_fma_f16 v110, s38, v6, v110\n" \
"v_pk_fma_f16 v111, s54, v6, v111\n" \
"v_pk_fma_f16 v110, s39, v7, v110\n" \
"v_pk_fma_f16 v111, s55, v7, v111\n" \
"v_pk_fma_f16 v110, s40, v8, v110\n" \
"v_pk_fma_f16 v111, s56, v8, v111\n" \
"v_pk_fma_f16 v110, s41, v9, v110\n" \
"v_pk_fma_f16 v111, s57, v9, v111\n" \
"v_pk_fma_f16 v110, s42, v10, v110\n" \
"v_pk_fma_f16 v111, s58, v10, v111\n" \
"v_pk_fma_f16 v110, s43, v11, v110\n" \
"v_pk_fma_f16 v111, s59, v11, v111\n" \
"v_pk_fma_f16 v110, s44, v12, v110\n" \
"v_pk_fma_f16 v111, s60, v12, v111\n" \
"v_pk_fma_f16 v110, s45, v13, v110\n" \
"v_pk_fma_f16 v111, s61, v13, v111\n" \
"v_pk_fma_f16 v110, s46, v14, v110\n" \
"v_pk_fma_f16 v111, s62, v14, v111\n" \
"v_pk_fma_f16 v110, s47, v15, v110\n" \
"v_pk_fma_f16 v111, s63, v15, v111\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_add_u32 s28, s26, 14\n" \
"s_min_u32 s28, s28, s25\n" \
"s_mul_i32 s28, s28, s27\n" \
"s_add_u32 s30, s28, 64\n" \
"s_add_u32 s29, s26, 15\n" \
"s_min_u32 s29, s29, s25\n" \
"s_mul_i32 s29, s29, s27\n" \
"s_add_u32 s31, s29, 64\n" \
"s_load_dwordx16 s[32:47], s[20:21], s28\n" \
"s_load_dwordx16 s[48:63], s[20:21], s29\n" \
"v_pk_fma_f16 v110, s64, v16, v110\n" \
"v_pk_fma_f16 v111, s80, v16, v111\n" \
"v_pk_fma_f16 v110, s65, v17, v110\n" \
"v_pk_fma_f16 v111, s81, v17, v111\n" \
"v_pk_fma_f16 v110, s66, v18, v110\n" \
"v_pk_fma_f16 v111, s82, v18, v111\n" \
"v_pk_fma_f16 v110, s67, v19, v110\n" \
"v_pk_fma_f16 v111, s83, v19, v111\n" \
"v_pk_fma_f16 v110, s68, v20, v110\n" \
"v_pk_fma_f16 v111, s84, v20, v111\n" \
"v_pk_fma_f16 v110, s69, v21, v110\n" \
"v_pk_fma_f16 v111, s85, v21, v111\n" \
"v_pk_fma_f16 v110, s70, v22, v110\n" \
"v_pk_fma_f16 v111, s86, v22, v111\n" \
"v_pk_fma_f16 v110, s71, v23, v110\n" \
"v_pk_fma_f16 v111, s87, v23, v111\n" \
"v_pk_fma_f16 v110, s72, v24, v110\n" \
"v_pk_fma_f16 v111, s88, v24, v111\n" \
"v_pk_fma_f16 v110, s73, v25, v110\n" \
"v_pk_fma_f16 v111, s89, v25, v111\n" \
"v_pk_fma_f16 v110, s74, v26, v110\n" \
"v_pk_fma_f16 v111, s90, v26, v111\n" \
"v_pk_fma_f16 v110, s75, v27, v110\n" \
"v_pk_fma_f16 v111, s91, v27, v111\n" \
"v_pk_fma_f16 v110, s76, v28, v110\n" \
"v_pk_fma_f16 v111, s92, v28, v111\n" \
"v_pk_fma_f16 v110, s77, v29, v110\n" \
"v_pk_fma_f16 v111, s93, v29, v111\n" \
"v_pk_fma_f16 v110, s78, v30, v110\n" \
"v_pk_fma_f16 v111, s94, v30, v111\n" \
"v_pk_fma_f16 v110, s79, v31, v110\n" \
"v_pk_fma_f16 v111, s95, v31, v111\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_load_dwordx16 s[64:79], s[20:21], s30\n" \
"s_load_dwordx16 s[80:95], s[20:21], s31\n" \
"v_pk_fma_f16 v112, s32, v0, v112\n" \
"v_pk_fma_f16 v113, s48, v0, v113\n" \
"v_pk_fma_f16 v112, s33, v1, v112\n" \
"v_pk_fma_f16 v113, s49, v1, v113\n" \
"v_pk_fma_f16 v112, s34, v2, v112\n" \
"v_pk_fma_f16 v113, s50, v2, v113\n" \
"v_pk_fma_f16 v112, s35, v3, v112\n" \
"v_pk_fma_f16 v113, s51, v3, v113\n" \
"v_pk_fma_f16 v112, s36, v4, v112\n" \
"v_pk_fma_f16 v113, s52, v4, v113\n" \
"v_pk_fma_f16 v112, s37, v5, v112\n" \
"v_pk_fma_f16 v113, s53, v5, v113\n" \
"v_pk_fma_f16 v112, s38, v6, v112\n" \
"v_pk_fma_f16 v113, s54, v6, v113\n" \
"v_pk_fma_f16 v112, s39, v7, v112\n" \
"v_pk_fma_f16 v113, s55, v7, v113\n" \
"v_pk_fma_f16 v112, s40, v8, v112\n" \
"v_pk_fma_f16 v113, s56, v8, v113\n" \
"v_pk_fma_f16 v112, s41, v9, v112\n" \
"v_pk_fma_f16 v113, s57, v9, v113\n" \
"v_pk_fma_f16 v112, s42, v10, v112\n" \
"v_pk_fma_f16 v113, s58, v10, v113\n" \
"v_pk_fma_f16 v112, s43, v11, v112\n" \
"v_pk_fma_f16 v113, s59, v11, v113\n" \
"v_pk_fma_f16 v112, s44, v12, v112\n" \
"v_pk_fma_f16 v113, s60, v12, v113\n" \
"v_pk_fma_f16 v112, s45, v13, v112\n" \
"v_pk_fma_f16 v113, s61, v13, v113\n" \
"v_pk_fma_f16 v112, s46, v14, v112\n" \
"v_pk_fma_f16 v113, s62, v14, v113\n" \
"v_pk_fma_f16 v112, s47, v15, v112\n" \
"v_pk_fma_f16 v113, s63, v15, v113\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_add_u32 s28, s26, 16\n" \
"s_min_u32 s28, s28, s25\n" \
"s_mul_i32 s28, s28, s27\n" \
"s_add_u32 s30, s28, 64\n" \
"s_add_u32 s29, s26, 17\n" \
"s_min_u32 s29, s29, s25\n" \
"s_mul_i32 s29, s29, s27\n" \
"s_add_u32 s31, s29, 64\n" \
"s_load_dwordx16 s[32:47], s[20:21], s28\n" \
"s_load_dwordx16 s[48:63], s[20:21], s29\n" \
"v_pk_fma_f16 v112, s64, v16, v112\n" \
"v_pk_fma_f16 v113, s80, v16, v113\n" \
"v_pk_fma_f16 v112, s65, v17, v112\n" \
"v_pk_fma_f16 v113, s81, v17, v113\n" \
"v_pk_fma_f16 v112, s66, v18, v112\n" \
"v_pk_fma_f16 v113, s82, v18, v113\n" \
"v_pk_fma_f16 v112, s67, v19, v112\n" \
"v_pk_fma_f16 v113, s83, v19, v113\n" \
"v_pk_fma_f16 v112, s68, v20, v112\n" \
"v_pk_fma_f16 v113, s84, v20, v113\n" \
"v_pk_fma_f16 v112, s69, v21, v112\n" \
"v_pk_fma_f16 v113, s85, v21, v113\n" \
"v_pk_fma_f16 v112, s70, v22, v112\n" \
"v_pk_fma_f16 v113, s86, v22, v113\n" \
"v_pk_fma_f16 v112, s71, v23, v112\n" \
"v_pk_fma_f16 v113, s87, v23, v113\n" \
"v_pk_fma_f16 v112, s72, v24, v112\n" \
"v_pk_fma_f16 v113, s88, v24, v113\n" \
"v_pk_fma_f16 v112, s73, v25, v112\n" \
"v_pk_fma_f16 v113, s89, v25, v113\n" \
"v_pk_fma_f16 v112, s74, v26, v112\n" \
"v_pk_fma_f16 v113, s90, v26, v113\n" \
"v_pk_fma_f16 v112, s75, v27, v112\n" \
"v_pk_fma_f16 v113, s91, v27, v113\n" \
"v_pk_fma_f16 v112, s76, v28, v112\n" \
"v_pk_fma_f16 v113, s92, v28, v113\n" \
"v_pk_fma_f16 v112, s77, v29, v112\n" \
"v_pk_fma_f16 v113, s93, v29, v113\n" \
"v_pk_fma_f16 v112, s78, v30, v112\n" \
"v_pk_fma_f16 v113, s94, v30, v113\n" \
"v_pk_fma_f16 v112, s79, v31, v112\n" \
"v_pk_fma_f16 v113, s95, v31, v113\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_load_dwordx16 s[64:79], s[20:21], s30\n" \
"s_load_dwordx16 s[80:95], s[20:21], s31\n" \
"v_pk_fma_f16 v114, s32, v0, v114\n" \
"v_pk_fma_f16 v115, s48, v0, v115\n" \
"v_pk_fma_f16 v114, s33, v1, v114\n" \
"v_pk_fma_f16 v115, s49, v1, v115\n" \
"v_pk_fma_f16 v114, s34, v2, v114\n" \
"v_pk_fma_f16 v115, s50, v2, v115\n" \
"v_pk_fma_f16 v114, s35, v3, v114\n" \
"v_pk_fma_f16 v115, s51, v3, v115\n" \
"v_pk_fma_f16 v114, s36, v4, v114\n" \
"v_pk_fma_f16 v115, s52, v4, v115\n" \
"v_pk_fma_f16 v114, s37, v5, v114\n" \
"v_pk_fma_f16 v115, s53, v5, v115\n" \
"v_pk_fma_f16 v114, s38, v6, v114\n" \
"v_pk_fma_f16 v115, s54, v6, v115\n" \
"v_pk_fma_f16 v114, s39, v7, v114\n" \
"v_pk_fma_f16 v115, s55, v7, v115\n" \
"v_pk_fma_f16 v114, s40, v8, v114\n" \
"v_pk_fma_f16 v115, s56, v8, v115\n" \
"v_pk_fma_f16 v114, s41, v9, v114\n" \
"v_pk_fma_f16 v115, s57, v9, v115\n" \
"v_pk_fma_f16 v114, s42, v10, v114\n" \
"v_pk_fma_f16 v115, s58, v10, v115\n" \
"v_pk_fma_f16 v114, s43, v11, v114\n" \
"v_pk_fma_f16 v115, s59, v11, v115\n" \
"v_pk_fma_f16 v114, s44, v12, v114\n" \
"v_pk_fma_f16 v115, s60, v12, v115\n" \
"v_pk_fma_f16 v114, s45, v13, v114\n" \
"v_pk_fma_f16 v115, s61, v13, v115\n" \
"v_pk_fma_f16 v114, s46, v14, v114\n" \
"v_pk_fma_f16 v115, s62, v14, v115\n" \
"v_pk_fma_f16 v114, s47, v15, v114\n" \
"v_pk_fma_f16 v115, s63, v15, v115\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_add_u32 s28, s26, 18\n" \
"s_min_u32 s28, s28, s25\n" \
"s_mul_i32 s28, s28, s27\n" \
"s_add_u32 s30, s28, 64\n" \
"s_add_u32 s29, s26, 19\n" \
"s_min_u32 s29, s29, s25\n" \
"s_mul_i32 s29, s29, s27\n" \
"s_add_u32 s31, s29, 64\n" \
"s_load_dwordx16 s[32:47], s[20:21], s28\n" \
"s_load_dwordx16 s[48:63], s[20:21], s29\n" \
"v_pk_fma_f16 v114, s64, v16, v114\n" \
"v_pk_fma_f16 v115, s80, v16, v115\n" \
"v_pk_fma_f16 v114, s65, v17, v114\n" \
"v_pk_fma_f16 v115, s81, v17, v115\n" \
"v_pk_fma_f16 v114, s66, v18, v114\n" \
"v_pk_fma_f16 v115, s82, v18, v115\n" \
"v_pk_fma_f16 v114, s67, v19, v114\n" \
"v_pk_fma_f16 v115, s83, v19, v115\n" \
"v_pk_fma_f16 v114, s68, v20, v114\n" \
"v_pk_fma_f16 v115, s84, v20, v115\n" \
"v_pk_fma_f16 v114, s69, v21, v114\n" \
"v_pk_fma_f16 v115, s85, v21, v115\n" \
"v_pk_fma_f16 v114, s70, v22, v114\n" \
"v_pk_fma_f16 v115, s86, v22, v115\n" \
"v_pk_fma_f16 v114, s71, v23, v114\n" \
"v_pk_fma_f16 v115, s87, v23, v115\n" \
"v_pk_fma_f16 v114, s72, v24, v114\n" \
"v_pk_fma_f16 v115, s88, v24, v115\n" \
"v_pk_fma_f16 v114, s73, v25, v114\n" \
"v_pk_fma_f16 v115, s89, v25, v115\n" \
"v_pk_fma_f16 v114, s74, v26, v114\n" \
"v_pk_fma_f16 v115, s90, v26, v115\n" \
"v_pk_fma_f16 v114, s75, v27, v114\n" \
"v_pk_fma_f16 v115, s91, v27, v115\n" \
"v_pk_fma_f16 v114, s76, v28, v114\n" \
"v_pk_fma_f16 v115, s92, v28, v115\n" \
"v_pk_fma_f16 v114, s77, v29, v114\n" \
"v_pk_fma_f16 v115, s93, v29, v115\n" \
"v_pk_fma_f16 v114, s78, v30, v114\n" \
"v_pk_fma_f16 v115, s94, v30, v115\n" \
"v_pk_fma_f16 v114, s79, v31, v114\n" \
"v_pk_fma_f16 v115, s95, v31, v115\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_load_dwordx16 s[64:79], s[20:21], s30\n" \
"s_load_dwordx16 s[80:95], s[20:21], s31\n" \
"v_pk_fma_f16 v116, s32, v0, v116\n" \
"v_pk_fma_f16 v117, s48, v0, v117\n" \
"v_pk_fma_f16 v116, s33, v1, v116\n" \
"v_pk_fma_f16 v117, s49, v1, v117\n" \
"v_pk_fma_f16 v116, s34, v2, v116\n" \
"v_pk_fma_f16 v117, s50, v2, v117\n" \
"v_pk_fma_f16 v116, s35, v3, v116\n" \
"v_pk_fma_f16 v117, s51, v3, v117\n" \
"v_pk_fma_f16 v116, s36, v4, v116\n" \
"v_pk_fma_f16 v117, s52, v4, v117\n" \
"v_pk_fma_f16 v116, s37, v5, v116\n" \
"v_pk_fma_f16 v117, s53, v5, v117\n" \
"v_pk_fma_f16 v116, s38, v6, v116\n" \
"v_pk_fma_f16 v117, s54, v6, v117\n" \
"v_pk_fma_f16 v116, s39, v7, v116\n" \
"v_pk_fma_f16 v117, s55, v7, v117\n" \
"v_pk_fma_f16 v116, s40, v8, v116\n" \
"v_pk_fma_f16 v117, s56, v8, v117\n" \
"v_pk_fma_f16 v116, s41, v9, v116\n" \
"v_pk_fma_f16 v117, s57, v9, v117\n" \
"v_pk_fma_f16 v116, s42, v10, v116\n" \
"v_pk_fma_f16 v117, s58, v10, v117\n" \
"v_pk_fma_f16 v116, s43, v11, v116\n" \
"v_pk_fma_f16 v117, s59, v11, v117\n" \
"v_pk_fma_f16 v116, s44, v12, v116\n" \
"v_pk_fma_f16 v117, s60, v12, v117\n" \
"v_pk_fma_f16 v116, s45, v13, v116\n" \
"v_pk_fma_f16 v117, s61, v13, v117\n" \
"v_pk_fma_f16 v116, s46, v14, v116\n" \
"v_pk_fma_f16 v117, s62, v14, v117\n" \
"v_pk_fma_f16 v116, s47, v15, v116\n" \
"v_pk_fma_f16 v117, s63, v15, v117\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_add_u32 s28, s26, 20\n" \
"s_min_u32 s28, s28, s25\n" \
"s_mul_i32 s28, s28, s27\n" \
"s_add_u32 s30, s28, 64\n" \
"s_add_u32 s29, s26, 21\n" \
"s_min_u32 s29, s29, s25\n" \
"s_mul_i32 s29, s29, s27\n" \
"s_add_u32 s31, s29, 64\n" \
"s_load_dwordx16 s[32:47], s[20:21], s28\n" \
"s_load_dwordx16 s[48:63], s[20:21], s29\n" \
"v_pk_fma_f16 v116, s64, v16, v116\n" \
"v_pk_fma_f16 v117, s80, v16, v117\n" \
"v_pk_fma_f16 v116, s65, v17, v116\n" \
"v_pk_fma_f16 v117, s81, v17, v117\n" \
"v_pk_fma_f16 v116, s66, v18, v116\n" \
"v_pk_fma_f16 v117, s82, v18, v117\n" \
"v_pk_fma_f16 v116, s67, v19, v116\n" \
"v_pk_fma_f16 v117, s83, v19, v117\n" \
"v_pk_fma_f16 v116, s68, v20, v116\n" \
"v_pk_fma_f16 v117, s84, v20, v117\n" \
"v_pk_fma_f16 v116, s69, v21, v116\n" \
"v_pk_fma_f16 v117, s85, v21, v117\n" \
"v_pk_fma_f16 v116, s70, v22, v116\n" \
"v_pk_fma_f16 v117, s86, v22, v117\n" \
"v_pk_fma_f16 v116, s71, v23, v116\n" \
"v_pk_fma_f16 v117, s87, v23, v117\n" \
"v_pk_fma_f16 v116, s72, v24, v116\n" \
"v_pk_fma_f16 v117, s88, v24, v117\n" \
"v_pk_fma_f16 v116, s73, v25, v116\n" \
"v_pk_fma_f16 v117, s89, v25, v117\n" \
"v_pk_fma_f16 v116, s74, v26, v116\n" \
"v_pk_fma_f16 v117, s90, v26, v117\n" \
"v_pk_fma_f16 v116, s75, v27, v116\n" \
"v_pk_fma_f16 v117, s91, v27, v117\n" \
"v_pk_fma_f16 v116, s76, v28, v116\n" \
"v_pk_fma_f16 v117, s92, v28, v117\n" \
"v_pk_fma_f16 v116, s77, v29, v116\n" \
"v_pk_fma_f16 v117, s93, v29, v117\n" \
"v_pk_fma_f16 v116, s78, v30, v116\n" \
"v_pk_fma_f16 v117, s94, v30, v117\n" \
"v_pk_fma_f16 v116, s79, v31, v116\n" \
"v_pk_fma_f16 v117, s95, v31, v117\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_load_dwordx16 s[64:79], s[20:21], s30\n" \
"s_load_dwordx16 s[80:95], s[20:21], s31\n" \
"v_pk_fma_f16 v118, s32, v0, v118\n" \
"v_pk_fma_f16 v119, s48, v0, v119\n" \
"v_pk_fma_f16 v118, s33, v1, v118\n" \
"v_pk_fma_f16 v119, s49, v1, v119\n" \
"v_pk_fma_f16 v118, s34, v2, v118\n" \
"v_pk_fma_f16 v119, s50, v2, v119\n" \
"v_pk_fma_f16 v118, s35, v3, v118\n" \
"v_pk_fma_f16 v119, s51, v3, v119\n" \
"v_pk_fma_f16 v118, s36, v4, v118\n" \
"v_pk_fma_f16 v119, s52, v4, v119\n" \
"v_pk_fma_f16 v118, s37, v5, v118\n" \
"v_pk_fma_f16 v119, s53, v5, v119\n" \
"v_pk_fma_f16 v118, s38, v6, v118\n" \
"v_pk_fma_f16 v119, s54, v6, v119\n" \
"v_pk_fma_f16 v118, s39, v7, v118\n" \
"v_pk_fma_f16 v119, s55, v7, v119\n" \
"v_pk_fma_f16 v118, s40, v8, v118\n" \
"v_pk_fma_f16 v119, s56, v8, v119\n" \
"v_pk_fma_f16 v118, s41, v9, v118\n" \
"v_pk_fma_f16 v119, s57, v9, v119\n" \
"v_pk_fma_f16 v118, s42, v10, v118\n" \
"v_pk_fma_f16 v119, s58, v10, v119\n" \
"v_pk_fma_f16 v118, s43, v11, v118\n" \
"v_pk_fma_f16 v119, s59, v11, v119\n" \
"v_pk_fma_f16 v118, s44, v12, v118\n" \
"v_pk_fma_f16 v119, s60, v12, v119\n" \
"v_pk_fma_f16 v118, s45, v13, v118\n" \
"v_pk_fma_f16 v119, s61, v13, v119\n" \
"v_pk_fma_f16 v118, s46, v14, v118\n" \
"v_pk_fma_f16 v119, s62, v14, v119\n" \
"v_pk_fma_f16 v118, s47, v15, v118\n" \
"v_pk_fma_f16 v119, s63, v15, v119\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_add_u32 s28, s26, 22\n" \
"s_min_u32 s28, s28, s25\n" \
"s_mul_i32 s28, s28, s27\n" \
"s_add_u32 s30, s28, 64\n" \
"s_add_u32 s29, s26, 23\n" \
"s_min_u32 s29, s29, s25\n" \
"s_mul_i32 s29, s29, s27\n" \
"s_add_u32 s31, s29, 64\n" \
"s_load_dwordx16 s[32:47], s[20:21], s28\n" \
"s_load_dwordx16 s[48:63], s[20:21], s29\n" \
"v_pk_fma_f16 v118, s64, v16, v118\n" \
"v_pk_fma_f16 v119, s80, v16, v119\n" \
"v_pk_fma_f16 v118, s65, v17, v118\n" \
"v_pk_fma_f16 v119, s81, v17, v119\n" \
"v_pk_fma_f16 v118, s66, v18, v118\n" \
"v_pk_fma_f16 v119, s82, v18, v119\n" \
"v_pk_fma_f16 v118, s67, v19, v118\n" \
"v_pk_fma_f16 v119, s83, v19, v119\n" \
"v_pk_fma_f16 v118, s68, v20, v118\n" \
"v_pk_fma_f16 v119, s84, v20, v119\n" \
"v_pk_fma_f16 v118, s69, v21, v118\n" \
"v_pk_fma_f16 v119, s85, v21, v119\n" \
"v_pk_fma_f16 v118, s70, v22, v118\n" \
"v_pk_fma_f16 v119, s86, v22, v119\n" \
"v_pk_fma_f16 v118, s71, v23, v118\n" \
"v_pk_fma_f16 v119, s87, v23, v119\n" \
"v_pk_fma_f16 v118, s72, v24, v118\n" \
"v_pk_fma_f16 v119, s88, v24, v119\n" \
"v_pk_fma_f16 v118, s73, v25, v118\n" \
"v_pk_fma_f16 v119, s89, v25, v119\n" \
"v_pk_fma_f16 v118, s74, v26, v118\n" \
"v_pk_fma_f16 v119, s90, v26, v119\n" \
"v_pk_fma_f16 v118, s75, v27, v118\n" \
"v_pk_fma_f16 v119, s91, v27, v119\n" \
"v_pk_fma_f16 v118, s76, v28, v118\n" \
"v_pk_fma_f16 v119, s92, v28, v119\n" \
"v_pk_fma_f16 v118, s77, v29, v118\n" \
"v_pk_fma_f16 v119, s93, v29, v119\n" \
"v_pk_fma_f16 v118, s78, v30, v118\n" \
"v_pk_fma_f16 v119, s94, v30, v119\n" \
"v_pk_fma_f16 v118, s79, v31, v118\n" \
"v_pk_fma_f16 v119, s95, v31, v119\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_load_dwordx16 s[64:79], s[20:21], s30\n" \
"s_load_dwordx16 s[80:95], s[20:21], s31\n" \
"v_pk_fma_f16 v120, s32, v0, v120\n" \
"v_pk_fma_f16 v121, s48, v0, v121\n" \
"v_pk_fma_f16 v120, s33, v1, v120\n" \
"v_pk_fma_f16 v121, s49, v1, v121\n" \
"v_pk_fma_f16 v120, s34, v2, v120\n" \
"v_pk_fma_f16 v121, s50, v2, v121\n" \
"v_pk_fma_f16 v120, s35, v3, v120\n" \
"v_pk_fma_f16 v121, s51, v3, v121\n" \
"v_pk_fma_f16 v120, s36, v4, v120\n" \
"v_pk_fma_f16 v121, s52, v4, v121\n" \
"v_pk_fma_f16 v120, s37, v5, v120\n" \
"v_pk_fma_f16 v121, s53, v5, v121\n" \
"v_pk_fma_f16 v120, s38, v6, v120\n" \
"v_pk_fma_f16 v121, s54, v6, v121\n" \
"v_pk_fma_f16 v120, s39, v7, v120\n" \
"v_pk_fma_f16 v121, s55, v7, v121\n" \
"v_pk_fma_f16 v120, s40, v8, v120\n" \
"v_pk_fma_f16 v121, s56, v8, v121\n" \
"v_pk_fma_f16 v120, s41, v9, v120\n" \
"v_pk_fma_f16 v121, s57, v9, v121\n" \
"v_pk_fma_f16 v120, s42, v10, v120\n" \
"v_pk_fma_f16 v121, s58, v10, v121\n" \
"v_pk_fma_f16 v120, s43, v11, v120\n" \
"v_pk_fma_f16 v121, s59, v11, v121\n" \
"v_pk_fma_f16 v120, s44, v12, v120\n" \
"v_pk_fma_f16 v121, s60, v12, v121\n" \
"v_pk_fma_f16 v120, s45, v13, v120\n" \
"v_pk_fma_f16 v121, s61, v13, v121\n" \
"v_pk_fma_f16 v120, s46, v14, v120\n" \
"v_pk_fma_f16 v121, s62, v14, v121\n" \
"v_pk_fma_f16 v120, s47, v15, v120\n" \
"v_pk_fma_f16 v121, s63, v15, v121\n" \
"s_waitcnt lgkmcnt(0)\n" \
"v_pk_fma_f16 v120, s64, v16, v120\n" \
"v_pk_fma_f16 v121, s80, v16, v121\n" \
"v_pk_fma_f16 v120, s65, v17, v120\n" \
"v_pk_fma_f16 v121, s81, v17, v121\n" \
"v_pk_fma_f16 v120, s66, v18, v120\n" \
"v_pk_fma_f16 v121, s82, v18, v121\n" \
"v_pk_fma_f16 v120, s67, v19, v120\n" \
"v_pk_fma_f16 v121, s83, v19, v121\n" \
"v_pk_fma_f16 v120, s68, v20, v120\n" \
"v_pk_fma_f16 v121, s84, v20, v121\n" \
"v_pk_fma_f16 v120, s69, v21, v120\n" \
"v_pk_fma_f16 v121, s85, v21, v121\n" \
"v_pk_fma_f16 v120, s70, v22, v120\n" \
"v_pk_fma_f16 v121, s86, v22, v121\n" \
"v_pk_fma_f16 v120, s71, v23, v120\n" \
"v_pk_fma_f16 v121, s87, v23, v121\n" \
"v_pk_fma_f16 v120, s72, v24, v120\n" \
"v_pk_fma_f16 v121, s88, v24, v121\n" \
"v_pk_fma_f16 v120, s73, v25, v120\n" \
"v_pk_fma_f16 v121, s89, v25, v121\n" \
"v_pk_fma_f16 v120, s74, v26, v120\n" \
"v_pk_fma_f16 v121, s90, v26, v121\n" \
"v_pk_fma_f16 v120, s75, v27, v120\n" \
"v_pk_fma_f16 v121, s91, v27, v121\n" \
"v_pk_fma_f16 v120, s76, v28, v120\n" \
"v_pk_fma_f16 v121, s92, v28, v121\n" \
"v_pk_fma_f16 v120, s77, v29, v120\n" \
"v_pk_fma_f16 v121, s93, v29, v121\n" \
"v_pk_fma_f16 v120, s78, v30, v120\n" \
"v_pk_fma_f16 v121, s94, v30, v121\n" \
"v_pk_fma_f16 v120, s79, v31, v120\n" \
"v_pk_fma_f16 v121, s95, v31, v121\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_mov_b32 s28, %6\n" \
"v_mad_mix_f32 v122, v98, s28, 0 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v98, v98, s28, v122 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v122, v99, s28, 0 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v99, v99, s28, v122 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v122, v100, s28, 0 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v100, v100, s28, v122 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v122, v101, s28, 0 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v101, v101, s28, v122 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v122, v102, s28, 0 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v102, v102, s28, v122 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v122, v103, s28, 0 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v103, v103, s28, v122 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v122, v104, s28, 0 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v104, v104, s28, v122 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v122, v105, s28, 0 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v105, v105, s28, v122 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v122, v106, s28, 0 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v106, v106, s28, v122 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v122, v107, s28, 0 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v107, v107, s28, v122 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v122, v108, s28, 0 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v108, v108, s28, v122 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v122, v109, s28, 0 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v109, v109, s28, v122 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v122, v110, s28, 0 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v110, v110, s28, v122 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v122, v111, s28, 0 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v111, v111, s28, v122 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v122, v112, s28, 0 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v112, v112, s28, v122 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v122, v113, s28, 0 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v113, v113, s28, v122 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v122, v114, s28, 0 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v114, v114, s28, v122 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v122, v115, s28, 0 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v115, v115, s28, v122 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v122, v116, s28, 0 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v116, v116, s28, v122 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v122, v117, s28, 0 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v117, v117, s28, v122 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v122, v118, s28, 0 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v118, v118, s28, v122 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v122, v119, s28, 0 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v119, v119, s28, v122 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v122, v120, s28, 0 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v120, v120, s28, v122 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v122, v121, s28, 0 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v121, v121, s28, v122 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mul_u32_u24 v125, 0x60, %0\n" \
"v_add_u32 v125, %7, v125\n" \
"s_cmp_eq_u32 %9, 0\n" \
"s_cbranch_scc1 5f\n" \
"ds_write_b128 v125, v[98:101] offset:0\n" \
"ds_write_b128 v125, v[102:105] offset:16\n" \
"ds_write_b128 v125, v[106:109] offset:32\n" \
"ds_write_b128 v125, v[110:113] offset:48\n" \
"ds_write_b128 v125, v[114:117] offset:64\n" \
"ds_write_b128 v125, v[118:121] offset:80\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_barrier\n" \
"s_barrier\n" \
"s_branch 6f\n" \
"5:\n" \
"s_barrier\n" \
"ds_add_f32 v125, v98 offset:0\n" \
"ds_add_f32 v125, v99 offset:4\n" \
"ds_add_f32 v125, v100 offset:8\n" \
"ds_add_f32 v125, v101 offset:12\n" \
"ds_add_f32 v125, v102 offset:16\n" \
"ds_add_f32 v125, v103 offset:20\n" \
"ds_add_f32 v125, v104 offset:24\n" \
"ds_add_f32 v125, v105 offset:28\n" \
"ds_add_f32 v125, v106 offset:32\n" \
"ds_add_f32 v125, v107 offset:36\n" \
"ds_add_f32 v125, v108 offset:40\n" \
"ds_add_f32 v125, v109 offset:44\n" \
"ds_add_f32 v125, v110 offset:48\n" \
"ds_add_f32 v125, v111 offset:52\n" \
"ds_add_f32 v125, v112 offset:56\n" \
"ds_add_f32 v125, v113 offset:60\n" \
"ds_add_f32 v125, v114 offset:64\n" \
"ds_add_f32 v125, v115 offset:68\n" \
"ds_add_f32 v125, v116 offset:72\n" \
"ds_add_f32 v125, v117 offset:76\n" \
"ds_add_f32 v125, v118 offset:80\n" \
"ds_add_f32 v125, v119 offset:84\n" \
"ds_add_f32 v125, v120 offset:88\n" \
"ds_add_f32 v125, v121 offset:92\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_barrier\n" \
"6:\n" \
"ds_read_b128 v[98:101], v125 offset:0\n" \
"ds_read_b128 v[102:105], v125 offset:16\n" \
"ds_read_b128 v[106:109], v125 offset:32\n" \
"ds_read_b128 v[110:113], v125 offset:48\n" \
"ds_read_b128 v[114:117], v125 offset:64\n" \
"ds_read_b128 v[118:121], v125 offset:80\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_barrier\n" \
"s_sub_u32 s28, s24, s26\n" \
"s_min_u32 s28, s28, 24\n" \
"s_mov_b32 s29, 0xff800000\n" \
"v_mov_b32 v122, s29\n" \
"s_cmp_eq_u32 s28, 24\n" \
"s_cbranch_scc1 2f\n" \
"s_cmp_lt_u32 0, s28\n" \
"s_cbranch_scc1 7f\n" \
"v_mov_b32 v98, s29\n" \
"7:\n" \
"s_cmp_lt_u32 1, s28\n" \
"s_cbranch_scc1 7f\n" \
"v_mov_b32 v99, s29\n" \
"7:\n" \
"s_cmp_lt_u32 2, s28\n" \
"s_cbranch_scc1 7f\n" \
"v_mov_b32 v100, s29\n" \
"7:\n" \
"s_cmp_lt_u32 3, s28\n" \
"s_cbranch_scc1 7f\n" \
"v_mov_b32 v101, s29\n" \
"7:\n" \
"s_cmp_lt_u32 4, s28\n" \
"s_cbranch_scc1 7f\n" \
"v_mov_b32 v102, s29\n" \
"7:\n" \
"s_cmp_lt_u32 5, s28\n" \
"s_cbranch_scc1 7f\n" \
"v_mov_b32 v103, s29\n" \
"7:\n" \
"s_cmp_lt_u32 6, s28\n" \
"s_cbranch_scc1 7f\n" \
"v_mov_b32 v104, s29\n" \
"7:\n" \
"s_cmp_lt_u32 7, s28\n" \
"s_cbranch_scc1 7f\n" \
"v_mov_b32 v105, s29\n" \
"7:\n" \
"s_cmp_lt_u32 8, s28\n" \
"s_cbranch_scc1 7f\n" \
"v_mov_b32 v106, s29\n" \
"7:\n" \
"s_cmp_lt_u32 9, s28\n" \
"s_cbranch_scc1 7f\n" \
"v_mov_b32 v107, s29\n" \
"7:\n" \
"s_cmp_lt_u32 10, s28\n" \
"s_cbranch_scc1 7f\n" \
"v_mov_b32 v108, s29\n" \
"7:\n" \
"s_cmp_lt_u32 11, s28\n" \
"s_cbranch_scc1 7f\n" \
"v_mov_b32 v109, s29\n" \
"7:\n" \
"s_cmp_lt_u32 12, s28\n" \
"s_cbranch_scc1 7f\n" \
"v_mov_b32 v110, s29\n" \
"7:\n" \
"s_cmp_lt_u32 13, s28\n" \
"s_cbranch_scc1 7f\n" \
"v_mov_b32 v111, s29\n" \
"7:\n" \
"s_cmp_lt_u32 14, s28\n" \
"s_cbranch_scc1 7f\n" \
"v_mov_b32 v112, s29\n" \
"7:\n" \
"s_cmp_lt_u32 15, s28\n" \
"s_cbranch_scc1 7f\n" \
"v_mov_b32 v113, s29\n" \
"7:\n" \
"s_cmp_lt_u32 16, s28\n" \
"s_cbranch_scc1 7f\n" \
"v_mov_b32 v114, s29\n" \
"7:\n" \
"s_cmp_lt_u32 17, s28\n" \
"s_cbranch_scc1 7f\n" \
"v_mov_b32 v115, s29\n" \
"7:\n" \
"s_cmp_lt_u32 18, s28\n" \
"s_cbranch_scc1 7f\n" \
"v_mov_b32 v116, s29\n" \
"7:\n" \
"s_cmp_lt_u32 19, s28\n" \
"s_cbranch_scc1 7f\n" \
"v_mov_b32 v117, s29\n" \
"7:\n" \
"s_cmp_lt_u32 20, s28\n" \
"s_cbranch_scc1 7f\n" \
"v_mov_b32 v118, s29\n" \
"7:\n" \
"s_cmp_lt_u32 21, s28\n" \
"s_cbranch_scc1 7f\n" \
"v_mov_b32 v119, s29\n" \
"7:\n" \
"s_cmp_lt_u32 22, s28\n" \
"s_cbranch_scc1 7f\n" \
"v_mov_b32 v120, s29\n" \
"7:\n" \
"s_cmp_lt_u32 23, s28\n" \
"s_cbranch_scc1 7f\n" \
"v_mov_b32 v121, s29\n" \
"7:\n" \
"2:\n" \
"v_max_f32 v122, v122, v98\n" \
"v_max_f32 v122, v122, v99\n" \
"v_max_f32 v122, v122, v100\n" \
"v_max_f32 v122, v122, v101\n" \
"v_max_f32 v122, v122, v102\n" \
"v_max_f32 v122, v122, v103\n" \
"v_max_f32 v122, v122, v104\n" \
"v_max_f32 v122, v122, v105\n" \
"v_max_f32 v122, v122, v106\n" \
"v_max_f32 v122, v122, v107\n" \
"v_max_f32 v122, v122, v108\n" \
"v_max_f32 v122, v122, v109\n" \
"v_max_f32 v122, v122, v110\n" \
"v_max_f32 v122, v122, v111\n" \
"v_max_f32 v122, v122, v112\n" \
"v_max_f32 v122, v122, v113\n" \
"v_max_f32 v122, v122, v114\n" \
"v_max_f32 v122, v122, v115\n" \
"v_max_f32 v122, v122, v116\n" \
"v_max_f32 v122, v122, v117\n" \
"v_max_f32 v122, v122, v118\n" \
"v_max_f32 v122, v122, v119\n" \
"v_max_f32 v122, v122, v120\n" \
"v_max_f32 v122, v122, v121\n" \
"s_mov_b32 s30, 0x3fb8aa3b\n" \
"v_max_f32 v124, v96, v122\n" \
"v_sub_f32 v125, v96, v124\n" \
"v_mul_f32 v125, s30, v125\n" \
"v_exp_f32 v126, v125\n" \
"v_mov_b32 v122, 0\n" \
"v_sub_f32 v125, v98, v124\n" \
"v_mul_f32 v125, s30, v125\n" \
"v_exp_f32 v125, v125\n" \
"v_sub_f32 v99, v99, v124\n" \
"v_mul_f32 v99, s30, v99\n" \
"v_exp_f32 v99, v99\n" \
"v_add_f32 v122, v122, v125\n" \
"v_add_f32 v122, v122, v99\n" \
"v_cvt_pkrtz_f16_f32 v98, v125, v99\n" \
"v_sub_f32 v125, v100, v124\n" \
"v_mul_f32 v125, s30, v125\n" \
"v_exp_f32 v125, v125\n" \
"v_sub_f32 v101, v101, v124\n" \
"v_mul_f32 v101, s30, v101\n" \
"v_exp_f32 v101, v101\n" \
"v_add_f32 v122, v122, v125\n" \
"v_add_f32 v122, v122, v101\n" \
"v_cvt_pkrtz_f16_f32 v99, v125, v101\n" \
"v_sub_f32 v125, v102, v124\n" \
"v_mul_f32 v125, s30, v125\n" \
"v_exp_f32 v125, v125\n" \
"v_sub_f32 v103, v103, v124\n" \
"v_mul_f32 v103, s30, v103\n" \
"v_exp_f32 v103, v103\n" \
"v_add_f32 v122, v122, v125\n" \
"v_add_f32 v122, v122, v103\n" \
"v_cvt_pkrtz_f16_f32 v100, v125, v103\n" \
"v_sub_f32 v125, v104, v124\n" \
"v_mul_f32 v125, s30, v125\n" \
"v_exp_f32 v125, v125\n" \
"v_sub_f32 v105, v105, v124\n" \
"v_mul_f32 v105, s30, v105\n" \
"v_exp_f32 v105, v105\n" \
"v_add_f32 v122, v122, v125\n" \
"v_add_f32 v122, v122, v105\n" \
"v_cvt_pkrtz_f16_f32 v101, v125, v105\n" \
"v_sub_f32 v125, v106, v124\n" \
"v_mul_f32 v125, s30, v125\n" \
"v_exp_f32 v125, v125\n" \
"v_sub_f32 v107, v107, v124\n" \
"v_mul_f32 v107, s30, v107\n" \
"v_exp_f32 v107, v107\n" \
"v_add_f32 v122, v122, v125\n" \
"v_add_f32 v122, v122, v107\n" \
"v_cvt_pkrtz_f16_f32 v102, v125, v107\n" \
"v_sub_f32 v125, v108, v124\n" \
"v_mul_f32 v125, s30, v125\n" \
"v_exp_f32 v125, v125\n" \
"v_sub_f32 v109, v109, v124\n" \
"v_mul_f32 v109, s30, v109\n" \
"v_exp_f32 v109, v109\n" \
"v_add_f32 v122, v122, v125\n" \
"v_add_f32 v122, v122, v109\n" \
"v_cvt_pkrtz_f16_f32 v103, v125, v109\n" \
"v_sub_f32 v125, v110, v124\n" \
"v_mul_f32 v125, s30, v125\n" \
"v_exp_f32 v125, v125\n" \
"v_sub_f32 v111, v111, v124\n" \
"v_mul_f32 v111, s30, v111\n" \
"v_exp_f32 v111, v111\n" \
"v_add_f32 v122, v122, v125\n" \
"v_add_f32 v122, v122, v111\n" \
"v_cvt_pkrtz_f16_f32 v104, v125, v111\n" \
"v_sub_f32 v125, v112, v124\n" \
"v_mul_f32 v125, s30, v125\n" \
"v_exp_f32 v125, v125\n" \
"v_sub_f32 v113, v113, v124\n" \
"v_mul_f32 v113, s30, v113\n" \
"v_exp_f32 v113, v113\n" \
"v_add_f32 v122, v122, v125\n" \
"v_add_f32 v122, v122, v113\n" \
"v_cvt_pkrtz_f16_f32 v105, v125, v113\n" \
"v_sub_f32 v125, v114, v124\n" \
"v_mul_f32 v125, s30, v125\n" \
"v_exp_f32 v125, v125\n" \
"v_sub_f32 v115, v115, v124\n" \
"v_mul_f32 v115, s30, v115\n" \
"v_exp_f32 v115, v115\n" \
"v_add_f32 v122, v122, v125\n" \
"v_add_f32 v122, v122, v115\n" \
"v_cvt_pkrtz_f16_f32 v106, v125, v115\n" \
"v_sub_f32 v125, v116, v124\n" \
"v_mul_f32 v125, s30, v125\n" \
"v_exp_f32 v125, v125\n" \
"v_sub_f32 v117, v117, v124\n" \
"v_mul_f32 v117, s30, v117\n" \
"v_exp_f32 v117, v117\n" \
"v_add_f32 v122, v122, v125\n" \
"v_add_f32 v122, v122, v117\n" \
"v_cvt_pkrtz_f16_f32 v107, v125, v117\n" \
"v_sub_f32 v125, v118, v124\n" \
"v_mul_f32 v125, s30, v125\n" \
"v_exp_f32 v125, v125\n" \
"v_sub_f32 v119, v119, v124\n" \
"v_mul_f32 v119, s30, v119\n" \
"v_exp_f32 v119, v119\n" \
"v_add_f32 v122, v122, v125\n" \
"v_add_f32 v122, v122, v119\n" \
"v_cvt_pkrtz_f16_f32 v108, v125, v119\n" \
"v_sub_f32 v125, v120, v124\n" \
"v_mul_f32 v125, s30, v125\n" \
"v_exp_f32 v125, v125\n" \
"v_sub_f32 v121, v121, v124\n" \
"v_mul_f32 v121, s30, v121\n" \
"v_exp_f32 v121, v121\n" \
"v_add_f32 v122, v122, v125\n" \
"v_add_f32 v122, v122, v121\n" \
"v_cvt_pkrtz_f16_f32 v109, v125, v121\n" \
"v_mov_b32 v96, v124\n" \
"v_fma_f32 v97, v97, v126, v122\n" \
"s_cmp_eq_u32 s26, 0\n" \
"s_cbranch_scc1 3f\n" \
"v_mul_f32 v32, v32, v126\n" \
"v_mul_f32 v33, v33, v126\n" \
"v_mul_f32 v34, v34, v126\n" \
"v_mul_f32 v35, v35, v126\n" \
"v_mul_f32 v36, v36, v126\n" \
"v_mul_f32 v37, v37, v126\n" \
"v_mul_f32 v38, v38, v126\n" \
"v_mul_f32 v39, v39, v126\n" \
"v_mul_f32 v40, v40, v126\n" \
"v_mul_f32 v41, v41, v126\n" \
"v_mul_f32 v42, v42, v126\n" \
"v_mul_f32 v43, v43, v126\n" \
"v_mul_f32 v44, v44, v126\n" \
"v_mul_f32 v45, v45, v126\n" \
"v_mul_f32 v46, v46, v126\n" \
"v_mul_f32 v47, v47, v126\n" \
"v_mul_f32 v48, v48, v126\n" \
"v_mul_f32 v49, v49, v126\n" \
"v_mul_f32 v50, v50, v126\n" \
"v_mul_f32 v51, v51, v126\n" \
"v_mul_f32 v52, v52, v126\n" \
"v_mul_f32 v53, v53, v126\n" \
"v_mul_f32 v54, v54, v126\n" \
"v_mul_f32 v55, v55, v126\n" \
"v_mul_f32 v56, v56, v126\n" \
"v_mul_f32 v57, v57, v126\n" \
"v_mul_f32 v58, v58, v126\n" \
"v_mul_f32 v59, v59, v126\n" \
"v_mul_f32 v60, v60, v126\n" \
"v_mul_f32 v61, v61, v126\n" \
"v_mul_f32 v62, v62, v126\n" \
"v_mul_f32 v63, v63, v126\n" \
"v_mul_f32 v64, v64, v126\n" \
"v_mul_f32 v65, v65, v126\n" \
"v_mul_f32 v66, v66, v126\n" \
"v_mul_f32 v67, v67, v126\n" \
"v_mul_f32 v68, v68, v126\n" \
"v_mul_f32 v69, v69, v126\n" \
"v_mul_f32 v70, v70, v126\n" \
"v_mul_f32 v71, v71, v126\n" \
"v_mul_f32 v72, v72, v126\n" \
"v_mul_f32 v73, v73, v126\n" \
"v_mul_f32 v74, v74, v126\n" \
"v_mul_f32 v75, v75, v126\n" \
"v_mul_f32 v76, v76, v126\n" \
"v_mul_f32 v77, v77, v126\n" \
"v_mul_f32 v78, v78, v126\n" \
"v_mul_f32 v79, v79, v126\n" \
"v_mul_f32 v80, v80, v126\n" \
"v_mul_f32 v81, v81, v126\n" \
"v_mul_f32 v82, v82, v126\n" \
"v_mul_f32 v83, v83, v126\n" \
"v_mul_f32 v84, v84, v126\n" \
"v_mul_f32 v85, v85, v126\n" \
"v_mul_f32 v86, v86, v126\n" \
"v_mul_f32 v87, v87, v126\n" \
"v_mul_f32 v88, v88, v126\n" \
"v_mul_f32 v89, v89, v126\n" \
"v_mul_f32 v90, v90, v126\n" \
"v_mul_f32 v91, v91, v126\n" \
"v_mul_f32 v92, v92, v126\n" \
"v_mul_f32 v93, v93, v126\n" \
"v_mul_f32 v94, v94, v126\n" \
"v_mul_f32 v95, v95, v126\n" \
"3:\n" \
"v_mov_b32 v110, 0\n" \
"v_mov_b32 v111, 0\n" \
"v_mov_b32 v112, 0\n" \
"v_mov_b32 v113, 0\n" \
"v_mov_b32 v114, 0\n" \
"v_mov_b32 v115, 0\n" \
"v_mov_b32 v116, 0\n" \
"v_mov_b32 v117, 0\n" \
"v_mov_b32 v118, 0\n" \
"v_mov_b32 v119, 0\n" \
"v_mov_b32 v120, 0\n" \
"v_mov_b32 v121, 0\n" \
"v_mov_b32 v122, 0\n" \
"v_mov_b32 v123, 0\n" \
"v_mov_b32 v124, 0\n" \
"v_mov_b32 v125, 0\n" \
"s_add_u32 s28, s26, 0\n" \
"s_min_u32 s28, s28, s25\n" \
"s_mul_i32 s28, s28, s27\n" \
"s_add_u32 s30, s28, 64\n" \
"s_add_u32 s29, s26, 1\n" \
"s_min_u32 s29, s29, s25\n" \
"s_mul_i32 s29, s29, s27\n" \
"s_add_u32 s31, s29, 64\n" \
"s_load_dwordx16 s[32:47], s[22:23], s28\n" \
"s_load_dwordx16 s[48:63], s[22:23], s29\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_add_u32 s28, s26, 2\n" \
"s_min_u32 s28, s28, s25\n" \
"s_mul_i32 s28, s28, s27\n" \
"s_add_u32 s30, s28, 64\n" \
"s_add_u32 s29, s26, 3\n" \
"s_min_u32 s29, s29, s25\n" \
"s_mul_i32 s29, s29, s27\n" \
"s_add_u32 s31, s29, 64\n" \
"s_load_dwordx16 s[64:79], s[22:23], s28\n" \
"s_load_dwordx16 s[80:95], s[22:23], s29\n" \
"v_pk_fma_f16 v110, v98, s32, v110 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v111, v98, s33, v111 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v112, v98, s34, v112 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v113, v98, s35, v113 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v114, v98, s36, v114 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v115, v98, s37, v115 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v116, v98, s38, v116 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v117, v98, s39, v117 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v118, v98, s40, v118 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v119, v98, s41, v119 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v120, v98, s42, v120 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v121, v98, s43, v121 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v122, v98, s44, v122 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v123, v98, s45, v123 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v124, v98, s46, v124 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v125, v98, s47, v125 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v110, v98, s48, v110 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v111, v98, s49, v111 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v112, v98, s50, v112 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v113, v98, s51, v113 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v114, v98, s52, v114 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v115, v98, s53, v115 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v116, v98, s54, v116 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v117, v98, s55, v117 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v118, v98, s56, v118 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v119, v98, s57, v119 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v120, v98, s58, v120 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v121, v98, s59, v121 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v122, v98, s60, v122 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v123, v98, s61, v123 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v124, v98, s62, v124 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v125, v98, s63, v125 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_add_u32 s28, s26, 4\n" \
"s_min_u32 s28, s28, s25\n" \
"s_mul_i32 s28, s28, s27\n" \
"s_add_u32 s30, s28, 64\n" \
"s_add_u32 s29, s26, 5\n" \
"s_min_u32 s29, s29, s25\n" \
"s_mul_i32 s29, s29, s27\n" \
"s_add_u32 s31, s29, 64\n" \
"s_load_dwordx16 s[32:47], s[22:23], s28\n" \
"s_load_dwordx16 s[48:63], s[22:23], s29\n" \
"v_pk_fma_f16 v110, v99, s64, v110 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v111, v99, s65, v111 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v112, v99, s66, v112 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v113, v99, s67, v113 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v114, v99, s68, v114 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v115, v99, s69, v115 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v116, v99, s70, v116 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v117, v99, s71, v117 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v118, v99, s72, v118 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v119, v99, s73, v119 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v120, v99, s74, v120 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v121, v99, s75, v121 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v122, v99, s76, v122 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v123, v99, s77, v123 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v124, v99, s78, v124 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v125, v99, s79, v125 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v110, v99, s80, v110 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v111, v99, s81, v111 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v112, v99, s82, v112 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v113, v99, s83, v113 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v114, v99, s84, v114 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v115, v99, s85, v115 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v116, v99, s86, v116 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v117, v99, s87, v117 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v118, v99, s88, v118 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v119, v99, s89, v119 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v120, v99, s90, v120 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v121, v99, s91, v121 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v122, v99, s92, v122 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v123, v99, s93, v123 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v124, v99, s94, v124 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v125, v99, s95, v125 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_add_u32 s28, s26, 6\n" \
"s_min_u32 s28, s28, s25\n" \
"s_mul_i32 s28, s28, s27\n" \
"s_add_u32 s30, s28, 64\n" \
"s_add_u32 s29, s26, 7\n" \
"s_min_u32 s29, s29, s25\n" \
"s_mul_i32 s29, s29, s27\n" \
"s_add_u32 s31, s29, 64\n" \
"s_load_dwordx16 s[64:79], s[22:23], s28\n" \
"s_load_dwordx16 s[80:95], s[22:23], s29\n" \
"v_pk_fma_f16 v110, v100, s32, v110 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v111, v100, s33, v111 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v112, v100, s34, v112 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v113, v100, s35, v113 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v114, v100, s36, v114 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v115, v100, s37, v115 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v116, v100, s38, v116 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v117, v100, s39, v117 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v118, v100, s40, v118 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v119, v100, s41, v119 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v120, v100, s42, v120 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v121, v100, s43, v121 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v122, v100, s44, v122 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v123, v100, s45, v123 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v124, v100, s46, v124 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v125, v100, s47, v125 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v110, v100, s48, v110 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v111, v100, s49, v111 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v112, v100, s50, v112 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v113, v100, s51, v113 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v114, v100, s52, v114 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v115, v100, s53, v115 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v116, v100, s54, v116 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v117, v100, s55, v117 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v118, v100, s56, v118 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v119, v100, s57, v119 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v120, v100, s58, v120 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v121, v100, s59, v121 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v122, v100, s60, v122 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v123, v100, s61, v123 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v124, v100, s62, v124 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v125, v100, s63, v125 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_add_u32 s28, s26, 8\n" \
"s_min_u32 s28, s28, s25\n" \
"s_mul_i32 s28, s28, s27\n" \
"s_add_u32 s30, s28, 64\n" \
"s_add_u32 s29, s26, 9\n" \
"s_min_u32 s29, s29, s25\n" \
"s_mul_i32 s29, s29, s27\n" \
"s_add_u32 s31, s29, 64\n" \
"s_load_dwordx16 s[32:47], s[22:23], s28\n" \
"s_load_dwordx16 s[48:63], s[22:23], s29\n" \
"v_pk_fma_f16 v110, v101, s64, v110 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v111, v101, s65, v111 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v112, v101, s66, v112 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v113, v101, s67, v113 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v114, v101, s68, v114 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v115, v101, s69, v115 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v116, v101, s70, v116 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v117, v101, s71, v117 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v118, v101, s72, v118 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v119, v101, s73, v119 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v120, v101, s74, v120 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v121, v101, s75, v121 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v122, v101, s76, v122 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v123, v101, s77, v123 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v124, v101, s78, v124 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v125, v101, s79, v125 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v110, v101, s80, v110 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v111, v101, s81, v111 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v112, v101, s82, v112 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v113, v101, s83, v113 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v114, v101, s84, v114 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v115, v101, s85, v115 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v116, v101, s86, v116 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v117, v101, s87, v117 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v118, v101, s88, v118 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v119, v101, s89, v119 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v120, v101, s90, v120 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v121, v101, s91, v121 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v122, v101, s92, v122 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v123, v101, s93, v123 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v124, v101, s94, v124 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v125, v101, s95, v125 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_add_u32 s28, s26, 10\n" \
"s_min_u32 s28, s28, s25\n" \
"s_mul_i32 s28, s28, s27\n" \
"s_add_u32 s30, s28, 64\n" \
"s_add_u32 s29, s26, 11\n" \
"s_min_u32 s29, s29, s25\n" \
"s_mul_i32 s29, s29, s27\n" \
"s_add_u32 s31, s29, 64\n" \
"s_load_dwordx16 s[64:79], s[22:23], s28\n" \
"s_load_dwordx16 s[80:95], s[22:23], s29\n" \
"v_pk_fma_f16 v110, v102, s32, v110 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v111, v102, s33, v111 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v112, v102, s34, v112 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v113, v102, s35, v113 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v114, v102, s36, v114 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v115, v102, s37, v115 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v116, v102, s38, v116 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v117, v102, s39, v117 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v118, v102, s40, v118 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v119, v102, s41, v119 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v120, v102, s42, v120 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v121, v102, s43, v121 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v122, v102, s44, v122 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v123, v102, s45, v123 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v124, v102, s46, v124 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v125, v102, s47, v125 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v110, v102, s48, v110 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v111, v102, s49, v111 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v112, v102, s50, v112 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v113, v102, s51, v113 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v114, v102, s52, v114 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v115, v102, s53, v115 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v116, v102, s54, v116 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v117, v102, s55, v117 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v118, v102, s56, v118 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v119, v102, s57, v119 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v120, v102, s58, v120 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v121, v102, s59, v121 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v122, v102, s60, v122 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v123, v102, s61, v123 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v124, v102, s62, v124 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v125, v102, s63, v125 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_add_u32 s28, s26, 12\n" \
"s_min_u32 s28, s28, s25\n" \
"s_mul_i32 s28, s28, s27\n" \
"s_add_u32 s30, s28, 64\n" \
"s_add_u32 s29, s26, 13\n" \
"s_min_u32 s29, s29, s25\n" \
"s_mul_i32 s29, s29, s27\n" \
"s_add_u32 s31, s29, 64\n" \
"s_load_dwordx16 s[32:47], s[22:23], s28\n" \
"s_load_dwordx16 s[48:63], s[22:23], s29\n" \
"v_pk_fma_f16 v110, v103, s64, v110 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v111, v103, s65, v111 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v112, v103, s66, v112 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v113, v103, s67, v113 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v114, v103, s68, v114 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v115, v103, s69, v115 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v116, v103, s70, v116 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v117, v103, s71, v117 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v118, v103, s72, v118 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v119, v103, s73, v119 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v120, v103, s74, v120 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v121, v103, s75, v121 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v122, v103, s76, v122 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v123, v103, s77, v123 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v124, v103, s78, v124 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v125, v103, s79, v125 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v110, v103, s80, v110 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v111, v103, s81, v111 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v112, v103, s82, v112 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v113, v103, s83, v113 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v114, v103, s84, v114 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v115, v103, s85, v115 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v116, v103, s86, v116 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v117, v103, s87, v117 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v118, v103, s88, v118 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v119, v103, s89, v119 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v120, v103, s90, v120 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v121, v103, s91, v121 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v122, v103, s92, v122 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v123, v103, s93, v123 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v124, v103, s94, v124 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v125, v103, s95, v125 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_add_u32 s28, s26, 14\n" \
"s_min_u32 s28, s28, s25\n" \
"s_mul_i32 s28, s28, s27\n" \
"s_add_u32 s30, s28, 64\n" \
"s_add_u32 s29, s26, 15\n" \
"s_min_u32 s29, s29, s25\n" \
"s_mul_i32 s29, s29, s27\n" \
"s_add_u32 s31, s29, 64\n" \
"s_load_dwordx16 s[64:79], s[22:23], s28\n" \
"s_load_dwordx16 s[80:95], s[22:23], s29\n" \
"v_pk_fma_f16 v110, v104, s32, v110 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v111, v104, s33, v111 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v112, v104, s34, v112 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v113, v104, s35, v113 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v114, v104, s36, v114 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v115, v104, s37, v115 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v116, v104, s38, v116 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v117, v104, s39, v117 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v118, v104, s40, v118 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v119, v104, s41, v119 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v120, v104, s42, v120 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v121, v104, s43, v121 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v122, v104, s44, v122 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v123, v104, s45, v123 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v124, v104, s46, v124 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v125, v104, s47, v125 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v110, v104, s48, v110 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v111, v104, s49, v111 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v112, v104, s50, v112 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v113, v104, s51, v113 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v114, v104, s52, v114 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v115, v104, s53, v115 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v116, v104, s54, v116 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v117, v104, s55, v117 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v118, v104, s56, v118 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v119, v104, s57, v119 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v120, v104, s58, v120 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v121, v104, s59, v121 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v122, v104, s60, v122 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v123, v104, s61, v123 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v124, v104, s62, v124 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v125, v104, s63, v125 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_add_u32 s28, s26, 16\n" \
"s_min_u32 s28, s28, s25\n" \
"s_mul_i32 s28, s28, s27\n" \
"s_add_u32 s30, s28, 64\n" \
"s_add_u32 s29, s26, 17\n" \
"s_min_u32 s29, s29, s25\n" \
"s_mul_i32 s29, s29, s27\n" \
"s_add_u32 s31, s29, 64\n" \
"s_load_dwordx16 s[32:47], s[22:23], s28\n" \
"s_load_dwordx16 s[48:63], s[22:23], s29\n" \
"v_pk_fma_f16 v110, v105, s64, v110 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v111, v105, s65, v111 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v112, v105, s66, v112 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v113, v105, s67, v113 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v114, v105, s68, v114 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v115, v105, s69, v115 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v116, v105, s70, v116 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v117, v105, s71, v117 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v118, v105, s72, v118 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v119, v105, s73, v119 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v120, v105, s74, v120 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v121, v105, s75, v121 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v122, v105, s76, v122 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v123, v105, s77, v123 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v124, v105, s78, v124 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v125, v105, s79, v125 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v110, v105, s80, v110 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v111, v105, s81, v111 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v112, v105, s82, v112 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v113, v105, s83, v113 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v114, v105, s84, v114 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v115, v105, s85, v115 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v116, v105, s86, v116 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v117, v105, s87, v117 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v118, v105, s88, v118 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v119, v105, s89, v119 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v120, v105, s90, v120 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v121, v105, s91, v121 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v122, v105, s92, v122 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v123, v105, s93, v123 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v124, v105, s94, v124 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v125, v105, s95, v125 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_add_u32 s28, s26, 18\n" \
"s_min_u32 s28, s28, s25\n" \
"s_mul_i32 s28, s28, s27\n" \
"s_add_u32 s30, s28, 64\n" \
"s_add_u32 s29, s26, 19\n" \
"s_min_u32 s29, s29, s25\n" \
"s_mul_i32 s29, s29, s27\n" \
"s_add_u32 s31, s29, 64\n" \
"s_load_dwordx16 s[64:79], s[22:23], s28\n" \
"s_load_dwordx16 s[80:95], s[22:23], s29\n" \
"v_pk_fma_f16 v110, v106, s32, v110 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v111, v106, s33, v111 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v112, v106, s34, v112 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v113, v106, s35, v113 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v114, v106, s36, v114 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v115, v106, s37, v115 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v116, v106, s38, v116 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v117, v106, s39, v117 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v118, v106, s40, v118 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v119, v106, s41, v119 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v120, v106, s42, v120 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v121, v106, s43, v121 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v122, v106, s44, v122 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v123, v106, s45, v123 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v124, v106, s46, v124 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v125, v106, s47, v125 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v110, v106, s48, v110 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v111, v106, s49, v111 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v112, v106, s50, v112 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v113, v106, s51, v113 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v114, v106, s52, v114 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v115, v106, s53, v115 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v116, v106, s54, v116 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v117, v106, s55, v117 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v118, v106, s56, v118 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v119, v106, s57, v119 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v120, v106, s58, v120 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v121, v106, s59, v121 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v122, v106, s60, v122 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v123, v106, s61, v123 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v124, v106, s62, v124 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v125, v106, s63, v125 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_add_u32 s28, s26, 20\n" \
"s_min_u32 s28, s28, s25\n" \
"s_mul_i32 s28, s28, s27\n" \
"s_add_u32 s30, s28, 64\n" \
"s_add_u32 s29, s26, 21\n" \
"s_min_u32 s29, s29, s25\n" \
"s_mul_i32 s29, s29, s27\n" \
"s_add_u32 s31, s29, 64\n" \
"s_load_dwordx16 s[32:47], s[22:23], s28\n" \
"s_load_dwordx16 s[48:63], s[22:23], s29\n" \
"v_pk_fma_f16 v110, v107, s64, v110 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v111, v107, s65, v111 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v112, v107, s66, v112 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v113, v107, s67, v113 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v114, v107, s68, v114 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v115, v107, s69, v115 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v116, v107, s70, v116 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v117, v107, s71, v117 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v118, v107, s72, v118 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v119, v107, s73, v119 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v120, v107, s74, v120 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v121, v107, s75, v121 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v122, v107, s76, v122 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v123, v107, s77, v123 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v124, v107, s78, v124 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v125, v107, s79, v125 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v110, v107, s80, v110 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v111, v107, s81, v111 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v112, v107, s82, v112 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v113, v107, s83, v113 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v114, v107, s84, v114 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v115, v107, s85, v115 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v116, v107, s86, v116 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v117, v107, s87, v117 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v118, v107, s88, v118 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v119, v107, s89, v119 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v120, v107, s90, v120 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v121, v107, s91, v121 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v122, v107, s92, v122 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v123, v107, s93, v123 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v124, v107, s94, v124 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v125, v107, s95, v125 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_add_u32 s28, s26, 22\n" \
"s_min_u32 s28, s28, s25\n" \
"s_mul_i32 s28, s28, s27\n" \
"s_add_u32 s30, s28, 64\n" \
"s_add_u32 s29, s26, 23\n" \
"s_min_u32 s29, s29, s25\n" \
"s_mul_i32 s29, s29, s27\n" \
"s_add_u32 s31, s29, 64\n" \
"s_load_dwordx16 s[64:79], s[22:23], s28\n" \
"s_load_dwordx16 s[80:95], s[22:23], s29\n" \
"v_pk_fma_f16 v110, v108, s32, v110 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v111, v108, s33, v111 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v112, v108, s34, v112 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v113, v108, s35, v113 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v114, v108, s36, v114 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v115, v108, s37, v115 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v116, v108, s38, v116 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v117, v108, s39, v117 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v118, v108, s40, v118 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v119, v108, s41, v119 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v120, v108, s42, v120 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v121, v108, s43, v121 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v122, v108, s44, v122 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v123, v108, s45, v123 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v124, v108, s46, v124 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v125, v108, s47, v125 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v110, v108, s48, v110 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v111, v108, s49, v111 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v112, v108, s50, v112 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v113, v108, s51, v113 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v114, v108, s52, v114 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v115, v108, s53, v115 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v116, v108, s54, v116 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v117, v108, s55, v117 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v118, v108, s56, v118 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v119, v108, s57, v119 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v120, v108, s58, v120 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v121, v108, s59, v121 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v122, v108, s60, v122 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v123, v108, s61, v123 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v124, v108, s62, v124 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v125, v108, s63, v125 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"s_waitcnt lgkmcnt(0)\n" \
"v_pk_fma_f16 v110, v109, s64, v110 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v111, v109, s65, v111 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v112, v109, s66, v112 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v113, v109, s67, v113 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v114, v109, s68, v114 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v115, v109, s69, v115 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v116, v109, s70, v116 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v117, v109, s71, v117 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v118, v109, s72, v118 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v119, v109, s73, v119 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v120, v109, s74, v120 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v121, v109, s75, v121 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v122, v109, s76, v122 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v123, v109, s77, v123 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v124, v109, s78, v124 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v125, v109, s79, v125 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v110, v109, s80, v110 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v111, v109, s81, v111 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v112, v109, s82, v112 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v113, v109, s83, v113 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v114, v109, s84, v114 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v115, v109, s85, v115 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v116, v109, s86, v116 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v117, v109, s87, v117 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v118, v109, s88, v118 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v119, v109, s89, v119 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v120, v109, s90, v120 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v121, v109, s91, v121 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v122, v109, s92, v122 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v123, v109, s93, v123 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v124, v109, s94, v124 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v125, v109, s95, v125 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_mov_b32 s28, 1.0\n" \
"v_mad_mix_f32 v32, v110, s28, v32 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v33, v110, s28, v33 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v34, v111, s28, v34 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v35, v111, s28, v35 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v36, v112, s28, v36 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v37, v112, s28, v37 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v38, v113, s28, v38 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v39, v113, s28, v39 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v40, v114, s28, v40 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v41, v114, s28, v41 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v42, v115, s28, v42 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v43, v115, s28, v43 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v44, v116, s28, v44 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v45, v116, s28, v45 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v46, v117, s28, v46 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v47, v117, s28, v47 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v48, v118, s28, v48 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v49, v118, s28, v49 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v50, v119, s28, v50 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v51, v119, s28, v51 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v52, v120, s28, v52 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v53, v120, s28, v53 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v54, v121, s28, v54 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v55, v121, s28, v55 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v56, v122, s28, v56 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v57, v122, s28, v57 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v58, v123, s28, v58 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v59, v123, s28, v59 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v60, v124, s28, v60 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v61, v124, s28, v61 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v62, v125, s28, v62 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v63, v125, s28, v63 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mov_b32 v110, 0\n" \
"v_mov_b32 v111, 0\n" \
"v_mov_b32 v112, 0\n" \
"v_mov_b32 v113, 0\n" \
"v_mov_b32 v114, 0\n" \
"v_mov_b32 v115, 0\n" \
"v_mov_b32 v116, 0\n" \
"v_mov_b32 v117, 0\n" \
"v_mov_b32 v118, 0\n" \
"v_mov_b32 v119, 0\n" \
"v_mov_b32 v120, 0\n" \
"v_mov_b32 v121, 0\n" \
"v_mov_b32 v122, 0\n" \
"v_mov_b32 v123, 0\n" \
"v_mov_b32 v124, 0\n" \
"v_mov_b32 v125, 0\n" \
"s_add_u32 s28, s26, 0\n" \
"s_min_u32 s28, s28, s25\n" \
"s_mul_i32 s28, s28, s27\n" \
"s_add_u32 s30, s28, 64\n" \
"s_add_u32 s29, s26, 1\n" \
"s_min_u32 s29, s29, s25\n" \
"s_mul_i32 s29, s29, s27\n" \
"s_add_u32 s31, s29, 64\n" \
"s_load_dwordx16 s[32:47], s[22:23], s30\n" \
"s_load_dwordx16 s[48:63], s[22:23], s31\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_add_u32 s28, s26, 2\n" \
"s_min_u32 s28, s28, s25\n" \
"s_mul_i32 s28, s28, s27\n" \
"s_add_u32 s30, s28, 64\n" \
"s_add_u32 s29, s26, 3\n" \
"s_min_u32 s29, s29, s25\n" \
"s_mul_i32 s29, s29, s27\n" \
"s_add_u32 s31, s29, 64\n" \
"s_load_dwordx16 s[64:79], s[22:23], s30\n" \
"s_load_dwordx16 s[80:95], s[22:23], s31\n" \
"v_pk_fma_f16 v110, v98, s32, v110 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v111, v98, s33, v111 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v112, v98, s34, v112 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v113, v98, s35, v113 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v114, v98, s36, v114 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v115, v98, s37, v115 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v116, v98, s38, v116 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v117, v98, s39, v117 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v118, v98, s40, v118 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v119, v98, s41, v119 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v120, v98, s42, v120 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v121, v98, s43, v121 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v122, v98, s44, v122 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v123, v98, s45, v123 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v124, v98, s46, v124 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v125, v98, s47, v125 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v110, v98, s48, v110 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v111, v98, s49, v111 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v112, v98, s50, v112 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v113, v98, s51, v113 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v114, v98, s52, v114 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v115, v98, s53, v115 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v116, v98, s54, v116 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v117, v98, s55, v117 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v118, v98, s56, v118 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v119, v98, s57, v119 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v120, v98, s58, v120 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v121, v98, s59, v121 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v122, v98, s60, v122 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v123, v98, s61, v123 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v124, v98, s62, v124 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v125, v98, s63, v125 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_add_u32 s28, s26, 4\n" \
"s_min_u32 s28, s28, s25\n" \
"s_mul_i32 s28, s28, s27\n" \
"s_add_u32 s30, s28, 64\n" \
"s_add_u32 s29, s26, 5\n" \
"s_min_u32 s29, s29, s25\n" \
"s_mul_i32 s29, s29, s27\n" \
"s_add_u32 s31, s29, 64\n" \
"s_load_dwordx16 s[32:47], s[22:23], s30\n" \
"s_load_dwordx16 s[48:63], s[22:23], s31\n" \
"v_pk_fma_f16 v110, v99, s64, v110 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v111, v99, s65, v111 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v112, v99, s66, v112 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v113, v99, s67, v113 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v114, v99, s68, v114 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v115, v99, s69, v115 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v116, v99, s70, v116 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v117, v99, s71, v117 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v118, v99, s72, v118 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v119, v99, s73, v119 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v120, v99, s74, v120 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v121, v99, s75, v121 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v122, v99, s76, v122 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v123, v99, s77, v123 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v124, v99, s78, v124 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v125, v99, s79, v125 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v110, v99, s80, v110 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v111, v99, s81, v111 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v112, v99, s82, v112 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v113, v99, s83, v113 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v114, v99, s84, v114 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v115, v99, s85, v115 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v116, v99, s86, v116 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v117, v99, s87, v117 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v118, v99, s88, v118 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v119, v99, s89, v119 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v120, v99, s90, v120 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v121, v99, s91, v121 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v122, v99, s92, v122 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v123, v99, s93, v123 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v124, v99, s94, v124 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v125, v99, s95, v125 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_add_u32 s28, s26, 6\n" \
"s_min_u32 s28, s28, s25\n" \
"s_mul_i32 s28, s28, s27\n" \
"s_add_u32 s30, s28, 64\n" \
"s_add_u32 s29, s26, 7\n" \
"s_min_u32 s29, s29, s25\n" \
"s_mul_i32 s29, s29, s27\n" \
"s_add_u32 s31, s29, 64\n" \
"s_load_dwordx16 s[64:79], s[22:23], s30\n" \
"s_load_dwordx16 s[80:95], s[22:23], s31\n" \
"v_pk_fma_f16 v110, v100, s32, v110 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v111, v100, s33, v111 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v112, v100, s34, v112 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v113, v100, s35, v113 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v114, v100, s36, v114 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v115, v100, s37, v115 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v116, v100, s38, v116 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v117, v100, s39, v117 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v118, v100, s40, v118 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v119, v100, s41, v119 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v120, v100, s42, v120 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v121, v100, s43, v121 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v122, v100, s44, v122 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v123, v100, s45, v123 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v124, v100, s46, v124 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v125, v100, s47, v125 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v110, v100, s48, v110 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v111, v100, s49, v111 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v112, v100, s50, v112 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v113, v100, s51, v113 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v114, v100, s52, v114 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v115, v100, s53, v115 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v116, v100, s54, v116 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v117, v100, s55, v117 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v118, v100, s56, v118 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v119, v100, s57, v119 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v120, v100, s58, v120 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v121, v100, s59, v121 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v122, v100, s60, v122 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v123, v100, s61, v123 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v124, v100, s62, v124 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v125, v100, s63, v125 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_add_u32 s28, s26, 8\n" \
"s_min_u32 s28, s28, s25\n" \
"s_mul_i32 s28, s28, s27\n" \
"s_add_u32 s30, s28, 64\n" \
"s_add_u32 s29, s26, 9\n" \
"s_min_u32 s29, s29, s25\n" \
"s_mul_i32 s29, s29, s27\n" \
"s_add_u32 s31, s29, 64\n" \
"s_load_dwordx16 s[32:47], s[22:23], s30\n" \
"s_load_dwordx16 s[48:63], s[22:23], s31\n" \
"v_pk_fma_f16 v110, v101, s64, v110 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v111, v101, s65, v111 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v112, v101, s66, v112 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v113, v101, s67, v113 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v114, v101, s68, v114 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v115, v101, s69, v115 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v116, v101, s70, v116 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v117, v101, s71, v117 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v118, v101, s72, v118 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v119, v101, s73, v119 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v120, v101, s74, v120 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v121, v101, s75, v121 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v122, v101, s76, v122 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v123, v101, s77, v123 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v124, v101, s78, v124 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v125, v101, s79, v125 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v110, v101, s80, v110 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v111, v101, s81, v111 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v112, v101, s82, v112 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v113, v101, s83, v113 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v114, v101, s84, v114 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v115, v101, s85, v115 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v116, v101, s86, v116 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v117, v101, s87, v117 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v118, v101, s88, v118 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v119, v101, s89, v119 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v120, v101, s90, v120 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v121, v101, s91, v121 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v122, v101, s92, v122 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v123, v101, s93, v123 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v124, v101, s94, v124 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v125, v101, s95, v125 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_add_u32 s28, s26, 10\n" \
"s_min_u32 s28, s28, s25\n" \
"s_mul_i32 s28, s28, s27\n" \
"s_add_u32 s30, s28, 64\n" \
"s_add_u32 s29, s26, 11\n" \
"s_min_u32 s29, s29, s25\n" \
"s_mul_i32 s29, s29, s27\n" \
"s_add_u32 s31, s29, 64\n" \
"s_load_dwordx16 s[64:79], s[22:23], s30\n" \
"s_load_dwordx16 s[80:95], s[22:23], s31\n" \
"v_pk_fma_f16 v110, v102, s32, v110 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v111, v102, s33, v111 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v112, v102, s34, v112 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v113, v102, s35, v113 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v114, v102, s36, v114 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v115, v102, s37, v115 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v116, v102, s38, v116 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v117, v102, s39, v117 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v118, v102, s40, v118 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v119, v102, s41, v119 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v120, v102, s42, v120 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v121, v102, s43, v121 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v122, v102, s44, v122 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v123, v102, s45, v123 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v124, v102, s46, v124 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v125, v102, s47, v125 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v110, v102, s48, v110 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v111, v102, s49, v111 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v112, v102, s50, v112 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v113, v102, s51, v113 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v114, v102, s52, v114 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v115, v102, s53, v115 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v116, v102, s54, v116 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v117, v102, s55, v117 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v118, v102, s56, v118 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v119, v102, s57, v119 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v120, v102, s58, v120 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v121, v102, s59, v121 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v122, v102, s60, v122 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v123, v102, s61, v123 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v124, v102, s62, v124 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v125, v102, s63, v125 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_add_u32 s28, s26, 12\n" \
"s_min_u32 s28, s28, s25\n" \
"s_mul_i32 s28, s28, s27\n" \
"s_add_u32 s30, s28, 64\n" \
"s_add_u32 s29, s26, 13\n" \
"s_min_u32 s29, s29, s25\n" \
"s_mul_i32 s29, s29, s27\n" \
"s_add_u32 s31, s29, 64\n" \
"s_load_dwordx16 s[32:47], s[22:23], s30\n" \
"s_load_dwordx16 s[48:63], s[22:23], s31\n" \
"v_pk_fma_f16 v110, v103, s64, v110 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v111, v103, s65, v111 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v112, v103, s66, v112 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v113, v103, s67, v113 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v114, v103, s68, v114 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v115, v103, s69, v115 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v116, v103, s70, v116 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v117, v103, s71, v117 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v118, v103, s72, v118 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v119, v103, s73, v119 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v120, v103, s74, v120 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v121, v103, s75, v121 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v122, v103, s76, v122 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v123, v103, s77, v123 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v124, v103, s78, v124 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v125, v103, s79, v125 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v110, v103, s80, v110 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v111, v103, s81, v111 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v112, v103, s82, v112 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v113, v103, s83, v113 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v114, v103, s84, v114 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v115, v103, s85, v115 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v116, v103, s86, v116 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v117, v103, s87, v117 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v118, v103, s88, v118 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v119, v103, s89, v119 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v120, v103, s90, v120 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v121, v103, s91, v121 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v122, v103, s92, v122 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v123, v103, s93, v123 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v124, v103, s94, v124 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v125, v103, s95, v125 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_add_u32 s28, s26, 14\n" \
"s_min_u32 s28, s28, s25\n" \
"s_mul_i32 s28, s28, s27\n" \
"s_add_u32 s30, s28, 64\n" \
"s_add_u32 s29, s26, 15\n" \
"s_min_u32 s29, s29, s25\n" \
"s_mul_i32 s29, s29, s27\n" \
"s_add_u32 s31, s29, 64\n" \
"s_load_dwordx16 s[64:79], s[22:23], s30\n" \
"s_load_dwordx16 s[80:95], s[22:23], s31\n" \
"v_pk_fma_f16 v110, v104, s32, v110 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v111, v104, s33, v111 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v112, v104, s34, v112 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v113, v104, s35, v113 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v114, v104, s36, v114 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v115, v104, s37, v115 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v116, v104, s38, v116 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v117, v104, s39, v117 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v118, v104, s40, v118 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v119, v104, s41, v119 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v120, v104, s42, v120 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v121, v104, s43, v121 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v122, v104, s44, v122 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v123, v104, s45, v123 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v124, v104, s46, v124 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v125, v104, s47, v125 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v110, v104, s48, v110 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v111, v104, s49, v111 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v112, v104, s50, v112 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v113, v104, s51, v113 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v114, v104, s52, v114 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v115, v104, s53, v115 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v116, v104, s54, v116 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v117, v104, s55, v117 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v118, v104, s56, v118 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v119, v104, s57, v119 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v120, v104, s58, v120 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v121, v104, s59, v121 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v122, v104, s60, v122 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v123, v104, s61, v123 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v124, v104, s62, v124 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v125, v104, s63, v125 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_add_u32 s28, s26, 16\n" \
"s_min_u32 s28, s28, s25\n" \
"s_mul_i32 s28, s28, s27\n" \
"s_add_u32 s30, s28, 64\n" \
"s_add_u32 s29, s26, 17\n" \
"s_min_u32 s29, s29, s25\n" \
"s_mul_i32 s29, s29, s27\n" \
"s_add_u32 s31, s29, 64\n" \
"s_load_dwordx16 s[32:47], s[22:23], s30\n" \
"s_load_dwordx16 s[48:63], s[22:23], s31\n" \
"v_pk_fma_f16 v110, v105, s64, v110 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v111, v105, s65, v111 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v112, v105, s66, v112 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v113, v105, s67, v113 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v114, v105, s68, v114 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v115, v105, s69, v115 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v116, v105, s70, v116 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v117, v105, s71, v117 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v118, v105, s72, v118 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v119, v105, s73, v119 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v120, v105, s74, v120 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v121, v105, s75, v121 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v122, v105, s76, v122 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v123, v105, s77, v123 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v124, v105, s78, v124 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v125, v105, s79, v125 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v110, v105, s80, v110 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v111, v105, s81, v111 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v112, v105, s82, v112 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v113, v105, s83, v113 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v114, v105, s84, v114 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v115, v105, s85, v115 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v116, v105, s86, v116 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v117, v105, s87, v117 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v118, v105, s88, v118 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v119, v105, s89, v119 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v120, v105, s90, v120 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v121, v105, s91, v121 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v122, v105, s92, v122 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v123, v105, s93, v123 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v124, v105, s94, v124 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v125, v105, s95, v125 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_add_u32 s28, s26, 18\n" \
"s_min_u32 s28, s28, s25\n" \
"s_mul_i32 s28, s28, s27\n" \
"s_add_u32 s30, s28, 64\n" \
"s_add_u32 s29, s26, 19\n" \
"s_min_u32 s29, s29, s25\n" \
"s_mul_i32 s29, s29, s27\n" \
"s_add_u32 s31, s29, 64\n" \
"s_load_dwordx16 s[64:79], s[22:23], s30\n" \
"s_load_dwordx16 s[80:95], s[22:23], s31\n" \
"v_pk_fma_f16 v110, v106, s32, v110 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v111, v106, s33, v111 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v112, v106, s34, v112 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v113, v106, s35, v113 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v114, v106, s36, v114 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v115, v106, s37, v115 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v116, v106, s38, v116 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v117, v106, s39, v117 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v118, v106, s40, v118 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v119, v106, s41, v119 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v120, v106, s42, v120 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v121, v106, s43, v121 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v122, v106, s44, v122 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v123, v106, s45, v123 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v124, v106, s46, v124 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v125, v106, s47, v125 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v110, v106, s48, v110 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v111, v106, s49, v111 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v112, v106, s50, v112 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v113, v106, s51, v113 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v114, v106, s52, v114 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v115, v106, s53, v115 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v116, v106, s54, v116 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v117, v106, s55, v117 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v118, v106, s56, v118 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v119, v106, s57, v119 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v120, v106, s58, v120 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v121, v106, s59, v121 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v122, v106, s60, v122 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v123, v106, s61, v123 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v124, v106, s62, v124 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v125, v106, s63, v125 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_add_u32 s28, s26, 20\n" \
"s_min_u32 s28, s28, s25\n" \
"s_mul_i32 s28, s28, s27\n" \
"s_add_u32 s30, s28, 64\n" \
"s_add_u32 s29, s26, 21\n" \
"s_min_u32 s29, s29, s25\n" \
"s_mul_i32 s29, s29, s27\n" \
"s_add_u32 s31, s29, 64\n" \
"s_load_dwordx16 s[32:47], s[22:23], s30\n" \
"s_load_dwordx16 s[48:63], s[22:23], s31\n" \
"v_pk_fma_f16 v110, v107, s64, v110 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v111, v107, s65, v111 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v112, v107, s66, v112 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v113, v107, s67, v113 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v114, v107, s68, v114 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v115, v107, s69, v115 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v116, v107, s70, v116 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v117, v107, s71, v117 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v118, v107, s72, v118 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v119, v107, s73, v119 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v120, v107, s74, v120 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v121, v107, s75, v121 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v122, v107, s76, v122 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v123, v107, s77, v123 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v124, v107, s78, v124 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v125, v107, s79, v125 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v110, v107, s80, v110 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v111, v107, s81, v111 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v112, v107, s82, v112 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v113, v107, s83, v113 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v114, v107, s84, v114 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v115, v107, s85, v115 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v116, v107, s86, v116 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v117, v107, s87, v117 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v118, v107, s88, v118 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v119, v107, s89, v119 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v120, v107, s90, v120 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v121, v107, s91, v121 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v122, v107, s92, v122 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v123, v107, s93, v123 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v124, v107, s94, v124 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v125, v107, s95, v125 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_add_u32 s28, s26, 22\n" \
"s_min_u32 s28, s28, s25\n" \
"s_mul_i32 s28, s28, s27\n" \
"s_add_u32 s30, s28, 64\n" \
"s_add_u32 s29, s26, 23\n" \
"s_min_u32 s29, s29, s25\n" \
"s_mul_i32 s29, s29, s27\n" \
"s_add_u32 s31, s29, 64\n" \
"s_load_dwordx16 s[64:79], s[22:23], s30\n" \
"s_load_dwordx16 s[80:95], s[22:23], s31\n" \
"v_pk_fma_f16 v110, v108, s32, v110 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v111, v108, s33, v111 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v112, v108, s34, v112 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v113, v108, s35, v113 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v114, v108, s36, v114 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v115, v108, s37, v115 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v116, v108, s38, v116 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v117, v108, s39, v117 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v118, v108, s40, v118 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v119, v108, s41, v119 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v120, v108, s42, v120 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v121, v108, s43, v121 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v122, v108, s44, v122 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v123, v108, s45, v123 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v124, v108, s46, v124 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v125, v108, s47, v125 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v110, v108, s48, v110 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v111, v108, s49, v111 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v112, v108, s50, v112 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v113, v108, s51, v113 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v114, v108, s52, v114 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v115, v108, s53, v115 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v116, v108, s54, v116 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v117, v108, s55, v117 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v118, v108, s56, v118 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v119, v108, s57, v119 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v120, v108, s58, v120 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v121, v108, s59, v121 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v122, v108, s60, v122 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v123, v108, s61, v123 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v124, v108, s62, v124 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v125, v108, s63, v125 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"s_waitcnt lgkmcnt(0)\n" \
"v_pk_fma_f16 v110, v109, s64, v110 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v111, v109, s65, v111 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v112, v109, s66, v112 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v113, v109, s67, v113 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v114, v109, s68, v114 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v115, v109, s69, v115 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v116, v109, s70, v116 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v117, v109, s71, v117 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v118, v109, s72, v118 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v119, v109, s73, v119 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v120, v109, s74, v120 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v121, v109, s75, v121 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v122, v109, s76, v122 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v123, v109, s77, v123 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v124, v109, s78, v124 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v125, v109, s79, v125 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v110, v109, s80, v110 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v111, v109, s81, v111 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v112, v109, s82, v112 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v113, v109, s83, v113 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v114, v109, s84, v114 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v115, v109, s85, v115 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v116, v109, s86, v116 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v117, v109, s87, v117 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v118, v109, s88, v118 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v119, v109, s89, v119 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v120, v109, s90, v120 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v121, v109, s91, v121 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v122, v109, s92, v122 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v123, v109, s93, v123 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v124, v109, s94, v124 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v125, v109, s95, v125 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_mov_b32 s28, 1.0\n" \
"v_mad_mix_f32 v64, v110, s28, v64 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v65, v110, s28, v65 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v66, v111, s28, v66 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v67, v111, s28, v67 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v68, v112, s28, v68 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v69, v112, s28, v69 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v70, v113, s28, v70 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v71, v113, s28, v71 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v72, v114, s28, v72 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v73, v114, s28, v73 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v74, v115, s28, v74 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v75, v115, s28, v75 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v76, v116, s28, v76 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v77, v116, s28, v77 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v78, v117, s28, v78 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v79, v117, s28, v79 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v80, v118, s28, v80 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v81, v118, s28, v81 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v82, v119, s28, v82 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v83, v119, s28, v83 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v84, v120, s28, v84 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v85, v120, s28, v85 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v86, v121, s28, v86 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v87, v121, s28, v87 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v88, v122, s28, v88 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v89, v122, s28, v89 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v90, v123, s28, v90 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v91, v123, s28, v91 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v92, v124, s28, v92 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v93, v124, s28, v93 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v94, v125, s28, v94 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v95, v125, s28, v95 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"s_add_u32 s26, s26, 24\n" \
"s_cmp_lt_u32 s26, s24\n" \
"s_cbranch_scc1 1b\n" \
"s_mov_b64 s[28:29], %4\n" \
"v_rcp_f32 v97, v97\n" \
"v_lshrrev_b32 v98, 3, %0\n" \
"v_mul_lo_u32 v98, %8, v98\n" \
"v_and_b32 v99, 7, %0\n" \
"v_lshl_add_u32 v98, v99, 2, v98\n" \
"v_mul_f32 v32, v32, v97\n" \
"v_mul_f32 v33, v33, v97\n" \
"v_cvt_pkrtz_f16_f32 v32, v32, v33\n" \
"global_store_dword v98, v32, s[28:29] offset:0\n" \
"v_mul_f32 v34, v34, v97\n" \
"v_mul_f32 v35, v35, v97\n" \
"v_cvt_pkrtz_f16_f32 v34, v34, v35\n" \
"global_store_dword v98, v34, s[28:29] offset:32\n" \
"v_mul_f32 v36, v36, v97\n" \
"v_mul_f32 v37, v37, v97\n" \
"v_cvt_pkrtz_f16_f32 v36, v36, v37\n" \
"global_store_dword v98, v36, s[28:29] offset:64\n" \
"v_mul_f32 v38, v38, v97\n" \
"v_mul_f32 v39, v39, v97\n" \
"v_cvt_pkrtz_f16_f32 v38, v38, v39\n" \
"global_store_dword v98, v38, s[28:29] offset:96\n" \
"v_mul_f32 v40, v40, v97\n" \
"v_mul_f32 v41, v41, v97\n" \
"v_cvt_pkrtz_f16_f32 v40, v40, v41\n" \
"global_store_dword v98, v40, s[28:29] offset:128\n" \
"v_mul_f32 v42, v42, v97\n" \
"v_mul_f32 v43, v43, v97\n" \
"v_cvt_pkrtz_f16_f32 v42, v42, v43\n" \
"global_store_dword v98, v42, s[28:29] offset:160\n" \
"v_mul_f32 v44, v44, v97\n" \
"v_mul_f32 v45, v45, v97\n" \
"v_cvt_pkrtz_f16_f32 v44, v44, v45\n" \
"global_store_dword v98, v44, s[28:29] offset:192\n" \
"v_mul_f32 v46, v46, v97\n" \
"v_mul_f32 v47, v47, v97\n" \
"v_cvt_pkrtz_f16_f32 v46, v46, v47\n" \
"global_store_dword v98, v46, s[28:29] offset:224\n" \
"v_mul_f32 v48, v48, v97\n" \
"v_mul_f32 v49, v49, v97\n" \
"v_cvt_pkrtz_f16_f32 v48, v48, v49\n" \
"global_store_dword v98, v48, s[28:29] offset:256\n" \
"v_mul_f32 v50, v50, v97\n" \
"v_mul_f32 v51, v51, v97\n" \
"v_cvt_pkrtz_f16_f32 v50, v50, v51\n" \
"global_store_dword v98, v50, s[28:29] offset:288\n" \
"v_mul_f32 v52, v52, v97\n" \
"v_mul_f32 v53, v53, v97\n" \
"v_cvt_pkrtz_f16_f32 v52, v52, v53\n" \
"global_store_dword v98, v52, s[28:29] offset:320\n" \
"v_mul_f32 v54, v54, v97\n" \
"v_mul_f32 v55, v55, v97\n" \
"v_cvt_pkrtz_f16_f32 v54, v54, v55\n" \
"global_store_dword v98, v54, s[28:29] offset:352\n" \
"v_mul_f32 v56, v56, v97\n" \
"v_mul_f32 v57, v57, v97\n" \
"v_cvt_pkrtz_f16_f32 v56, v56, v57\n" \
"global_store_dword v98, v56, s[28:29] offset:384\n" \
"v_mul_f32 v58, v58, v97\n" \
"v_mul_f32 v59, v59, v97\n" \
"v_cvt_pkrtz_f16_f32 v58, v58, v59\n" \
"global_store_dword v98, v58, s[28:29] offset:416\n" \
"v_mul_f32 v60, v60, v97\n" \
"v_mul_f32 v61, v61, v97\n" \
"v_cvt_pkrtz_f16_f32 v60, v60, v61\n" \
"global_store_dword v98, v60, s[28:29] offset:448\n" \
"v_mul_f32 v62, v62, v97\n" \
"v_mul_f32 v63, v63, v97\n" \
"v_cvt_pkrtz_f16_f32 v62, v62, v63\n" \
"global_store_dword v98, v62, s[28:29] offset:480\n" \
"v_mul_f32 v64, v64, v97\n" \
"v_mul_f32 v65, v65, v97\n" \
"v_cvt_pkrtz_f16_f32 v64, v64, v65\n" \
"global_store_dword v98, v64, s[28:29] offset:512\n" \
"v_mul_f32 v66, v66, v97\n" \
"v_mul_f32 v67, v67, v97\n" \
"v_cvt_pkrtz_f16_f32 v66, v66, v67\n" \
"global_store_dword v98, v66, s[28:29] offset:544\n" \
"v_mul_f32 v68, v68, v97\n" \
"v_mul_f32 v69, v69, v97\n" \
"v_cvt_pkrtz_f16_f32 v68, v68, v69\n" \
"global_store_dword v98, v68, s[28:29] offset:576\n" \
"v_mul_f32 v70, v70, v97\n" \
"v_mul_f32 v71, v71, v97\n" \
"v_cvt_pkrtz_f16_f32 v70, v70, v71\n" \
"global_store_dword v98, v70, s[28:29] offset:608\n" \
"v_mul_f32 v72, v72, v97\n" \
"v_mul_f32 v73, v73, v97\n" \
"v_cvt_pkrtz_f16_f32 v72, v72, v73\n" \
"global_store_dword v98, v72, s[28:29] offset:640\n" \
"v_mul_f32 v74, v74, v97\n" \
"v_mul_f32 v75, v75, v97\n" \
"v_cvt_pkrtz_f16_f32 v74, v74, v75\n" \
"global_store_dword v98, v74, s[28:29] offset:672\n" \
"v_mul_f32 v76, v76, v97\n" \
"v_mul_f32 v77, v77, v97\n" \
"v_cvt_pkrtz_f16_f32 v76, v76, v77\n" \
"global_store_dword v98, v76, s[28:29] offset:704\n" \
"v_mul_f32 v78, v78, v97\n" \
"v_mul_f32 v79, v79, v97\n" \
"v_cvt_pkrtz_f16_f32 v78, v78, v79\n" \
"global_store_dword v98, v78, s[28:29] offset:736\n" \
"v_mul_f32 v80, v80, v97\n" \
"v_mul_f32 v81, v81, v97\n" \
"v_cvt_pkrtz_f16_f32 v80, v80, v81\n" \
"global_store_dword v98, v80, s[28:29] offset:768\n" \
"v_mul_f32 v82, v82, v97\n" \
"v_mul_f32 v83, v83, v97\n" \
"v_cvt_pkrtz_f16_f32 v82, v82, v83\n" \
"global_store_dword v98, v82, s[28:29] offset:800\n" \
"v_mul_f32 v84, v84, v97\n" \
"v_mul_f32 v85, v85, v97\n" \
"v_cvt_pkrtz_f16_f32 v84, v84, v85\n" \
"global_store_dword v98, v84, s[28:29] offset:832\n" \
"v_mul_f32 v86, v86, v97\n" \
"v_mul_f32 v87, v87, v97\n" \
"v_cvt_pkrtz_f16_f32 v86, v86, v87\n" \
"global_store_dword v98, v86, s[28:29] offset:864\n" \
"v_mul_f32 v88, v88, v97\n" \
"v_mul_f32 v89, v89, v97\n" \
"v_cvt_pkrtz_f16_f32 v88, v88, v89\n" \
"global_store_dword v98, v88, s[28:29] offset:896\n" \
"v_mul_f32 v90, v90, v97\n" \
"v_mul_f32 v91, v91, v97\n" \
"v_cvt_pkrtz_f16_f32 v90, v90, v91\n" \
"global_store_dword v98, v90, s[28:29] offset:928\n" \
"v_mul_f32 v92, v92, v97\n" \
"v_mul_f32 v93, v93, v97\n" \
"v_cvt_pkrtz_f16_f32 v92, v92, v93\n" \
"global_store_dword v98, v92, s[28:29] offset:960\n" \
"v_mul_f32 v94, v94, v97\n" \
"v_mul_f32 v95, v95, v97\n" \
"v_cvt_pkrtz_f16_f32 v94, v94, v95\n" \
"global_store_dword v98, v94, s[28:29] offset:992\n" \
"s_waitcnt vmcnt(0)\n"
#define VEGA_ATTN_CAUSAL_ASM \
"s_mov_b64 s[20:21], %2\n" \
"s_mov_b64 s[22:23], %3\n" \
"s_mov_b32 s24, %5\n" \
"s_sub_u32 s25, s24, 1\n" \
"s_mov_b32 s26, 0\n" \
"s_mov_b32 s27, 0x100\n" \
"s_mov_b64 s[28:29], %1\n" \
"v_lshlrev_b32 v98, 8, %0\n" \
"global_load_dwordx4 v[0:3], v98, s[28:29] offset:0\n" \
"global_load_dwordx4 v[4:7], v98, s[28:29] offset:16\n" \
"global_load_dwordx4 v[8:11], v98, s[28:29] offset:32\n" \
"global_load_dwordx4 v[12:15], v98, s[28:29] offset:48\n" \
"global_load_dwordx4 v[16:19], v98, s[28:29] offset:64\n" \
"global_load_dwordx4 v[20:23], v98, s[28:29] offset:80\n" \
"global_load_dwordx4 v[24:27], v98, s[28:29] offset:96\n" \
"global_load_dwordx4 v[28:31], v98, s[28:29] offset:112\n" \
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
"v_mov_b32 v48, 0\n" \
"v_mov_b32 v49, 0\n" \
"v_mov_b32 v50, 0\n" \
"v_mov_b32 v51, 0\n" \
"v_mov_b32 v52, 0\n" \
"v_mov_b32 v53, 0\n" \
"v_mov_b32 v54, 0\n" \
"v_mov_b32 v55, 0\n" \
"v_mov_b32 v56, 0\n" \
"v_mov_b32 v57, 0\n" \
"v_mov_b32 v58, 0\n" \
"v_mov_b32 v59, 0\n" \
"v_mov_b32 v60, 0\n" \
"v_mov_b32 v61, 0\n" \
"v_mov_b32 v62, 0\n" \
"v_mov_b32 v63, 0\n" \
"v_mov_b32 v64, 0\n" \
"v_mov_b32 v65, 0\n" \
"v_mov_b32 v66, 0\n" \
"v_mov_b32 v67, 0\n" \
"v_mov_b32 v68, 0\n" \
"v_mov_b32 v69, 0\n" \
"v_mov_b32 v70, 0\n" \
"v_mov_b32 v71, 0\n" \
"v_mov_b32 v72, 0\n" \
"v_mov_b32 v73, 0\n" \
"v_mov_b32 v74, 0\n" \
"v_mov_b32 v75, 0\n" \
"v_mov_b32 v76, 0\n" \
"v_mov_b32 v77, 0\n" \
"v_mov_b32 v78, 0\n" \
"v_mov_b32 v79, 0\n" \
"v_mov_b32 v80, 0\n" \
"v_mov_b32 v81, 0\n" \
"v_mov_b32 v82, 0\n" \
"v_mov_b32 v83, 0\n" \
"v_mov_b32 v84, 0\n" \
"v_mov_b32 v85, 0\n" \
"v_mov_b32 v86, 0\n" \
"v_mov_b32 v87, 0\n" \
"v_mov_b32 v88, 0\n" \
"v_mov_b32 v89, 0\n" \
"v_mov_b32 v90, 0\n" \
"v_mov_b32 v91, 0\n" \
"v_mov_b32 v92, 0\n" \
"v_mov_b32 v93, 0\n" \
"v_mov_b32 v94, 0\n" \
"v_mov_b32 v95, 0\n" \
"v_mov_b32 v96, 0xff800000\n" \
"v_mov_b32 v97, 0\n" \
"s_waitcnt vmcnt(0)\n" \
"1:\n" \
"v_mov_b32 v98, 0\n" \
"v_mov_b32 v99, 0\n" \
"v_mov_b32 v100, 0\n" \
"v_mov_b32 v101, 0\n" \
"v_mov_b32 v102, 0\n" \
"v_mov_b32 v103, 0\n" \
"v_mov_b32 v104, 0\n" \
"v_mov_b32 v105, 0\n" \
"v_mov_b32 v106, 0\n" \
"v_mov_b32 v107, 0\n" \
"v_mov_b32 v108, 0\n" \
"v_mov_b32 v109, 0\n" \
"v_mov_b32 v110, 0\n" \
"v_mov_b32 v111, 0\n" \
"v_mov_b32 v112, 0\n" \
"v_mov_b32 v113, 0\n" \
"v_mov_b32 v114, 0\n" \
"v_mov_b32 v115, 0\n" \
"v_mov_b32 v116, 0\n" \
"v_mov_b32 v117, 0\n" \
"v_mov_b32 v118, 0\n" \
"v_mov_b32 v119, 0\n" \
"v_mov_b32 v120, 0\n" \
"v_mov_b32 v121, 0\n" \
"s_add_u32 s28, s26, 0\n" \
"s_min_u32 s28, s28, s25\n" \
"s_mul_i32 s28, s28, s27\n" \
"s_add_u32 s30, s28, 64\n" \
"s_add_u32 s29, s26, 1\n" \
"s_min_u32 s29, s29, s25\n" \
"s_mul_i32 s29, s29, s27\n" \
"s_add_u32 s31, s29, 64\n" \
"s_load_dwordx16 s[32:47], s[20:21], s28\n" \
"s_load_dwordx16 s[48:63], s[20:21], s29\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_load_dwordx16 s[64:79], s[20:21], s30\n" \
"s_load_dwordx16 s[80:95], s[20:21], s31\n" \
"v_pk_fma_f16 v98, s32, v0, v98\n" \
"v_pk_fma_f16 v99, s48, v0, v99\n" \
"v_pk_fma_f16 v98, s33, v1, v98\n" \
"v_pk_fma_f16 v99, s49, v1, v99\n" \
"v_pk_fma_f16 v98, s34, v2, v98\n" \
"v_pk_fma_f16 v99, s50, v2, v99\n" \
"v_pk_fma_f16 v98, s35, v3, v98\n" \
"v_pk_fma_f16 v99, s51, v3, v99\n" \
"v_pk_fma_f16 v98, s36, v4, v98\n" \
"v_pk_fma_f16 v99, s52, v4, v99\n" \
"v_pk_fma_f16 v98, s37, v5, v98\n" \
"v_pk_fma_f16 v99, s53, v5, v99\n" \
"v_pk_fma_f16 v98, s38, v6, v98\n" \
"v_pk_fma_f16 v99, s54, v6, v99\n" \
"v_pk_fma_f16 v98, s39, v7, v98\n" \
"v_pk_fma_f16 v99, s55, v7, v99\n" \
"v_pk_fma_f16 v98, s40, v8, v98\n" \
"v_pk_fma_f16 v99, s56, v8, v99\n" \
"v_pk_fma_f16 v98, s41, v9, v98\n" \
"v_pk_fma_f16 v99, s57, v9, v99\n" \
"v_pk_fma_f16 v98, s42, v10, v98\n" \
"v_pk_fma_f16 v99, s58, v10, v99\n" \
"v_pk_fma_f16 v98, s43, v11, v98\n" \
"v_pk_fma_f16 v99, s59, v11, v99\n" \
"v_pk_fma_f16 v98, s44, v12, v98\n" \
"v_pk_fma_f16 v99, s60, v12, v99\n" \
"v_pk_fma_f16 v98, s45, v13, v98\n" \
"v_pk_fma_f16 v99, s61, v13, v99\n" \
"v_pk_fma_f16 v98, s46, v14, v98\n" \
"v_pk_fma_f16 v99, s62, v14, v99\n" \
"v_pk_fma_f16 v98, s47, v15, v98\n" \
"v_pk_fma_f16 v99, s63, v15, v99\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_add_u32 s28, s26, 2\n" \
"s_min_u32 s28, s28, s25\n" \
"s_mul_i32 s28, s28, s27\n" \
"s_add_u32 s30, s28, 64\n" \
"s_add_u32 s29, s26, 3\n" \
"s_min_u32 s29, s29, s25\n" \
"s_mul_i32 s29, s29, s27\n" \
"s_add_u32 s31, s29, 64\n" \
"s_load_dwordx16 s[32:47], s[20:21], s28\n" \
"s_load_dwordx16 s[48:63], s[20:21], s29\n" \
"v_pk_fma_f16 v98, s64, v16, v98\n" \
"v_pk_fma_f16 v99, s80, v16, v99\n" \
"v_pk_fma_f16 v98, s65, v17, v98\n" \
"v_pk_fma_f16 v99, s81, v17, v99\n" \
"v_pk_fma_f16 v98, s66, v18, v98\n" \
"v_pk_fma_f16 v99, s82, v18, v99\n" \
"v_pk_fma_f16 v98, s67, v19, v98\n" \
"v_pk_fma_f16 v99, s83, v19, v99\n" \
"v_pk_fma_f16 v98, s68, v20, v98\n" \
"v_pk_fma_f16 v99, s84, v20, v99\n" \
"v_pk_fma_f16 v98, s69, v21, v98\n" \
"v_pk_fma_f16 v99, s85, v21, v99\n" \
"v_pk_fma_f16 v98, s70, v22, v98\n" \
"v_pk_fma_f16 v99, s86, v22, v99\n" \
"v_pk_fma_f16 v98, s71, v23, v98\n" \
"v_pk_fma_f16 v99, s87, v23, v99\n" \
"v_pk_fma_f16 v98, s72, v24, v98\n" \
"v_pk_fma_f16 v99, s88, v24, v99\n" \
"v_pk_fma_f16 v98, s73, v25, v98\n" \
"v_pk_fma_f16 v99, s89, v25, v99\n" \
"v_pk_fma_f16 v98, s74, v26, v98\n" \
"v_pk_fma_f16 v99, s90, v26, v99\n" \
"v_pk_fma_f16 v98, s75, v27, v98\n" \
"v_pk_fma_f16 v99, s91, v27, v99\n" \
"v_pk_fma_f16 v98, s76, v28, v98\n" \
"v_pk_fma_f16 v99, s92, v28, v99\n" \
"v_pk_fma_f16 v98, s77, v29, v98\n" \
"v_pk_fma_f16 v99, s93, v29, v99\n" \
"v_pk_fma_f16 v98, s78, v30, v98\n" \
"v_pk_fma_f16 v99, s94, v30, v99\n" \
"v_pk_fma_f16 v98, s79, v31, v98\n" \
"v_pk_fma_f16 v99, s95, v31, v99\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_load_dwordx16 s[64:79], s[20:21], s30\n" \
"s_load_dwordx16 s[80:95], s[20:21], s31\n" \
"v_pk_fma_f16 v100, s32, v0, v100\n" \
"v_pk_fma_f16 v101, s48, v0, v101\n" \
"v_pk_fma_f16 v100, s33, v1, v100\n" \
"v_pk_fma_f16 v101, s49, v1, v101\n" \
"v_pk_fma_f16 v100, s34, v2, v100\n" \
"v_pk_fma_f16 v101, s50, v2, v101\n" \
"v_pk_fma_f16 v100, s35, v3, v100\n" \
"v_pk_fma_f16 v101, s51, v3, v101\n" \
"v_pk_fma_f16 v100, s36, v4, v100\n" \
"v_pk_fma_f16 v101, s52, v4, v101\n" \
"v_pk_fma_f16 v100, s37, v5, v100\n" \
"v_pk_fma_f16 v101, s53, v5, v101\n" \
"v_pk_fma_f16 v100, s38, v6, v100\n" \
"v_pk_fma_f16 v101, s54, v6, v101\n" \
"v_pk_fma_f16 v100, s39, v7, v100\n" \
"v_pk_fma_f16 v101, s55, v7, v101\n" \
"v_pk_fma_f16 v100, s40, v8, v100\n" \
"v_pk_fma_f16 v101, s56, v8, v101\n" \
"v_pk_fma_f16 v100, s41, v9, v100\n" \
"v_pk_fma_f16 v101, s57, v9, v101\n" \
"v_pk_fma_f16 v100, s42, v10, v100\n" \
"v_pk_fma_f16 v101, s58, v10, v101\n" \
"v_pk_fma_f16 v100, s43, v11, v100\n" \
"v_pk_fma_f16 v101, s59, v11, v101\n" \
"v_pk_fma_f16 v100, s44, v12, v100\n" \
"v_pk_fma_f16 v101, s60, v12, v101\n" \
"v_pk_fma_f16 v100, s45, v13, v100\n" \
"v_pk_fma_f16 v101, s61, v13, v101\n" \
"v_pk_fma_f16 v100, s46, v14, v100\n" \
"v_pk_fma_f16 v101, s62, v14, v101\n" \
"v_pk_fma_f16 v100, s47, v15, v100\n" \
"v_pk_fma_f16 v101, s63, v15, v101\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_add_u32 s28, s26, 4\n" \
"s_min_u32 s28, s28, s25\n" \
"s_mul_i32 s28, s28, s27\n" \
"s_add_u32 s30, s28, 64\n" \
"s_add_u32 s29, s26, 5\n" \
"s_min_u32 s29, s29, s25\n" \
"s_mul_i32 s29, s29, s27\n" \
"s_add_u32 s31, s29, 64\n" \
"s_load_dwordx16 s[32:47], s[20:21], s28\n" \
"s_load_dwordx16 s[48:63], s[20:21], s29\n" \
"v_pk_fma_f16 v100, s64, v16, v100\n" \
"v_pk_fma_f16 v101, s80, v16, v101\n" \
"v_pk_fma_f16 v100, s65, v17, v100\n" \
"v_pk_fma_f16 v101, s81, v17, v101\n" \
"v_pk_fma_f16 v100, s66, v18, v100\n" \
"v_pk_fma_f16 v101, s82, v18, v101\n" \
"v_pk_fma_f16 v100, s67, v19, v100\n" \
"v_pk_fma_f16 v101, s83, v19, v101\n" \
"v_pk_fma_f16 v100, s68, v20, v100\n" \
"v_pk_fma_f16 v101, s84, v20, v101\n" \
"v_pk_fma_f16 v100, s69, v21, v100\n" \
"v_pk_fma_f16 v101, s85, v21, v101\n" \
"v_pk_fma_f16 v100, s70, v22, v100\n" \
"v_pk_fma_f16 v101, s86, v22, v101\n" \
"v_pk_fma_f16 v100, s71, v23, v100\n" \
"v_pk_fma_f16 v101, s87, v23, v101\n" \
"v_pk_fma_f16 v100, s72, v24, v100\n" \
"v_pk_fma_f16 v101, s88, v24, v101\n" \
"v_pk_fma_f16 v100, s73, v25, v100\n" \
"v_pk_fma_f16 v101, s89, v25, v101\n" \
"v_pk_fma_f16 v100, s74, v26, v100\n" \
"v_pk_fma_f16 v101, s90, v26, v101\n" \
"v_pk_fma_f16 v100, s75, v27, v100\n" \
"v_pk_fma_f16 v101, s91, v27, v101\n" \
"v_pk_fma_f16 v100, s76, v28, v100\n" \
"v_pk_fma_f16 v101, s92, v28, v101\n" \
"v_pk_fma_f16 v100, s77, v29, v100\n" \
"v_pk_fma_f16 v101, s93, v29, v101\n" \
"v_pk_fma_f16 v100, s78, v30, v100\n" \
"v_pk_fma_f16 v101, s94, v30, v101\n" \
"v_pk_fma_f16 v100, s79, v31, v100\n" \
"v_pk_fma_f16 v101, s95, v31, v101\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_load_dwordx16 s[64:79], s[20:21], s30\n" \
"s_load_dwordx16 s[80:95], s[20:21], s31\n" \
"v_pk_fma_f16 v102, s32, v0, v102\n" \
"v_pk_fma_f16 v103, s48, v0, v103\n" \
"v_pk_fma_f16 v102, s33, v1, v102\n" \
"v_pk_fma_f16 v103, s49, v1, v103\n" \
"v_pk_fma_f16 v102, s34, v2, v102\n" \
"v_pk_fma_f16 v103, s50, v2, v103\n" \
"v_pk_fma_f16 v102, s35, v3, v102\n" \
"v_pk_fma_f16 v103, s51, v3, v103\n" \
"v_pk_fma_f16 v102, s36, v4, v102\n" \
"v_pk_fma_f16 v103, s52, v4, v103\n" \
"v_pk_fma_f16 v102, s37, v5, v102\n" \
"v_pk_fma_f16 v103, s53, v5, v103\n" \
"v_pk_fma_f16 v102, s38, v6, v102\n" \
"v_pk_fma_f16 v103, s54, v6, v103\n" \
"v_pk_fma_f16 v102, s39, v7, v102\n" \
"v_pk_fma_f16 v103, s55, v7, v103\n" \
"v_pk_fma_f16 v102, s40, v8, v102\n" \
"v_pk_fma_f16 v103, s56, v8, v103\n" \
"v_pk_fma_f16 v102, s41, v9, v102\n" \
"v_pk_fma_f16 v103, s57, v9, v103\n" \
"v_pk_fma_f16 v102, s42, v10, v102\n" \
"v_pk_fma_f16 v103, s58, v10, v103\n" \
"v_pk_fma_f16 v102, s43, v11, v102\n" \
"v_pk_fma_f16 v103, s59, v11, v103\n" \
"v_pk_fma_f16 v102, s44, v12, v102\n" \
"v_pk_fma_f16 v103, s60, v12, v103\n" \
"v_pk_fma_f16 v102, s45, v13, v102\n" \
"v_pk_fma_f16 v103, s61, v13, v103\n" \
"v_pk_fma_f16 v102, s46, v14, v102\n" \
"v_pk_fma_f16 v103, s62, v14, v103\n" \
"v_pk_fma_f16 v102, s47, v15, v102\n" \
"v_pk_fma_f16 v103, s63, v15, v103\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_add_u32 s28, s26, 6\n" \
"s_min_u32 s28, s28, s25\n" \
"s_mul_i32 s28, s28, s27\n" \
"s_add_u32 s30, s28, 64\n" \
"s_add_u32 s29, s26, 7\n" \
"s_min_u32 s29, s29, s25\n" \
"s_mul_i32 s29, s29, s27\n" \
"s_add_u32 s31, s29, 64\n" \
"s_load_dwordx16 s[32:47], s[20:21], s28\n" \
"s_load_dwordx16 s[48:63], s[20:21], s29\n" \
"v_pk_fma_f16 v102, s64, v16, v102\n" \
"v_pk_fma_f16 v103, s80, v16, v103\n" \
"v_pk_fma_f16 v102, s65, v17, v102\n" \
"v_pk_fma_f16 v103, s81, v17, v103\n" \
"v_pk_fma_f16 v102, s66, v18, v102\n" \
"v_pk_fma_f16 v103, s82, v18, v103\n" \
"v_pk_fma_f16 v102, s67, v19, v102\n" \
"v_pk_fma_f16 v103, s83, v19, v103\n" \
"v_pk_fma_f16 v102, s68, v20, v102\n" \
"v_pk_fma_f16 v103, s84, v20, v103\n" \
"v_pk_fma_f16 v102, s69, v21, v102\n" \
"v_pk_fma_f16 v103, s85, v21, v103\n" \
"v_pk_fma_f16 v102, s70, v22, v102\n" \
"v_pk_fma_f16 v103, s86, v22, v103\n" \
"v_pk_fma_f16 v102, s71, v23, v102\n" \
"v_pk_fma_f16 v103, s87, v23, v103\n" \
"v_pk_fma_f16 v102, s72, v24, v102\n" \
"v_pk_fma_f16 v103, s88, v24, v103\n" \
"v_pk_fma_f16 v102, s73, v25, v102\n" \
"v_pk_fma_f16 v103, s89, v25, v103\n" \
"v_pk_fma_f16 v102, s74, v26, v102\n" \
"v_pk_fma_f16 v103, s90, v26, v103\n" \
"v_pk_fma_f16 v102, s75, v27, v102\n" \
"v_pk_fma_f16 v103, s91, v27, v103\n" \
"v_pk_fma_f16 v102, s76, v28, v102\n" \
"v_pk_fma_f16 v103, s92, v28, v103\n" \
"v_pk_fma_f16 v102, s77, v29, v102\n" \
"v_pk_fma_f16 v103, s93, v29, v103\n" \
"v_pk_fma_f16 v102, s78, v30, v102\n" \
"v_pk_fma_f16 v103, s94, v30, v103\n" \
"v_pk_fma_f16 v102, s79, v31, v102\n" \
"v_pk_fma_f16 v103, s95, v31, v103\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_load_dwordx16 s[64:79], s[20:21], s30\n" \
"s_load_dwordx16 s[80:95], s[20:21], s31\n" \
"v_pk_fma_f16 v104, s32, v0, v104\n" \
"v_pk_fma_f16 v105, s48, v0, v105\n" \
"v_pk_fma_f16 v104, s33, v1, v104\n" \
"v_pk_fma_f16 v105, s49, v1, v105\n" \
"v_pk_fma_f16 v104, s34, v2, v104\n" \
"v_pk_fma_f16 v105, s50, v2, v105\n" \
"v_pk_fma_f16 v104, s35, v3, v104\n" \
"v_pk_fma_f16 v105, s51, v3, v105\n" \
"v_pk_fma_f16 v104, s36, v4, v104\n" \
"v_pk_fma_f16 v105, s52, v4, v105\n" \
"v_pk_fma_f16 v104, s37, v5, v104\n" \
"v_pk_fma_f16 v105, s53, v5, v105\n" \
"v_pk_fma_f16 v104, s38, v6, v104\n" \
"v_pk_fma_f16 v105, s54, v6, v105\n" \
"v_pk_fma_f16 v104, s39, v7, v104\n" \
"v_pk_fma_f16 v105, s55, v7, v105\n" \
"v_pk_fma_f16 v104, s40, v8, v104\n" \
"v_pk_fma_f16 v105, s56, v8, v105\n" \
"v_pk_fma_f16 v104, s41, v9, v104\n" \
"v_pk_fma_f16 v105, s57, v9, v105\n" \
"v_pk_fma_f16 v104, s42, v10, v104\n" \
"v_pk_fma_f16 v105, s58, v10, v105\n" \
"v_pk_fma_f16 v104, s43, v11, v104\n" \
"v_pk_fma_f16 v105, s59, v11, v105\n" \
"v_pk_fma_f16 v104, s44, v12, v104\n" \
"v_pk_fma_f16 v105, s60, v12, v105\n" \
"v_pk_fma_f16 v104, s45, v13, v104\n" \
"v_pk_fma_f16 v105, s61, v13, v105\n" \
"v_pk_fma_f16 v104, s46, v14, v104\n" \
"v_pk_fma_f16 v105, s62, v14, v105\n" \
"v_pk_fma_f16 v104, s47, v15, v104\n" \
"v_pk_fma_f16 v105, s63, v15, v105\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_add_u32 s28, s26, 8\n" \
"s_min_u32 s28, s28, s25\n" \
"s_mul_i32 s28, s28, s27\n" \
"s_add_u32 s30, s28, 64\n" \
"s_add_u32 s29, s26, 9\n" \
"s_min_u32 s29, s29, s25\n" \
"s_mul_i32 s29, s29, s27\n" \
"s_add_u32 s31, s29, 64\n" \
"s_load_dwordx16 s[32:47], s[20:21], s28\n" \
"s_load_dwordx16 s[48:63], s[20:21], s29\n" \
"v_pk_fma_f16 v104, s64, v16, v104\n" \
"v_pk_fma_f16 v105, s80, v16, v105\n" \
"v_pk_fma_f16 v104, s65, v17, v104\n" \
"v_pk_fma_f16 v105, s81, v17, v105\n" \
"v_pk_fma_f16 v104, s66, v18, v104\n" \
"v_pk_fma_f16 v105, s82, v18, v105\n" \
"v_pk_fma_f16 v104, s67, v19, v104\n" \
"v_pk_fma_f16 v105, s83, v19, v105\n" \
"v_pk_fma_f16 v104, s68, v20, v104\n" \
"v_pk_fma_f16 v105, s84, v20, v105\n" \
"v_pk_fma_f16 v104, s69, v21, v104\n" \
"v_pk_fma_f16 v105, s85, v21, v105\n" \
"v_pk_fma_f16 v104, s70, v22, v104\n" \
"v_pk_fma_f16 v105, s86, v22, v105\n" \
"v_pk_fma_f16 v104, s71, v23, v104\n" \
"v_pk_fma_f16 v105, s87, v23, v105\n" \
"v_pk_fma_f16 v104, s72, v24, v104\n" \
"v_pk_fma_f16 v105, s88, v24, v105\n" \
"v_pk_fma_f16 v104, s73, v25, v104\n" \
"v_pk_fma_f16 v105, s89, v25, v105\n" \
"v_pk_fma_f16 v104, s74, v26, v104\n" \
"v_pk_fma_f16 v105, s90, v26, v105\n" \
"v_pk_fma_f16 v104, s75, v27, v104\n" \
"v_pk_fma_f16 v105, s91, v27, v105\n" \
"v_pk_fma_f16 v104, s76, v28, v104\n" \
"v_pk_fma_f16 v105, s92, v28, v105\n" \
"v_pk_fma_f16 v104, s77, v29, v104\n" \
"v_pk_fma_f16 v105, s93, v29, v105\n" \
"v_pk_fma_f16 v104, s78, v30, v104\n" \
"v_pk_fma_f16 v105, s94, v30, v105\n" \
"v_pk_fma_f16 v104, s79, v31, v104\n" \
"v_pk_fma_f16 v105, s95, v31, v105\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_load_dwordx16 s[64:79], s[20:21], s30\n" \
"s_load_dwordx16 s[80:95], s[20:21], s31\n" \
"v_pk_fma_f16 v106, s32, v0, v106\n" \
"v_pk_fma_f16 v107, s48, v0, v107\n" \
"v_pk_fma_f16 v106, s33, v1, v106\n" \
"v_pk_fma_f16 v107, s49, v1, v107\n" \
"v_pk_fma_f16 v106, s34, v2, v106\n" \
"v_pk_fma_f16 v107, s50, v2, v107\n" \
"v_pk_fma_f16 v106, s35, v3, v106\n" \
"v_pk_fma_f16 v107, s51, v3, v107\n" \
"v_pk_fma_f16 v106, s36, v4, v106\n" \
"v_pk_fma_f16 v107, s52, v4, v107\n" \
"v_pk_fma_f16 v106, s37, v5, v106\n" \
"v_pk_fma_f16 v107, s53, v5, v107\n" \
"v_pk_fma_f16 v106, s38, v6, v106\n" \
"v_pk_fma_f16 v107, s54, v6, v107\n" \
"v_pk_fma_f16 v106, s39, v7, v106\n" \
"v_pk_fma_f16 v107, s55, v7, v107\n" \
"v_pk_fma_f16 v106, s40, v8, v106\n" \
"v_pk_fma_f16 v107, s56, v8, v107\n" \
"v_pk_fma_f16 v106, s41, v9, v106\n" \
"v_pk_fma_f16 v107, s57, v9, v107\n" \
"v_pk_fma_f16 v106, s42, v10, v106\n" \
"v_pk_fma_f16 v107, s58, v10, v107\n" \
"v_pk_fma_f16 v106, s43, v11, v106\n" \
"v_pk_fma_f16 v107, s59, v11, v107\n" \
"v_pk_fma_f16 v106, s44, v12, v106\n" \
"v_pk_fma_f16 v107, s60, v12, v107\n" \
"v_pk_fma_f16 v106, s45, v13, v106\n" \
"v_pk_fma_f16 v107, s61, v13, v107\n" \
"v_pk_fma_f16 v106, s46, v14, v106\n" \
"v_pk_fma_f16 v107, s62, v14, v107\n" \
"v_pk_fma_f16 v106, s47, v15, v106\n" \
"v_pk_fma_f16 v107, s63, v15, v107\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_add_u32 s28, s26, 10\n" \
"s_min_u32 s28, s28, s25\n" \
"s_mul_i32 s28, s28, s27\n" \
"s_add_u32 s30, s28, 64\n" \
"s_add_u32 s29, s26, 11\n" \
"s_min_u32 s29, s29, s25\n" \
"s_mul_i32 s29, s29, s27\n" \
"s_add_u32 s31, s29, 64\n" \
"s_load_dwordx16 s[32:47], s[20:21], s28\n" \
"s_load_dwordx16 s[48:63], s[20:21], s29\n" \
"v_pk_fma_f16 v106, s64, v16, v106\n" \
"v_pk_fma_f16 v107, s80, v16, v107\n" \
"v_pk_fma_f16 v106, s65, v17, v106\n" \
"v_pk_fma_f16 v107, s81, v17, v107\n" \
"v_pk_fma_f16 v106, s66, v18, v106\n" \
"v_pk_fma_f16 v107, s82, v18, v107\n" \
"v_pk_fma_f16 v106, s67, v19, v106\n" \
"v_pk_fma_f16 v107, s83, v19, v107\n" \
"v_pk_fma_f16 v106, s68, v20, v106\n" \
"v_pk_fma_f16 v107, s84, v20, v107\n" \
"v_pk_fma_f16 v106, s69, v21, v106\n" \
"v_pk_fma_f16 v107, s85, v21, v107\n" \
"v_pk_fma_f16 v106, s70, v22, v106\n" \
"v_pk_fma_f16 v107, s86, v22, v107\n" \
"v_pk_fma_f16 v106, s71, v23, v106\n" \
"v_pk_fma_f16 v107, s87, v23, v107\n" \
"v_pk_fma_f16 v106, s72, v24, v106\n" \
"v_pk_fma_f16 v107, s88, v24, v107\n" \
"v_pk_fma_f16 v106, s73, v25, v106\n" \
"v_pk_fma_f16 v107, s89, v25, v107\n" \
"v_pk_fma_f16 v106, s74, v26, v106\n" \
"v_pk_fma_f16 v107, s90, v26, v107\n" \
"v_pk_fma_f16 v106, s75, v27, v106\n" \
"v_pk_fma_f16 v107, s91, v27, v107\n" \
"v_pk_fma_f16 v106, s76, v28, v106\n" \
"v_pk_fma_f16 v107, s92, v28, v107\n" \
"v_pk_fma_f16 v106, s77, v29, v106\n" \
"v_pk_fma_f16 v107, s93, v29, v107\n" \
"v_pk_fma_f16 v106, s78, v30, v106\n" \
"v_pk_fma_f16 v107, s94, v30, v107\n" \
"v_pk_fma_f16 v106, s79, v31, v106\n" \
"v_pk_fma_f16 v107, s95, v31, v107\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_load_dwordx16 s[64:79], s[20:21], s30\n" \
"s_load_dwordx16 s[80:95], s[20:21], s31\n" \
"v_pk_fma_f16 v108, s32, v0, v108\n" \
"v_pk_fma_f16 v109, s48, v0, v109\n" \
"v_pk_fma_f16 v108, s33, v1, v108\n" \
"v_pk_fma_f16 v109, s49, v1, v109\n" \
"v_pk_fma_f16 v108, s34, v2, v108\n" \
"v_pk_fma_f16 v109, s50, v2, v109\n" \
"v_pk_fma_f16 v108, s35, v3, v108\n" \
"v_pk_fma_f16 v109, s51, v3, v109\n" \
"v_pk_fma_f16 v108, s36, v4, v108\n" \
"v_pk_fma_f16 v109, s52, v4, v109\n" \
"v_pk_fma_f16 v108, s37, v5, v108\n" \
"v_pk_fma_f16 v109, s53, v5, v109\n" \
"v_pk_fma_f16 v108, s38, v6, v108\n" \
"v_pk_fma_f16 v109, s54, v6, v109\n" \
"v_pk_fma_f16 v108, s39, v7, v108\n" \
"v_pk_fma_f16 v109, s55, v7, v109\n" \
"v_pk_fma_f16 v108, s40, v8, v108\n" \
"v_pk_fma_f16 v109, s56, v8, v109\n" \
"v_pk_fma_f16 v108, s41, v9, v108\n" \
"v_pk_fma_f16 v109, s57, v9, v109\n" \
"v_pk_fma_f16 v108, s42, v10, v108\n" \
"v_pk_fma_f16 v109, s58, v10, v109\n" \
"v_pk_fma_f16 v108, s43, v11, v108\n" \
"v_pk_fma_f16 v109, s59, v11, v109\n" \
"v_pk_fma_f16 v108, s44, v12, v108\n" \
"v_pk_fma_f16 v109, s60, v12, v109\n" \
"v_pk_fma_f16 v108, s45, v13, v108\n" \
"v_pk_fma_f16 v109, s61, v13, v109\n" \
"v_pk_fma_f16 v108, s46, v14, v108\n" \
"v_pk_fma_f16 v109, s62, v14, v109\n" \
"v_pk_fma_f16 v108, s47, v15, v108\n" \
"v_pk_fma_f16 v109, s63, v15, v109\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_add_u32 s28, s26, 12\n" \
"s_min_u32 s28, s28, s25\n" \
"s_mul_i32 s28, s28, s27\n" \
"s_add_u32 s30, s28, 64\n" \
"s_add_u32 s29, s26, 13\n" \
"s_min_u32 s29, s29, s25\n" \
"s_mul_i32 s29, s29, s27\n" \
"s_add_u32 s31, s29, 64\n" \
"s_load_dwordx16 s[32:47], s[20:21], s28\n" \
"s_load_dwordx16 s[48:63], s[20:21], s29\n" \
"v_pk_fma_f16 v108, s64, v16, v108\n" \
"v_pk_fma_f16 v109, s80, v16, v109\n" \
"v_pk_fma_f16 v108, s65, v17, v108\n" \
"v_pk_fma_f16 v109, s81, v17, v109\n" \
"v_pk_fma_f16 v108, s66, v18, v108\n" \
"v_pk_fma_f16 v109, s82, v18, v109\n" \
"v_pk_fma_f16 v108, s67, v19, v108\n" \
"v_pk_fma_f16 v109, s83, v19, v109\n" \
"v_pk_fma_f16 v108, s68, v20, v108\n" \
"v_pk_fma_f16 v109, s84, v20, v109\n" \
"v_pk_fma_f16 v108, s69, v21, v108\n" \
"v_pk_fma_f16 v109, s85, v21, v109\n" \
"v_pk_fma_f16 v108, s70, v22, v108\n" \
"v_pk_fma_f16 v109, s86, v22, v109\n" \
"v_pk_fma_f16 v108, s71, v23, v108\n" \
"v_pk_fma_f16 v109, s87, v23, v109\n" \
"v_pk_fma_f16 v108, s72, v24, v108\n" \
"v_pk_fma_f16 v109, s88, v24, v109\n" \
"v_pk_fma_f16 v108, s73, v25, v108\n" \
"v_pk_fma_f16 v109, s89, v25, v109\n" \
"v_pk_fma_f16 v108, s74, v26, v108\n" \
"v_pk_fma_f16 v109, s90, v26, v109\n" \
"v_pk_fma_f16 v108, s75, v27, v108\n" \
"v_pk_fma_f16 v109, s91, v27, v109\n" \
"v_pk_fma_f16 v108, s76, v28, v108\n" \
"v_pk_fma_f16 v109, s92, v28, v109\n" \
"v_pk_fma_f16 v108, s77, v29, v108\n" \
"v_pk_fma_f16 v109, s93, v29, v109\n" \
"v_pk_fma_f16 v108, s78, v30, v108\n" \
"v_pk_fma_f16 v109, s94, v30, v109\n" \
"v_pk_fma_f16 v108, s79, v31, v108\n" \
"v_pk_fma_f16 v109, s95, v31, v109\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_load_dwordx16 s[64:79], s[20:21], s30\n" \
"s_load_dwordx16 s[80:95], s[20:21], s31\n" \
"v_pk_fma_f16 v110, s32, v0, v110\n" \
"v_pk_fma_f16 v111, s48, v0, v111\n" \
"v_pk_fma_f16 v110, s33, v1, v110\n" \
"v_pk_fma_f16 v111, s49, v1, v111\n" \
"v_pk_fma_f16 v110, s34, v2, v110\n" \
"v_pk_fma_f16 v111, s50, v2, v111\n" \
"v_pk_fma_f16 v110, s35, v3, v110\n" \
"v_pk_fma_f16 v111, s51, v3, v111\n" \
"v_pk_fma_f16 v110, s36, v4, v110\n" \
"v_pk_fma_f16 v111, s52, v4, v111\n" \
"v_pk_fma_f16 v110, s37, v5, v110\n" \
"v_pk_fma_f16 v111, s53, v5, v111\n" \
"v_pk_fma_f16 v110, s38, v6, v110\n" \
"v_pk_fma_f16 v111, s54, v6, v111\n" \
"v_pk_fma_f16 v110, s39, v7, v110\n" \
"v_pk_fma_f16 v111, s55, v7, v111\n" \
"v_pk_fma_f16 v110, s40, v8, v110\n" \
"v_pk_fma_f16 v111, s56, v8, v111\n" \
"v_pk_fma_f16 v110, s41, v9, v110\n" \
"v_pk_fma_f16 v111, s57, v9, v111\n" \
"v_pk_fma_f16 v110, s42, v10, v110\n" \
"v_pk_fma_f16 v111, s58, v10, v111\n" \
"v_pk_fma_f16 v110, s43, v11, v110\n" \
"v_pk_fma_f16 v111, s59, v11, v111\n" \
"v_pk_fma_f16 v110, s44, v12, v110\n" \
"v_pk_fma_f16 v111, s60, v12, v111\n" \
"v_pk_fma_f16 v110, s45, v13, v110\n" \
"v_pk_fma_f16 v111, s61, v13, v111\n" \
"v_pk_fma_f16 v110, s46, v14, v110\n" \
"v_pk_fma_f16 v111, s62, v14, v111\n" \
"v_pk_fma_f16 v110, s47, v15, v110\n" \
"v_pk_fma_f16 v111, s63, v15, v111\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_add_u32 s28, s26, 14\n" \
"s_min_u32 s28, s28, s25\n" \
"s_mul_i32 s28, s28, s27\n" \
"s_add_u32 s30, s28, 64\n" \
"s_add_u32 s29, s26, 15\n" \
"s_min_u32 s29, s29, s25\n" \
"s_mul_i32 s29, s29, s27\n" \
"s_add_u32 s31, s29, 64\n" \
"s_load_dwordx16 s[32:47], s[20:21], s28\n" \
"s_load_dwordx16 s[48:63], s[20:21], s29\n" \
"v_pk_fma_f16 v110, s64, v16, v110\n" \
"v_pk_fma_f16 v111, s80, v16, v111\n" \
"v_pk_fma_f16 v110, s65, v17, v110\n" \
"v_pk_fma_f16 v111, s81, v17, v111\n" \
"v_pk_fma_f16 v110, s66, v18, v110\n" \
"v_pk_fma_f16 v111, s82, v18, v111\n" \
"v_pk_fma_f16 v110, s67, v19, v110\n" \
"v_pk_fma_f16 v111, s83, v19, v111\n" \
"v_pk_fma_f16 v110, s68, v20, v110\n" \
"v_pk_fma_f16 v111, s84, v20, v111\n" \
"v_pk_fma_f16 v110, s69, v21, v110\n" \
"v_pk_fma_f16 v111, s85, v21, v111\n" \
"v_pk_fma_f16 v110, s70, v22, v110\n" \
"v_pk_fma_f16 v111, s86, v22, v111\n" \
"v_pk_fma_f16 v110, s71, v23, v110\n" \
"v_pk_fma_f16 v111, s87, v23, v111\n" \
"v_pk_fma_f16 v110, s72, v24, v110\n" \
"v_pk_fma_f16 v111, s88, v24, v111\n" \
"v_pk_fma_f16 v110, s73, v25, v110\n" \
"v_pk_fma_f16 v111, s89, v25, v111\n" \
"v_pk_fma_f16 v110, s74, v26, v110\n" \
"v_pk_fma_f16 v111, s90, v26, v111\n" \
"v_pk_fma_f16 v110, s75, v27, v110\n" \
"v_pk_fma_f16 v111, s91, v27, v111\n" \
"v_pk_fma_f16 v110, s76, v28, v110\n" \
"v_pk_fma_f16 v111, s92, v28, v111\n" \
"v_pk_fma_f16 v110, s77, v29, v110\n" \
"v_pk_fma_f16 v111, s93, v29, v111\n" \
"v_pk_fma_f16 v110, s78, v30, v110\n" \
"v_pk_fma_f16 v111, s94, v30, v111\n" \
"v_pk_fma_f16 v110, s79, v31, v110\n" \
"v_pk_fma_f16 v111, s95, v31, v111\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_load_dwordx16 s[64:79], s[20:21], s30\n" \
"s_load_dwordx16 s[80:95], s[20:21], s31\n" \
"v_pk_fma_f16 v112, s32, v0, v112\n" \
"v_pk_fma_f16 v113, s48, v0, v113\n" \
"v_pk_fma_f16 v112, s33, v1, v112\n" \
"v_pk_fma_f16 v113, s49, v1, v113\n" \
"v_pk_fma_f16 v112, s34, v2, v112\n" \
"v_pk_fma_f16 v113, s50, v2, v113\n" \
"v_pk_fma_f16 v112, s35, v3, v112\n" \
"v_pk_fma_f16 v113, s51, v3, v113\n" \
"v_pk_fma_f16 v112, s36, v4, v112\n" \
"v_pk_fma_f16 v113, s52, v4, v113\n" \
"v_pk_fma_f16 v112, s37, v5, v112\n" \
"v_pk_fma_f16 v113, s53, v5, v113\n" \
"v_pk_fma_f16 v112, s38, v6, v112\n" \
"v_pk_fma_f16 v113, s54, v6, v113\n" \
"v_pk_fma_f16 v112, s39, v7, v112\n" \
"v_pk_fma_f16 v113, s55, v7, v113\n" \
"v_pk_fma_f16 v112, s40, v8, v112\n" \
"v_pk_fma_f16 v113, s56, v8, v113\n" \
"v_pk_fma_f16 v112, s41, v9, v112\n" \
"v_pk_fma_f16 v113, s57, v9, v113\n" \
"v_pk_fma_f16 v112, s42, v10, v112\n" \
"v_pk_fma_f16 v113, s58, v10, v113\n" \
"v_pk_fma_f16 v112, s43, v11, v112\n" \
"v_pk_fma_f16 v113, s59, v11, v113\n" \
"v_pk_fma_f16 v112, s44, v12, v112\n" \
"v_pk_fma_f16 v113, s60, v12, v113\n" \
"v_pk_fma_f16 v112, s45, v13, v112\n" \
"v_pk_fma_f16 v113, s61, v13, v113\n" \
"v_pk_fma_f16 v112, s46, v14, v112\n" \
"v_pk_fma_f16 v113, s62, v14, v113\n" \
"v_pk_fma_f16 v112, s47, v15, v112\n" \
"v_pk_fma_f16 v113, s63, v15, v113\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_add_u32 s28, s26, 16\n" \
"s_min_u32 s28, s28, s25\n" \
"s_mul_i32 s28, s28, s27\n" \
"s_add_u32 s30, s28, 64\n" \
"s_add_u32 s29, s26, 17\n" \
"s_min_u32 s29, s29, s25\n" \
"s_mul_i32 s29, s29, s27\n" \
"s_add_u32 s31, s29, 64\n" \
"s_load_dwordx16 s[32:47], s[20:21], s28\n" \
"s_load_dwordx16 s[48:63], s[20:21], s29\n" \
"v_pk_fma_f16 v112, s64, v16, v112\n" \
"v_pk_fma_f16 v113, s80, v16, v113\n" \
"v_pk_fma_f16 v112, s65, v17, v112\n" \
"v_pk_fma_f16 v113, s81, v17, v113\n" \
"v_pk_fma_f16 v112, s66, v18, v112\n" \
"v_pk_fma_f16 v113, s82, v18, v113\n" \
"v_pk_fma_f16 v112, s67, v19, v112\n" \
"v_pk_fma_f16 v113, s83, v19, v113\n" \
"v_pk_fma_f16 v112, s68, v20, v112\n" \
"v_pk_fma_f16 v113, s84, v20, v113\n" \
"v_pk_fma_f16 v112, s69, v21, v112\n" \
"v_pk_fma_f16 v113, s85, v21, v113\n" \
"v_pk_fma_f16 v112, s70, v22, v112\n" \
"v_pk_fma_f16 v113, s86, v22, v113\n" \
"v_pk_fma_f16 v112, s71, v23, v112\n" \
"v_pk_fma_f16 v113, s87, v23, v113\n" \
"v_pk_fma_f16 v112, s72, v24, v112\n" \
"v_pk_fma_f16 v113, s88, v24, v113\n" \
"v_pk_fma_f16 v112, s73, v25, v112\n" \
"v_pk_fma_f16 v113, s89, v25, v113\n" \
"v_pk_fma_f16 v112, s74, v26, v112\n" \
"v_pk_fma_f16 v113, s90, v26, v113\n" \
"v_pk_fma_f16 v112, s75, v27, v112\n" \
"v_pk_fma_f16 v113, s91, v27, v113\n" \
"v_pk_fma_f16 v112, s76, v28, v112\n" \
"v_pk_fma_f16 v113, s92, v28, v113\n" \
"v_pk_fma_f16 v112, s77, v29, v112\n" \
"v_pk_fma_f16 v113, s93, v29, v113\n" \
"v_pk_fma_f16 v112, s78, v30, v112\n" \
"v_pk_fma_f16 v113, s94, v30, v113\n" \
"v_pk_fma_f16 v112, s79, v31, v112\n" \
"v_pk_fma_f16 v113, s95, v31, v113\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_load_dwordx16 s[64:79], s[20:21], s30\n" \
"s_load_dwordx16 s[80:95], s[20:21], s31\n" \
"v_pk_fma_f16 v114, s32, v0, v114\n" \
"v_pk_fma_f16 v115, s48, v0, v115\n" \
"v_pk_fma_f16 v114, s33, v1, v114\n" \
"v_pk_fma_f16 v115, s49, v1, v115\n" \
"v_pk_fma_f16 v114, s34, v2, v114\n" \
"v_pk_fma_f16 v115, s50, v2, v115\n" \
"v_pk_fma_f16 v114, s35, v3, v114\n" \
"v_pk_fma_f16 v115, s51, v3, v115\n" \
"v_pk_fma_f16 v114, s36, v4, v114\n" \
"v_pk_fma_f16 v115, s52, v4, v115\n" \
"v_pk_fma_f16 v114, s37, v5, v114\n" \
"v_pk_fma_f16 v115, s53, v5, v115\n" \
"v_pk_fma_f16 v114, s38, v6, v114\n" \
"v_pk_fma_f16 v115, s54, v6, v115\n" \
"v_pk_fma_f16 v114, s39, v7, v114\n" \
"v_pk_fma_f16 v115, s55, v7, v115\n" \
"v_pk_fma_f16 v114, s40, v8, v114\n" \
"v_pk_fma_f16 v115, s56, v8, v115\n" \
"v_pk_fma_f16 v114, s41, v9, v114\n" \
"v_pk_fma_f16 v115, s57, v9, v115\n" \
"v_pk_fma_f16 v114, s42, v10, v114\n" \
"v_pk_fma_f16 v115, s58, v10, v115\n" \
"v_pk_fma_f16 v114, s43, v11, v114\n" \
"v_pk_fma_f16 v115, s59, v11, v115\n" \
"v_pk_fma_f16 v114, s44, v12, v114\n" \
"v_pk_fma_f16 v115, s60, v12, v115\n" \
"v_pk_fma_f16 v114, s45, v13, v114\n" \
"v_pk_fma_f16 v115, s61, v13, v115\n" \
"v_pk_fma_f16 v114, s46, v14, v114\n" \
"v_pk_fma_f16 v115, s62, v14, v115\n" \
"v_pk_fma_f16 v114, s47, v15, v114\n" \
"v_pk_fma_f16 v115, s63, v15, v115\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_add_u32 s28, s26, 18\n" \
"s_min_u32 s28, s28, s25\n" \
"s_mul_i32 s28, s28, s27\n" \
"s_add_u32 s30, s28, 64\n" \
"s_add_u32 s29, s26, 19\n" \
"s_min_u32 s29, s29, s25\n" \
"s_mul_i32 s29, s29, s27\n" \
"s_add_u32 s31, s29, 64\n" \
"s_load_dwordx16 s[32:47], s[20:21], s28\n" \
"s_load_dwordx16 s[48:63], s[20:21], s29\n" \
"v_pk_fma_f16 v114, s64, v16, v114\n" \
"v_pk_fma_f16 v115, s80, v16, v115\n" \
"v_pk_fma_f16 v114, s65, v17, v114\n" \
"v_pk_fma_f16 v115, s81, v17, v115\n" \
"v_pk_fma_f16 v114, s66, v18, v114\n" \
"v_pk_fma_f16 v115, s82, v18, v115\n" \
"v_pk_fma_f16 v114, s67, v19, v114\n" \
"v_pk_fma_f16 v115, s83, v19, v115\n" \
"v_pk_fma_f16 v114, s68, v20, v114\n" \
"v_pk_fma_f16 v115, s84, v20, v115\n" \
"v_pk_fma_f16 v114, s69, v21, v114\n" \
"v_pk_fma_f16 v115, s85, v21, v115\n" \
"v_pk_fma_f16 v114, s70, v22, v114\n" \
"v_pk_fma_f16 v115, s86, v22, v115\n" \
"v_pk_fma_f16 v114, s71, v23, v114\n" \
"v_pk_fma_f16 v115, s87, v23, v115\n" \
"v_pk_fma_f16 v114, s72, v24, v114\n" \
"v_pk_fma_f16 v115, s88, v24, v115\n" \
"v_pk_fma_f16 v114, s73, v25, v114\n" \
"v_pk_fma_f16 v115, s89, v25, v115\n" \
"v_pk_fma_f16 v114, s74, v26, v114\n" \
"v_pk_fma_f16 v115, s90, v26, v115\n" \
"v_pk_fma_f16 v114, s75, v27, v114\n" \
"v_pk_fma_f16 v115, s91, v27, v115\n" \
"v_pk_fma_f16 v114, s76, v28, v114\n" \
"v_pk_fma_f16 v115, s92, v28, v115\n" \
"v_pk_fma_f16 v114, s77, v29, v114\n" \
"v_pk_fma_f16 v115, s93, v29, v115\n" \
"v_pk_fma_f16 v114, s78, v30, v114\n" \
"v_pk_fma_f16 v115, s94, v30, v115\n" \
"v_pk_fma_f16 v114, s79, v31, v114\n" \
"v_pk_fma_f16 v115, s95, v31, v115\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_load_dwordx16 s[64:79], s[20:21], s30\n" \
"s_load_dwordx16 s[80:95], s[20:21], s31\n" \
"v_pk_fma_f16 v116, s32, v0, v116\n" \
"v_pk_fma_f16 v117, s48, v0, v117\n" \
"v_pk_fma_f16 v116, s33, v1, v116\n" \
"v_pk_fma_f16 v117, s49, v1, v117\n" \
"v_pk_fma_f16 v116, s34, v2, v116\n" \
"v_pk_fma_f16 v117, s50, v2, v117\n" \
"v_pk_fma_f16 v116, s35, v3, v116\n" \
"v_pk_fma_f16 v117, s51, v3, v117\n" \
"v_pk_fma_f16 v116, s36, v4, v116\n" \
"v_pk_fma_f16 v117, s52, v4, v117\n" \
"v_pk_fma_f16 v116, s37, v5, v116\n" \
"v_pk_fma_f16 v117, s53, v5, v117\n" \
"v_pk_fma_f16 v116, s38, v6, v116\n" \
"v_pk_fma_f16 v117, s54, v6, v117\n" \
"v_pk_fma_f16 v116, s39, v7, v116\n" \
"v_pk_fma_f16 v117, s55, v7, v117\n" \
"v_pk_fma_f16 v116, s40, v8, v116\n" \
"v_pk_fma_f16 v117, s56, v8, v117\n" \
"v_pk_fma_f16 v116, s41, v9, v116\n" \
"v_pk_fma_f16 v117, s57, v9, v117\n" \
"v_pk_fma_f16 v116, s42, v10, v116\n" \
"v_pk_fma_f16 v117, s58, v10, v117\n" \
"v_pk_fma_f16 v116, s43, v11, v116\n" \
"v_pk_fma_f16 v117, s59, v11, v117\n" \
"v_pk_fma_f16 v116, s44, v12, v116\n" \
"v_pk_fma_f16 v117, s60, v12, v117\n" \
"v_pk_fma_f16 v116, s45, v13, v116\n" \
"v_pk_fma_f16 v117, s61, v13, v117\n" \
"v_pk_fma_f16 v116, s46, v14, v116\n" \
"v_pk_fma_f16 v117, s62, v14, v117\n" \
"v_pk_fma_f16 v116, s47, v15, v116\n" \
"v_pk_fma_f16 v117, s63, v15, v117\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_add_u32 s28, s26, 20\n" \
"s_min_u32 s28, s28, s25\n" \
"s_mul_i32 s28, s28, s27\n" \
"s_add_u32 s30, s28, 64\n" \
"s_add_u32 s29, s26, 21\n" \
"s_min_u32 s29, s29, s25\n" \
"s_mul_i32 s29, s29, s27\n" \
"s_add_u32 s31, s29, 64\n" \
"s_load_dwordx16 s[32:47], s[20:21], s28\n" \
"s_load_dwordx16 s[48:63], s[20:21], s29\n" \
"v_pk_fma_f16 v116, s64, v16, v116\n" \
"v_pk_fma_f16 v117, s80, v16, v117\n" \
"v_pk_fma_f16 v116, s65, v17, v116\n" \
"v_pk_fma_f16 v117, s81, v17, v117\n" \
"v_pk_fma_f16 v116, s66, v18, v116\n" \
"v_pk_fma_f16 v117, s82, v18, v117\n" \
"v_pk_fma_f16 v116, s67, v19, v116\n" \
"v_pk_fma_f16 v117, s83, v19, v117\n" \
"v_pk_fma_f16 v116, s68, v20, v116\n" \
"v_pk_fma_f16 v117, s84, v20, v117\n" \
"v_pk_fma_f16 v116, s69, v21, v116\n" \
"v_pk_fma_f16 v117, s85, v21, v117\n" \
"v_pk_fma_f16 v116, s70, v22, v116\n" \
"v_pk_fma_f16 v117, s86, v22, v117\n" \
"v_pk_fma_f16 v116, s71, v23, v116\n" \
"v_pk_fma_f16 v117, s87, v23, v117\n" \
"v_pk_fma_f16 v116, s72, v24, v116\n" \
"v_pk_fma_f16 v117, s88, v24, v117\n" \
"v_pk_fma_f16 v116, s73, v25, v116\n" \
"v_pk_fma_f16 v117, s89, v25, v117\n" \
"v_pk_fma_f16 v116, s74, v26, v116\n" \
"v_pk_fma_f16 v117, s90, v26, v117\n" \
"v_pk_fma_f16 v116, s75, v27, v116\n" \
"v_pk_fma_f16 v117, s91, v27, v117\n" \
"v_pk_fma_f16 v116, s76, v28, v116\n" \
"v_pk_fma_f16 v117, s92, v28, v117\n" \
"v_pk_fma_f16 v116, s77, v29, v116\n" \
"v_pk_fma_f16 v117, s93, v29, v117\n" \
"v_pk_fma_f16 v116, s78, v30, v116\n" \
"v_pk_fma_f16 v117, s94, v30, v117\n" \
"v_pk_fma_f16 v116, s79, v31, v116\n" \
"v_pk_fma_f16 v117, s95, v31, v117\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_load_dwordx16 s[64:79], s[20:21], s30\n" \
"s_load_dwordx16 s[80:95], s[20:21], s31\n" \
"v_pk_fma_f16 v118, s32, v0, v118\n" \
"v_pk_fma_f16 v119, s48, v0, v119\n" \
"v_pk_fma_f16 v118, s33, v1, v118\n" \
"v_pk_fma_f16 v119, s49, v1, v119\n" \
"v_pk_fma_f16 v118, s34, v2, v118\n" \
"v_pk_fma_f16 v119, s50, v2, v119\n" \
"v_pk_fma_f16 v118, s35, v3, v118\n" \
"v_pk_fma_f16 v119, s51, v3, v119\n" \
"v_pk_fma_f16 v118, s36, v4, v118\n" \
"v_pk_fma_f16 v119, s52, v4, v119\n" \
"v_pk_fma_f16 v118, s37, v5, v118\n" \
"v_pk_fma_f16 v119, s53, v5, v119\n" \
"v_pk_fma_f16 v118, s38, v6, v118\n" \
"v_pk_fma_f16 v119, s54, v6, v119\n" \
"v_pk_fma_f16 v118, s39, v7, v118\n" \
"v_pk_fma_f16 v119, s55, v7, v119\n" \
"v_pk_fma_f16 v118, s40, v8, v118\n" \
"v_pk_fma_f16 v119, s56, v8, v119\n" \
"v_pk_fma_f16 v118, s41, v9, v118\n" \
"v_pk_fma_f16 v119, s57, v9, v119\n" \
"v_pk_fma_f16 v118, s42, v10, v118\n" \
"v_pk_fma_f16 v119, s58, v10, v119\n" \
"v_pk_fma_f16 v118, s43, v11, v118\n" \
"v_pk_fma_f16 v119, s59, v11, v119\n" \
"v_pk_fma_f16 v118, s44, v12, v118\n" \
"v_pk_fma_f16 v119, s60, v12, v119\n" \
"v_pk_fma_f16 v118, s45, v13, v118\n" \
"v_pk_fma_f16 v119, s61, v13, v119\n" \
"v_pk_fma_f16 v118, s46, v14, v118\n" \
"v_pk_fma_f16 v119, s62, v14, v119\n" \
"v_pk_fma_f16 v118, s47, v15, v118\n" \
"v_pk_fma_f16 v119, s63, v15, v119\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_add_u32 s28, s26, 22\n" \
"s_min_u32 s28, s28, s25\n" \
"s_mul_i32 s28, s28, s27\n" \
"s_add_u32 s30, s28, 64\n" \
"s_add_u32 s29, s26, 23\n" \
"s_min_u32 s29, s29, s25\n" \
"s_mul_i32 s29, s29, s27\n" \
"s_add_u32 s31, s29, 64\n" \
"s_load_dwordx16 s[32:47], s[20:21], s28\n" \
"s_load_dwordx16 s[48:63], s[20:21], s29\n" \
"v_pk_fma_f16 v118, s64, v16, v118\n" \
"v_pk_fma_f16 v119, s80, v16, v119\n" \
"v_pk_fma_f16 v118, s65, v17, v118\n" \
"v_pk_fma_f16 v119, s81, v17, v119\n" \
"v_pk_fma_f16 v118, s66, v18, v118\n" \
"v_pk_fma_f16 v119, s82, v18, v119\n" \
"v_pk_fma_f16 v118, s67, v19, v118\n" \
"v_pk_fma_f16 v119, s83, v19, v119\n" \
"v_pk_fma_f16 v118, s68, v20, v118\n" \
"v_pk_fma_f16 v119, s84, v20, v119\n" \
"v_pk_fma_f16 v118, s69, v21, v118\n" \
"v_pk_fma_f16 v119, s85, v21, v119\n" \
"v_pk_fma_f16 v118, s70, v22, v118\n" \
"v_pk_fma_f16 v119, s86, v22, v119\n" \
"v_pk_fma_f16 v118, s71, v23, v118\n" \
"v_pk_fma_f16 v119, s87, v23, v119\n" \
"v_pk_fma_f16 v118, s72, v24, v118\n" \
"v_pk_fma_f16 v119, s88, v24, v119\n" \
"v_pk_fma_f16 v118, s73, v25, v118\n" \
"v_pk_fma_f16 v119, s89, v25, v119\n" \
"v_pk_fma_f16 v118, s74, v26, v118\n" \
"v_pk_fma_f16 v119, s90, v26, v119\n" \
"v_pk_fma_f16 v118, s75, v27, v118\n" \
"v_pk_fma_f16 v119, s91, v27, v119\n" \
"v_pk_fma_f16 v118, s76, v28, v118\n" \
"v_pk_fma_f16 v119, s92, v28, v119\n" \
"v_pk_fma_f16 v118, s77, v29, v118\n" \
"v_pk_fma_f16 v119, s93, v29, v119\n" \
"v_pk_fma_f16 v118, s78, v30, v118\n" \
"v_pk_fma_f16 v119, s94, v30, v119\n" \
"v_pk_fma_f16 v118, s79, v31, v118\n" \
"v_pk_fma_f16 v119, s95, v31, v119\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_load_dwordx16 s[64:79], s[20:21], s30\n" \
"s_load_dwordx16 s[80:95], s[20:21], s31\n" \
"v_pk_fma_f16 v120, s32, v0, v120\n" \
"v_pk_fma_f16 v121, s48, v0, v121\n" \
"v_pk_fma_f16 v120, s33, v1, v120\n" \
"v_pk_fma_f16 v121, s49, v1, v121\n" \
"v_pk_fma_f16 v120, s34, v2, v120\n" \
"v_pk_fma_f16 v121, s50, v2, v121\n" \
"v_pk_fma_f16 v120, s35, v3, v120\n" \
"v_pk_fma_f16 v121, s51, v3, v121\n" \
"v_pk_fma_f16 v120, s36, v4, v120\n" \
"v_pk_fma_f16 v121, s52, v4, v121\n" \
"v_pk_fma_f16 v120, s37, v5, v120\n" \
"v_pk_fma_f16 v121, s53, v5, v121\n" \
"v_pk_fma_f16 v120, s38, v6, v120\n" \
"v_pk_fma_f16 v121, s54, v6, v121\n" \
"v_pk_fma_f16 v120, s39, v7, v120\n" \
"v_pk_fma_f16 v121, s55, v7, v121\n" \
"v_pk_fma_f16 v120, s40, v8, v120\n" \
"v_pk_fma_f16 v121, s56, v8, v121\n" \
"v_pk_fma_f16 v120, s41, v9, v120\n" \
"v_pk_fma_f16 v121, s57, v9, v121\n" \
"v_pk_fma_f16 v120, s42, v10, v120\n" \
"v_pk_fma_f16 v121, s58, v10, v121\n" \
"v_pk_fma_f16 v120, s43, v11, v120\n" \
"v_pk_fma_f16 v121, s59, v11, v121\n" \
"v_pk_fma_f16 v120, s44, v12, v120\n" \
"v_pk_fma_f16 v121, s60, v12, v121\n" \
"v_pk_fma_f16 v120, s45, v13, v120\n" \
"v_pk_fma_f16 v121, s61, v13, v121\n" \
"v_pk_fma_f16 v120, s46, v14, v120\n" \
"v_pk_fma_f16 v121, s62, v14, v121\n" \
"v_pk_fma_f16 v120, s47, v15, v120\n" \
"v_pk_fma_f16 v121, s63, v15, v121\n" \
"s_waitcnt lgkmcnt(0)\n" \
"v_pk_fma_f16 v120, s64, v16, v120\n" \
"v_pk_fma_f16 v121, s80, v16, v121\n" \
"v_pk_fma_f16 v120, s65, v17, v120\n" \
"v_pk_fma_f16 v121, s81, v17, v121\n" \
"v_pk_fma_f16 v120, s66, v18, v120\n" \
"v_pk_fma_f16 v121, s82, v18, v121\n" \
"v_pk_fma_f16 v120, s67, v19, v120\n" \
"v_pk_fma_f16 v121, s83, v19, v121\n" \
"v_pk_fma_f16 v120, s68, v20, v120\n" \
"v_pk_fma_f16 v121, s84, v20, v121\n" \
"v_pk_fma_f16 v120, s69, v21, v120\n" \
"v_pk_fma_f16 v121, s85, v21, v121\n" \
"v_pk_fma_f16 v120, s70, v22, v120\n" \
"v_pk_fma_f16 v121, s86, v22, v121\n" \
"v_pk_fma_f16 v120, s71, v23, v120\n" \
"v_pk_fma_f16 v121, s87, v23, v121\n" \
"v_pk_fma_f16 v120, s72, v24, v120\n" \
"v_pk_fma_f16 v121, s88, v24, v121\n" \
"v_pk_fma_f16 v120, s73, v25, v120\n" \
"v_pk_fma_f16 v121, s89, v25, v121\n" \
"v_pk_fma_f16 v120, s74, v26, v120\n" \
"v_pk_fma_f16 v121, s90, v26, v121\n" \
"v_pk_fma_f16 v120, s75, v27, v120\n" \
"v_pk_fma_f16 v121, s91, v27, v121\n" \
"v_pk_fma_f16 v120, s76, v28, v120\n" \
"v_pk_fma_f16 v121, s92, v28, v121\n" \
"v_pk_fma_f16 v120, s77, v29, v120\n" \
"v_pk_fma_f16 v121, s93, v29, v121\n" \
"v_pk_fma_f16 v120, s78, v30, v120\n" \
"v_pk_fma_f16 v121, s94, v30, v121\n" \
"v_pk_fma_f16 v120, s79, v31, v120\n" \
"v_pk_fma_f16 v121, s95, v31, v121\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_mov_b32 s28, %6\n" \
"v_mad_mix_f32 v122, v98, s28, 0 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v98, v98, s28, v122 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v122, v99, s28, 0 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v99, v99, s28, v122 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v122, v100, s28, 0 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v100, v100, s28, v122 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v122, v101, s28, 0 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v101, v101, s28, v122 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v122, v102, s28, 0 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v102, v102, s28, v122 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v122, v103, s28, 0 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v103, v103, s28, v122 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v122, v104, s28, 0 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v104, v104, s28, v122 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v122, v105, s28, 0 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v105, v105, s28, v122 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v122, v106, s28, 0 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v106, v106, s28, v122 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v122, v107, s28, 0 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v107, v107, s28, v122 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v122, v108, s28, 0 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v108, v108, s28, v122 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v122, v109, s28, 0 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v109, v109, s28, v122 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v122, v110, s28, 0 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v110, v110, s28, v122 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v122, v111, s28, 0 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v111, v111, s28, v122 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v122, v112, s28, 0 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v112, v112, s28, v122 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v122, v113, s28, 0 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v113, v113, s28, v122 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v122, v114, s28, 0 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v114, v114, s28, v122 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v122, v115, s28, 0 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v115, v115, s28, v122 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v122, v116, s28, 0 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v116, v116, s28, v122 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v122, v117, s28, 0 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v117, v117, s28, v122 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v122, v118, s28, 0 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v118, v118, s28, v122 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v122, v119, s28, 0 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v119, v119, s28, v122 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v122, v120, s28, 0 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v120, v120, s28, v122 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v122, v121, s28, 0 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v121, v121, s28, v122 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_and_b32 v125, 63, %0\n" \
"v_mul_u32_u24 v125, 0x60, v125\n" \
"v_add_u32 v125, %7, v125\n" \
"s_cmp_eq_u32 %9, 0\n" \
"s_cbranch_scc1 5f\n" \
"ds_write_b128 v125, v[98:101] offset:0\n" \
"ds_write_b128 v125, v[102:105] offset:16\n" \
"ds_write_b128 v125, v[106:109] offset:32\n" \
"ds_write_b128 v125, v[110:113] offset:48\n" \
"ds_write_b128 v125, v[114:117] offset:64\n" \
"ds_write_b128 v125, v[118:121] offset:80\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_barrier\n" \
"s_barrier\n" \
"s_branch 6f\n" \
"5:\n" \
"s_barrier\n" \
"ds_add_f32 v125, v98 offset:0\n" \
"ds_add_f32 v125, v99 offset:4\n" \
"ds_add_f32 v125, v100 offset:8\n" \
"ds_add_f32 v125, v101 offset:12\n" \
"ds_add_f32 v125, v102 offset:16\n" \
"ds_add_f32 v125, v103 offset:20\n" \
"ds_add_f32 v125, v104 offset:24\n" \
"ds_add_f32 v125, v105 offset:28\n" \
"ds_add_f32 v125, v106 offset:32\n" \
"ds_add_f32 v125, v107 offset:36\n" \
"ds_add_f32 v125, v108 offset:40\n" \
"ds_add_f32 v125, v109 offset:44\n" \
"ds_add_f32 v125, v110 offset:48\n" \
"ds_add_f32 v125, v111 offset:52\n" \
"ds_add_f32 v125, v112 offset:56\n" \
"ds_add_f32 v125, v113 offset:60\n" \
"ds_add_f32 v125, v114 offset:64\n" \
"ds_add_f32 v125, v115 offset:68\n" \
"ds_add_f32 v125, v116 offset:72\n" \
"ds_add_f32 v125, v117 offset:76\n" \
"ds_add_f32 v125, v118 offset:80\n" \
"ds_add_f32 v125, v119 offset:84\n" \
"ds_add_f32 v125, v120 offset:88\n" \
"ds_add_f32 v125, v121 offset:92\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_barrier\n" \
"6:\n" \
"ds_read_b128 v[98:101], v125 offset:0\n" \
"ds_read_b128 v[102:105], v125 offset:16\n" \
"ds_read_b128 v[106:109], v125 offset:32\n" \
"ds_read_b128 v[110:113], v125 offset:48\n" \
"ds_read_b128 v[114:117], v125 offset:64\n" \
"ds_read_b128 v[118:121], v125 offset:80\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_barrier\n" \
"s_sub_u32 s28, s24, s26\n" \
"s_min_u32 s28, s28, 24\n" \
"s_mov_b32 s29, 0xff800000\n" \
"v_mov_b32 v122, s29\n" \
"s_cmp_eq_u32 s28, 24\n" \
"s_cbranch_scc1 2f\n" \
"s_cmp_lt_u32 0, s28\n" \
"s_cbranch_scc1 7f\n" \
"v_mov_b32 v98, s29\n" \
"7:\n" \
"s_cmp_lt_u32 1, s28\n" \
"s_cbranch_scc1 7f\n" \
"v_mov_b32 v99, s29\n" \
"7:\n" \
"s_cmp_lt_u32 2, s28\n" \
"s_cbranch_scc1 7f\n" \
"v_mov_b32 v100, s29\n" \
"7:\n" \
"s_cmp_lt_u32 3, s28\n" \
"s_cbranch_scc1 7f\n" \
"v_mov_b32 v101, s29\n" \
"7:\n" \
"s_cmp_lt_u32 4, s28\n" \
"s_cbranch_scc1 7f\n" \
"v_mov_b32 v102, s29\n" \
"7:\n" \
"s_cmp_lt_u32 5, s28\n" \
"s_cbranch_scc1 7f\n" \
"v_mov_b32 v103, s29\n" \
"7:\n" \
"s_cmp_lt_u32 6, s28\n" \
"s_cbranch_scc1 7f\n" \
"v_mov_b32 v104, s29\n" \
"7:\n" \
"s_cmp_lt_u32 7, s28\n" \
"s_cbranch_scc1 7f\n" \
"v_mov_b32 v105, s29\n" \
"7:\n" \
"s_cmp_lt_u32 8, s28\n" \
"s_cbranch_scc1 7f\n" \
"v_mov_b32 v106, s29\n" \
"7:\n" \
"s_cmp_lt_u32 9, s28\n" \
"s_cbranch_scc1 7f\n" \
"v_mov_b32 v107, s29\n" \
"7:\n" \
"s_cmp_lt_u32 10, s28\n" \
"s_cbranch_scc1 7f\n" \
"v_mov_b32 v108, s29\n" \
"7:\n" \
"s_cmp_lt_u32 11, s28\n" \
"s_cbranch_scc1 7f\n" \
"v_mov_b32 v109, s29\n" \
"7:\n" \
"s_cmp_lt_u32 12, s28\n" \
"s_cbranch_scc1 7f\n" \
"v_mov_b32 v110, s29\n" \
"7:\n" \
"s_cmp_lt_u32 13, s28\n" \
"s_cbranch_scc1 7f\n" \
"v_mov_b32 v111, s29\n" \
"7:\n" \
"s_cmp_lt_u32 14, s28\n" \
"s_cbranch_scc1 7f\n" \
"v_mov_b32 v112, s29\n" \
"7:\n" \
"s_cmp_lt_u32 15, s28\n" \
"s_cbranch_scc1 7f\n" \
"v_mov_b32 v113, s29\n" \
"7:\n" \
"s_cmp_lt_u32 16, s28\n" \
"s_cbranch_scc1 7f\n" \
"v_mov_b32 v114, s29\n" \
"7:\n" \
"s_cmp_lt_u32 17, s28\n" \
"s_cbranch_scc1 7f\n" \
"v_mov_b32 v115, s29\n" \
"7:\n" \
"s_cmp_lt_u32 18, s28\n" \
"s_cbranch_scc1 7f\n" \
"v_mov_b32 v116, s29\n" \
"7:\n" \
"s_cmp_lt_u32 19, s28\n" \
"s_cbranch_scc1 7f\n" \
"v_mov_b32 v117, s29\n" \
"7:\n" \
"s_cmp_lt_u32 20, s28\n" \
"s_cbranch_scc1 7f\n" \
"v_mov_b32 v118, s29\n" \
"7:\n" \
"s_cmp_lt_u32 21, s28\n" \
"s_cbranch_scc1 7f\n" \
"v_mov_b32 v119, s29\n" \
"7:\n" \
"s_cmp_lt_u32 22, s28\n" \
"s_cbranch_scc1 7f\n" \
"v_mov_b32 v120, s29\n" \
"7:\n" \
"s_cmp_lt_u32 23, s28\n" \
"s_cbranch_scc1 7f\n" \
"v_mov_b32 v121, s29\n" \
"7:\n" \
"2:\n" \
"v_subrev_u32 v123, s26, %0\n" \
"v_cmp_gt_i32 vcc, 0, v123\n" \
"v_cndmask_b32 v98, v98, v122, vcc\n" \
"v_cmp_gt_i32 vcc, 1, v123\n" \
"v_cndmask_b32 v99, v99, v122, vcc\n" \
"v_cmp_gt_i32 vcc, 2, v123\n" \
"v_cndmask_b32 v100, v100, v122, vcc\n" \
"v_cmp_gt_i32 vcc, 3, v123\n" \
"v_cndmask_b32 v101, v101, v122, vcc\n" \
"v_cmp_gt_i32 vcc, 4, v123\n" \
"v_cndmask_b32 v102, v102, v122, vcc\n" \
"v_cmp_gt_i32 vcc, 5, v123\n" \
"v_cndmask_b32 v103, v103, v122, vcc\n" \
"v_cmp_gt_i32 vcc, 6, v123\n" \
"v_cndmask_b32 v104, v104, v122, vcc\n" \
"v_cmp_gt_i32 vcc, 7, v123\n" \
"v_cndmask_b32 v105, v105, v122, vcc\n" \
"v_cmp_gt_i32 vcc, 8, v123\n" \
"v_cndmask_b32 v106, v106, v122, vcc\n" \
"v_cmp_gt_i32 vcc, 9, v123\n" \
"v_cndmask_b32 v107, v107, v122, vcc\n" \
"v_cmp_gt_i32 vcc, 10, v123\n" \
"v_cndmask_b32 v108, v108, v122, vcc\n" \
"v_cmp_gt_i32 vcc, 11, v123\n" \
"v_cndmask_b32 v109, v109, v122, vcc\n" \
"v_cmp_gt_i32 vcc, 12, v123\n" \
"v_cndmask_b32 v110, v110, v122, vcc\n" \
"v_cmp_gt_i32 vcc, 13, v123\n" \
"v_cndmask_b32 v111, v111, v122, vcc\n" \
"v_cmp_gt_i32 vcc, 14, v123\n" \
"v_cndmask_b32 v112, v112, v122, vcc\n" \
"v_cmp_gt_i32 vcc, 15, v123\n" \
"v_cndmask_b32 v113, v113, v122, vcc\n" \
"v_cmp_gt_i32 vcc, 16, v123\n" \
"v_cndmask_b32 v114, v114, v122, vcc\n" \
"v_cmp_gt_i32 vcc, 17, v123\n" \
"v_cndmask_b32 v115, v115, v122, vcc\n" \
"v_cmp_gt_i32 vcc, 18, v123\n" \
"v_cndmask_b32 v116, v116, v122, vcc\n" \
"v_cmp_gt_i32 vcc, 19, v123\n" \
"v_cndmask_b32 v117, v117, v122, vcc\n" \
"v_cmp_gt_i32 vcc, 20, v123\n" \
"v_cndmask_b32 v118, v118, v122, vcc\n" \
"v_cmp_gt_i32 vcc, 21, v123\n" \
"v_cndmask_b32 v119, v119, v122, vcc\n" \
"v_cmp_gt_i32 vcc, 22, v123\n" \
"v_cndmask_b32 v120, v120, v122, vcc\n" \
"v_cmp_gt_i32 vcc, 23, v123\n" \
"v_cndmask_b32 v121, v121, v122, vcc\n" \
"v_max_f32 v122, v122, v98\n" \
"v_max_f32 v122, v122, v99\n" \
"v_max_f32 v122, v122, v100\n" \
"v_max_f32 v122, v122, v101\n" \
"v_max_f32 v122, v122, v102\n" \
"v_max_f32 v122, v122, v103\n" \
"v_max_f32 v122, v122, v104\n" \
"v_max_f32 v122, v122, v105\n" \
"v_max_f32 v122, v122, v106\n" \
"v_max_f32 v122, v122, v107\n" \
"v_max_f32 v122, v122, v108\n" \
"v_max_f32 v122, v122, v109\n" \
"v_max_f32 v122, v122, v110\n" \
"v_max_f32 v122, v122, v111\n" \
"v_max_f32 v122, v122, v112\n" \
"v_max_f32 v122, v122, v113\n" \
"v_max_f32 v122, v122, v114\n" \
"v_max_f32 v122, v122, v115\n" \
"v_max_f32 v122, v122, v116\n" \
"v_max_f32 v122, v122, v117\n" \
"v_max_f32 v122, v122, v118\n" \
"v_max_f32 v122, v122, v119\n" \
"v_max_f32 v122, v122, v120\n" \
"v_max_f32 v122, v122, v121\n" \
"s_mov_b32 s30, 0x3fb8aa3b\n" \
"v_max_f32 v124, v96, v122\n" \
"v_sub_f32 v125, v96, v124\n" \
"v_mul_f32 v125, s30, v125\n" \
"v_exp_f32 v126, v125\n" \
"v_mov_b32 v122, 0\n" \
"v_sub_f32 v125, v98, v124\n" \
"v_mul_f32 v125, s30, v125\n" \
"v_exp_f32 v125, v125\n" \
"v_sub_f32 v99, v99, v124\n" \
"v_mul_f32 v99, s30, v99\n" \
"v_exp_f32 v99, v99\n" \
"v_add_f32 v122, v122, v125\n" \
"v_add_f32 v122, v122, v99\n" \
"v_cvt_pkrtz_f16_f32 v98, v125, v99\n" \
"v_sub_f32 v125, v100, v124\n" \
"v_mul_f32 v125, s30, v125\n" \
"v_exp_f32 v125, v125\n" \
"v_sub_f32 v101, v101, v124\n" \
"v_mul_f32 v101, s30, v101\n" \
"v_exp_f32 v101, v101\n" \
"v_add_f32 v122, v122, v125\n" \
"v_add_f32 v122, v122, v101\n" \
"v_cvt_pkrtz_f16_f32 v99, v125, v101\n" \
"v_sub_f32 v125, v102, v124\n" \
"v_mul_f32 v125, s30, v125\n" \
"v_exp_f32 v125, v125\n" \
"v_sub_f32 v103, v103, v124\n" \
"v_mul_f32 v103, s30, v103\n" \
"v_exp_f32 v103, v103\n" \
"v_add_f32 v122, v122, v125\n" \
"v_add_f32 v122, v122, v103\n" \
"v_cvt_pkrtz_f16_f32 v100, v125, v103\n" \
"v_sub_f32 v125, v104, v124\n" \
"v_mul_f32 v125, s30, v125\n" \
"v_exp_f32 v125, v125\n" \
"v_sub_f32 v105, v105, v124\n" \
"v_mul_f32 v105, s30, v105\n" \
"v_exp_f32 v105, v105\n" \
"v_add_f32 v122, v122, v125\n" \
"v_add_f32 v122, v122, v105\n" \
"v_cvt_pkrtz_f16_f32 v101, v125, v105\n" \
"v_sub_f32 v125, v106, v124\n" \
"v_mul_f32 v125, s30, v125\n" \
"v_exp_f32 v125, v125\n" \
"v_sub_f32 v107, v107, v124\n" \
"v_mul_f32 v107, s30, v107\n" \
"v_exp_f32 v107, v107\n" \
"v_add_f32 v122, v122, v125\n" \
"v_add_f32 v122, v122, v107\n" \
"v_cvt_pkrtz_f16_f32 v102, v125, v107\n" \
"v_sub_f32 v125, v108, v124\n" \
"v_mul_f32 v125, s30, v125\n" \
"v_exp_f32 v125, v125\n" \
"v_sub_f32 v109, v109, v124\n" \
"v_mul_f32 v109, s30, v109\n" \
"v_exp_f32 v109, v109\n" \
"v_add_f32 v122, v122, v125\n" \
"v_add_f32 v122, v122, v109\n" \
"v_cvt_pkrtz_f16_f32 v103, v125, v109\n" \
"v_sub_f32 v125, v110, v124\n" \
"v_mul_f32 v125, s30, v125\n" \
"v_exp_f32 v125, v125\n" \
"v_sub_f32 v111, v111, v124\n" \
"v_mul_f32 v111, s30, v111\n" \
"v_exp_f32 v111, v111\n" \
"v_add_f32 v122, v122, v125\n" \
"v_add_f32 v122, v122, v111\n" \
"v_cvt_pkrtz_f16_f32 v104, v125, v111\n" \
"v_sub_f32 v125, v112, v124\n" \
"v_mul_f32 v125, s30, v125\n" \
"v_exp_f32 v125, v125\n" \
"v_sub_f32 v113, v113, v124\n" \
"v_mul_f32 v113, s30, v113\n" \
"v_exp_f32 v113, v113\n" \
"v_add_f32 v122, v122, v125\n" \
"v_add_f32 v122, v122, v113\n" \
"v_cvt_pkrtz_f16_f32 v105, v125, v113\n" \
"v_sub_f32 v125, v114, v124\n" \
"v_mul_f32 v125, s30, v125\n" \
"v_exp_f32 v125, v125\n" \
"v_sub_f32 v115, v115, v124\n" \
"v_mul_f32 v115, s30, v115\n" \
"v_exp_f32 v115, v115\n" \
"v_add_f32 v122, v122, v125\n" \
"v_add_f32 v122, v122, v115\n" \
"v_cvt_pkrtz_f16_f32 v106, v125, v115\n" \
"v_sub_f32 v125, v116, v124\n" \
"v_mul_f32 v125, s30, v125\n" \
"v_exp_f32 v125, v125\n" \
"v_sub_f32 v117, v117, v124\n" \
"v_mul_f32 v117, s30, v117\n" \
"v_exp_f32 v117, v117\n" \
"v_add_f32 v122, v122, v125\n" \
"v_add_f32 v122, v122, v117\n" \
"v_cvt_pkrtz_f16_f32 v107, v125, v117\n" \
"v_sub_f32 v125, v118, v124\n" \
"v_mul_f32 v125, s30, v125\n" \
"v_exp_f32 v125, v125\n" \
"v_sub_f32 v119, v119, v124\n" \
"v_mul_f32 v119, s30, v119\n" \
"v_exp_f32 v119, v119\n" \
"v_add_f32 v122, v122, v125\n" \
"v_add_f32 v122, v122, v119\n" \
"v_cvt_pkrtz_f16_f32 v108, v125, v119\n" \
"v_sub_f32 v125, v120, v124\n" \
"v_mul_f32 v125, s30, v125\n" \
"v_exp_f32 v125, v125\n" \
"v_sub_f32 v121, v121, v124\n" \
"v_mul_f32 v121, s30, v121\n" \
"v_exp_f32 v121, v121\n" \
"v_add_f32 v122, v122, v125\n" \
"v_add_f32 v122, v122, v121\n" \
"v_cvt_pkrtz_f16_f32 v109, v125, v121\n" \
"v_mov_b32 v96, v124\n" \
"v_fma_f32 v97, v97, v126, v122\n" \
"s_cmp_eq_u32 s26, 0\n" \
"s_cbranch_scc1 3f\n" \
"v_mul_f32 v32, v32, v126\n" \
"v_mul_f32 v33, v33, v126\n" \
"v_mul_f32 v34, v34, v126\n" \
"v_mul_f32 v35, v35, v126\n" \
"v_mul_f32 v36, v36, v126\n" \
"v_mul_f32 v37, v37, v126\n" \
"v_mul_f32 v38, v38, v126\n" \
"v_mul_f32 v39, v39, v126\n" \
"v_mul_f32 v40, v40, v126\n" \
"v_mul_f32 v41, v41, v126\n" \
"v_mul_f32 v42, v42, v126\n" \
"v_mul_f32 v43, v43, v126\n" \
"v_mul_f32 v44, v44, v126\n" \
"v_mul_f32 v45, v45, v126\n" \
"v_mul_f32 v46, v46, v126\n" \
"v_mul_f32 v47, v47, v126\n" \
"v_mul_f32 v48, v48, v126\n" \
"v_mul_f32 v49, v49, v126\n" \
"v_mul_f32 v50, v50, v126\n" \
"v_mul_f32 v51, v51, v126\n" \
"v_mul_f32 v52, v52, v126\n" \
"v_mul_f32 v53, v53, v126\n" \
"v_mul_f32 v54, v54, v126\n" \
"v_mul_f32 v55, v55, v126\n" \
"v_mul_f32 v56, v56, v126\n" \
"v_mul_f32 v57, v57, v126\n" \
"v_mul_f32 v58, v58, v126\n" \
"v_mul_f32 v59, v59, v126\n" \
"v_mul_f32 v60, v60, v126\n" \
"v_mul_f32 v61, v61, v126\n" \
"v_mul_f32 v62, v62, v126\n" \
"v_mul_f32 v63, v63, v126\n" \
"v_mul_f32 v64, v64, v126\n" \
"v_mul_f32 v65, v65, v126\n" \
"v_mul_f32 v66, v66, v126\n" \
"v_mul_f32 v67, v67, v126\n" \
"v_mul_f32 v68, v68, v126\n" \
"v_mul_f32 v69, v69, v126\n" \
"v_mul_f32 v70, v70, v126\n" \
"v_mul_f32 v71, v71, v126\n" \
"v_mul_f32 v72, v72, v126\n" \
"v_mul_f32 v73, v73, v126\n" \
"v_mul_f32 v74, v74, v126\n" \
"v_mul_f32 v75, v75, v126\n" \
"v_mul_f32 v76, v76, v126\n" \
"v_mul_f32 v77, v77, v126\n" \
"v_mul_f32 v78, v78, v126\n" \
"v_mul_f32 v79, v79, v126\n" \
"v_mul_f32 v80, v80, v126\n" \
"v_mul_f32 v81, v81, v126\n" \
"v_mul_f32 v82, v82, v126\n" \
"v_mul_f32 v83, v83, v126\n" \
"v_mul_f32 v84, v84, v126\n" \
"v_mul_f32 v85, v85, v126\n" \
"v_mul_f32 v86, v86, v126\n" \
"v_mul_f32 v87, v87, v126\n" \
"v_mul_f32 v88, v88, v126\n" \
"v_mul_f32 v89, v89, v126\n" \
"v_mul_f32 v90, v90, v126\n" \
"v_mul_f32 v91, v91, v126\n" \
"v_mul_f32 v92, v92, v126\n" \
"v_mul_f32 v93, v93, v126\n" \
"v_mul_f32 v94, v94, v126\n" \
"v_mul_f32 v95, v95, v126\n" \
"3:\n" \
"v_mov_b32 v110, 0\n" \
"v_mov_b32 v111, 0\n" \
"v_mov_b32 v112, 0\n" \
"v_mov_b32 v113, 0\n" \
"v_mov_b32 v114, 0\n" \
"v_mov_b32 v115, 0\n" \
"v_mov_b32 v116, 0\n" \
"v_mov_b32 v117, 0\n" \
"v_mov_b32 v118, 0\n" \
"v_mov_b32 v119, 0\n" \
"v_mov_b32 v120, 0\n" \
"v_mov_b32 v121, 0\n" \
"v_mov_b32 v122, 0\n" \
"v_mov_b32 v123, 0\n" \
"v_mov_b32 v124, 0\n" \
"v_mov_b32 v125, 0\n" \
"s_add_u32 s28, s26, 0\n" \
"s_min_u32 s28, s28, s25\n" \
"s_mul_i32 s28, s28, s27\n" \
"s_add_u32 s30, s28, 64\n" \
"s_add_u32 s29, s26, 1\n" \
"s_min_u32 s29, s29, s25\n" \
"s_mul_i32 s29, s29, s27\n" \
"s_add_u32 s31, s29, 64\n" \
"s_load_dwordx16 s[32:47], s[22:23], s28\n" \
"s_load_dwordx16 s[48:63], s[22:23], s29\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_add_u32 s28, s26, 2\n" \
"s_min_u32 s28, s28, s25\n" \
"s_mul_i32 s28, s28, s27\n" \
"s_add_u32 s30, s28, 64\n" \
"s_add_u32 s29, s26, 3\n" \
"s_min_u32 s29, s29, s25\n" \
"s_mul_i32 s29, s29, s27\n" \
"s_add_u32 s31, s29, 64\n" \
"s_load_dwordx16 s[64:79], s[22:23], s28\n" \
"s_load_dwordx16 s[80:95], s[22:23], s29\n" \
"v_pk_fma_f16 v110, v98, s32, v110 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v111, v98, s33, v111 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v112, v98, s34, v112 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v113, v98, s35, v113 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v114, v98, s36, v114 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v115, v98, s37, v115 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v116, v98, s38, v116 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v117, v98, s39, v117 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v118, v98, s40, v118 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v119, v98, s41, v119 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v120, v98, s42, v120 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v121, v98, s43, v121 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v122, v98, s44, v122 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v123, v98, s45, v123 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v124, v98, s46, v124 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v125, v98, s47, v125 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v110, v98, s48, v110 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v111, v98, s49, v111 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v112, v98, s50, v112 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v113, v98, s51, v113 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v114, v98, s52, v114 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v115, v98, s53, v115 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v116, v98, s54, v116 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v117, v98, s55, v117 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v118, v98, s56, v118 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v119, v98, s57, v119 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v120, v98, s58, v120 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v121, v98, s59, v121 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v122, v98, s60, v122 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v123, v98, s61, v123 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v124, v98, s62, v124 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v125, v98, s63, v125 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_add_u32 s28, s26, 4\n" \
"s_min_u32 s28, s28, s25\n" \
"s_mul_i32 s28, s28, s27\n" \
"s_add_u32 s30, s28, 64\n" \
"s_add_u32 s29, s26, 5\n" \
"s_min_u32 s29, s29, s25\n" \
"s_mul_i32 s29, s29, s27\n" \
"s_add_u32 s31, s29, 64\n" \
"s_load_dwordx16 s[32:47], s[22:23], s28\n" \
"s_load_dwordx16 s[48:63], s[22:23], s29\n" \
"v_pk_fma_f16 v110, v99, s64, v110 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v111, v99, s65, v111 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v112, v99, s66, v112 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v113, v99, s67, v113 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v114, v99, s68, v114 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v115, v99, s69, v115 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v116, v99, s70, v116 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v117, v99, s71, v117 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v118, v99, s72, v118 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v119, v99, s73, v119 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v120, v99, s74, v120 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v121, v99, s75, v121 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v122, v99, s76, v122 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v123, v99, s77, v123 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v124, v99, s78, v124 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v125, v99, s79, v125 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v110, v99, s80, v110 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v111, v99, s81, v111 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v112, v99, s82, v112 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v113, v99, s83, v113 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v114, v99, s84, v114 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v115, v99, s85, v115 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v116, v99, s86, v116 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v117, v99, s87, v117 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v118, v99, s88, v118 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v119, v99, s89, v119 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v120, v99, s90, v120 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v121, v99, s91, v121 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v122, v99, s92, v122 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v123, v99, s93, v123 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v124, v99, s94, v124 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v125, v99, s95, v125 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_add_u32 s28, s26, 6\n" \
"s_min_u32 s28, s28, s25\n" \
"s_mul_i32 s28, s28, s27\n" \
"s_add_u32 s30, s28, 64\n" \
"s_add_u32 s29, s26, 7\n" \
"s_min_u32 s29, s29, s25\n" \
"s_mul_i32 s29, s29, s27\n" \
"s_add_u32 s31, s29, 64\n" \
"s_load_dwordx16 s[64:79], s[22:23], s28\n" \
"s_load_dwordx16 s[80:95], s[22:23], s29\n" \
"v_pk_fma_f16 v110, v100, s32, v110 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v111, v100, s33, v111 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v112, v100, s34, v112 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v113, v100, s35, v113 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v114, v100, s36, v114 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v115, v100, s37, v115 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v116, v100, s38, v116 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v117, v100, s39, v117 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v118, v100, s40, v118 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v119, v100, s41, v119 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v120, v100, s42, v120 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v121, v100, s43, v121 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v122, v100, s44, v122 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v123, v100, s45, v123 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v124, v100, s46, v124 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v125, v100, s47, v125 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v110, v100, s48, v110 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v111, v100, s49, v111 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v112, v100, s50, v112 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v113, v100, s51, v113 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v114, v100, s52, v114 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v115, v100, s53, v115 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v116, v100, s54, v116 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v117, v100, s55, v117 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v118, v100, s56, v118 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v119, v100, s57, v119 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v120, v100, s58, v120 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v121, v100, s59, v121 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v122, v100, s60, v122 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v123, v100, s61, v123 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v124, v100, s62, v124 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v125, v100, s63, v125 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_add_u32 s28, s26, 8\n" \
"s_min_u32 s28, s28, s25\n" \
"s_mul_i32 s28, s28, s27\n" \
"s_add_u32 s30, s28, 64\n" \
"s_add_u32 s29, s26, 9\n" \
"s_min_u32 s29, s29, s25\n" \
"s_mul_i32 s29, s29, s27\n" \
"s_add_u32 s31, s29, 64\n" \
"s_load_dwordx16 s[32:47], s[22:23], s28\n" \
"s_load_dwordx16 s[48:63], s[22:23], s29\n" \
"v_pk_fma_f16 v110, v101, s64, v110 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v111, v101, s65, v111 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v112, v101, s66, v112 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v113, v101, s67, v113 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v114, v101, s68, v114 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v115, v101, s69, v115 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v116, v101, s70, v116 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v117, v101, s71, v117 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v118, v101, s72, v118 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v119, v101, s73, v119 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v120, v101, s74, v120 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v121, v101, s75, v121 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v122, v101, s76, v122 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v123, v101, s77, v123 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v124, v101, s78, v124 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v125, v101, s79, v125 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v110, v101, s80, v110 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v111, v101, s81, v111 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v112, v101, s82, v112 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v113, v101, s83, v113 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v114, v101, s84, v114 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v115, v101, s85, v115 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v116, v101, s86, v116 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v117, v101, s87, v117 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v118, v101, s88, v118 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v119, v101, s89, v119 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v120, v101, s90, v120 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v121, v101, s91, v121 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v122, v101, s92, v122 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v123, v101, s93, v123 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v124, v101, s94, v124 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v125, v101, s95, v125 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_add_u32 s28, s26, 10\n" \
"s_min_u32 s28, s28, s25\n" \
"s_mul_i32 s28, s28, s27\n" \
"s_add_u32 s30, s28, 64\n" \
"s_add_u32 s29, s26, 11\n" \
"s_min_u32 s29, s29, s25\n" \
"s_mul_i32 s29, s29, s27\n" \
"s_add_u32 s31, s29, 64\n" \
"s_load_dwordx16 s[64:79], s[22:23], s28\n" \
"s_load_dwordx16 s[80:95], s[22:23], s29\n" \
"v_pk_fma_f16 v110, v102, s32, v110 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v111, v102, s33, v111 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v112, v102, s34, v112 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v113, v102, s35, v113 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v114, v102, s36, v114 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v115, v102, s37, v115 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v116, v102, s38, v116 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v117, v102, s39, v117 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v118, v102, s40, v118 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v119, v102, s41, v119 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v120, v102, s42, v120 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v121, v102, s43, v121 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v122, v102, s44, v122 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v123, v102, s45, v123 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v124, v102, s46, v124 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v125, v102, s47, v125 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v110, v102, s48, v110 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v111, v102, s49, v111 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v112, v102, s50, v112 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v113, v102, s51, v113 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v114, v102, s52, v114 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v115, v102, s53, v115 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v116, v102, s54, v116 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v117, v102, s55, v117 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v118, v102, s56, v118 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v119, v102, s57, v119 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v120, v102, s58, v120 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v121, v102, s59, v121 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v122, v102, s60, v122 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v123, v102, s61, v123 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v124, v102, s62, v124 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v125, v102, s63, v125 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_add_u32 s28, s26, 12\n" \
"s_min_u32 s28, s28, s25\n" \
"s_mul_i32 s28, s28, s27\n" \
"s_add_u32 s30, s28, 64\n" \
"s_add_u32 s29, s26, 13\n" \
"s_min_u32 s29, s29, s25\n" \
"s_mul_i32 s29, s29, s27\n" \
"s_add_u32 s31, s29, 64\n" \
"s_load_dwordx16 s[32:47], s[22:23], s28\n" \
"s_load_dwordx16 s[48:63], s[22:23], s29\n" \
"v_pk_fma_f16 v110, v103, s64, v110 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v111, v103, s65, v111 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v112, v103, s66, v112 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v113, v103, s67, v113 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v114, v103, s68, v114 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v115, v103, s69, v115 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v116, v103, s70, v116 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v117, v103, s71, v117 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v118, v103, s72, v118 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v119, v103, s73, v119 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v120, v103, s74, v120 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v121, v103, s75, v121 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v122, v103, s76, v122 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v123, v103, s77, v123 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v124, v103, s78, v124 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v125, v103, s79, v125 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v110, v103, s80, v110 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v111, v103, s81, v111 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v112, v103, s82, v112 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v113, v103, s83, v113 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v114, v103, s84, v114 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v115, v103, s85, v115 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v116, v103, s86, v116 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v117, v103, s87, v117 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v118, v103, s88, v118 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v119, v103, s89, v119 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v120, v103, s90, v120 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v121, v103, s91, v121 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v122, v103, s92, v122 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v123, v103, s93, v123 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v124, v103, s94, v124 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v125, v103, s95, v125 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_add_u32 s28, s26, 14\n" \
"s_min_u32 s28, s28, s25\n" \
"s_mul_i32 s28, s28, s27\n" \
"s_add_u32 s30, s28, 64\n" \
"s_add_u32 s29, s26, 15\n" \
"s_min_u32 s29, s29, s25\n" \
"s_mul_i32 s29, s29, s27\n" \
"s_add_u32 s31, s29, 64\n" \
"s_load_dwordx16 s[64:79], s[22:23], s28\n" \
"s_load_dwordx16 s[80:95], s[22:23], s29\n" \
"v_pk_fma_f16 v110, v104, s32, v110 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v111, v104, s33, v111 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v112, v104, s34, v112 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v113, v104, s35, v113 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v114, v104, s36, v114 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v115, v104, s37, v115 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v116, v104, s38, v116 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v117, v104, s39, v117 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v118, v104, s40, v118 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v119, v104, s41, v119 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v120, v104, s42, v120 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v121, v104, s43, v121 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v122, v104, s44, v122 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v123, v104, s45, v123 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v124, v104, s46, v124 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v125, v104, s47, v125 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v110, v104, s48, v110 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v111, v104, s49, v111 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v112, v104, s50, v112 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v113, v104, s51, v113 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v114, v104, s52, v114 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v115, v104, s53, v115 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v116, v104, s54, v116 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v117, v104, s55, v117 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v118, v104, s56, v118 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v119, v104, s57, v119 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v120, v104, s58, v120 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v121, v104, s59, v121 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v122, v104, s60, v122 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v123, v104, s61, v123 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v124, v104, s62, v124 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v125, v104, s63, v125 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_add_u32 s28, s26, 16\n" \
"s_min_u32 s28, s28, s25\n" \
"s_mul_i32 s28, s28, s27\n" \
"s_add_u32 s30, s28, 64\n" \
"s_add_u32 s29, s26, 17\n" \
"s_min_u32 s29, s29, s25\n" \
"s_mul_i32 s29, s29, s27\n" \
"s_add_u32 s31, s29, 64\n" \
"s_load_dwordx16 s[32:47], s[22:23], s28\n" \
"s_load_dwordx16 s[48:63], s[22:23], s29\n" \
"v_pk_fma_f16 v110, v105, s64, v110 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v111, v105, s65, v111 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v112, v105, s66, v112 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v113, v105, s67, v113 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v114, v105, s68, v114 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v115, v105, s69, v115 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v116, v105, s70, v116 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v117, v105, s71, v117 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v118, v105, s72, v118 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v119, v105, s73, v119 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v120, v105, s74, v120 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v121, v105, s75, v121 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v122, v105, s76, v122 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v123, v105, s77, v123 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v124, v105, s78, v124 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v125, v105, s79, v125 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v110, v105, s80, v110 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v111, v105, s81, v111 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v112, v105, s82, v112 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v113, v105, s83, v113 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v114, v105, s84, v114 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v115, v105, s85, v115 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v116, v105, s86, v116 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v117, v105, s87, v117 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v118, v105, s88, v118 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v119, v105, s89, v119 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v120, v105, s90, v120 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v121, v105, s91, v121 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v122, v105, s92, v122 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v123, v105, s93, v123 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v124, v105, s94, v124 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v125, v105, s95, v125 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_add_u32 s28, s26, 18\n" \
"s_min_u32 s28, s28, s25\n" \
"s_mul_i32 s28, s28, s27\n" \
"s_add_u32 s30, s28, 64\n" \
"s_add_u32 s29, s26, 19\n" \
"s_min_u32 s29, s29, s25\n" \
"s_mul_i32 s29, s29, s27\n" \
"s_add_u32 s31, s29, 64\n" \
"s_load_dwordx16 s[64:79], s[22:23], s28\n" \
"s_load_dwordx16 s[80:95], s[22:23], s29\n" \
"v_pk_fma_f16 v110, v106, s32, v110 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v111, v106, s33, v111 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v112, v106, s34, v112 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v113, v106, s35, v113 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v114, v106, s36, v114 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v115, v106, s37, v115 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v116, v106, s38, v116 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v117, v106, s39, v117 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v118, v106, s40, v118 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v119, v106, s41, v119 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v120, v106, s42, v120 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v121, v106, s43, v121 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v122, v106, s44, v122 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v123, v106, s45, v123 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v124, v106, s46, v124 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v125, v106, s47, v125 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v110, v106, s48, v110 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v111, v106, s49, v111 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v112, v106, s50, v112 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v113, v106, s51, v113 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v114, v106, s52, v114 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v115, v106, s53, v115 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v116, v106, s54, v116 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v117, v106, s55, v117 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v118, v106, s56, v118 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v119, v106, s57, v119 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v120, v106, s58, v120 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v121, v106, s59, v121 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v122, v106, s60, v122 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v123, v106, s61, v123 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v124, v106, s62, v124 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v125, v106, s63, v125 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_add_u32 s28, s26, 20\n" \
"s_min_u32 s28, s28, s25\n" \
"s_mul_i32 s28, s28, s27\n" \
"s_add_u32 s30, s28, 64\n" \
"s_add_u32 s29, s26, 21\n" \
"s_min_u32 s29, s29, s25\n" \
"s_mul_i32 s29, s29, s27\n" \
"s_add_u32 s31, s29, 64\n" \
"s_load_dwordx16 s[32:47], s[22:23], s28\n" \
"s_load_dwordx16 s[48:63], s[22:23], s29\n" \
"v_pk_fma_f16 v110, v107, s64, v110 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v111, v107, s65, v111 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v112, v107, s66, v112 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v113, v107, s67, v113 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v114, v107, s68, v114 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v115, v107, s69, v115 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v116, v107, s70, v116 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v117, v107, s71, v117 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v118, v107, s72, v118 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v119, v107, s73, v119 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v120, v107, s74, v120 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v121, v107, s75, v121 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v122, v107, s76, v122 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v123, v107, s77, v123 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v124, v107, s78, v124 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v125, v107, s79, v125 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v110, v107, s80, v110 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v111, v107, s81, v111 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v112, v107, s82, v112 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v113, v107, s83, v113 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v114, v107, s84, v114 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v115, v107, s85, v115 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v116, v107, s86, v116 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v117, v107, s87, v117 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v118, v107, s88, v118 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v119, v107, s89, v119 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v120, v107, s90, v120 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v121, v107, s91, v121 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v122, v107, s92, v122 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v123, v107, s93, v123 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v124, v107, s94, v124 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v125, v107, s95, v125 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_add_u32 s28, s26, 22\n" \
"s_min_u32 s28, s28, s25\n" \
"s_mul_i32 s28, s28, s27\n" \
"s_add_u32 s30, s28, 64\n" \
"s_add_u32 s29, s26, 23\n" \
"s_min_u32 s29, s29, s25\n" \
"s_mul_i32 s29, s29, s27\n" \
"s_add_u32 s31, s29, 64\n" \
"s_load_dwordx16 s[64:79], s[22:23], s28\n" \
"s_load_dwordx16 s[80:95], s[22:23], s29\n" \
"v_pk_fma_f16 v110, v108, s32, v110 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v111, v108, s33, v111 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v112, v108, s34, v112 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v113, v108, s35, v113 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v114, v108, s36, v114 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v115, v108, s37, v115 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v116, v108, s38, v116 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v117, v108, s39, v117 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v118, v108, s40, v118 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v119, v108, s41, v119 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v120, v108, s42, v120 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v121, v108, s43, v121 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v122, v108, s44, v122 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v123, v108, s45, v123 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v124, v108, s46, v124 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v125, v108, s47, v125 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v110, v108, s48, v110 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v111, v108, s49, v111 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v112, v108, s50, v112 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v113, v108, s51, v113 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v114, v108, s52, v114 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v115, v108, s53, v115 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v116, v108, s54, v116 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v117, v108, s55, v117 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v118, v108, s56, v118 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v119, v108, s57, v119 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v120, v108, s58, v120 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v121, v108, s59, v121 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v122, v108, s60, v122 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v123, v108, s61, v123 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v124, v108, s62, v124 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v125, v108, s63, v125 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"s_waitcnt lgkmcnt(0)\n" \
"v_pk_fma_f16 v110, v109, s64, v110 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v111, v109, s65, v111 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v112, v109, s66, v112 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v113, v109, s67, v113 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v114, v109, s68, v114 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v115, v109, s69, v115 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v116, v109, s70, v116 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v117, v109, s71, v117 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v118, v109, s72, v118 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v119, v109, s73, v119 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v120, v109, s74, v120 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v121, v109, s75, v121 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v122, v109, s76, v122 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v123, v109, s77, v123 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v124, v109, s78, v124 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v125, v109, s79, v125 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v110, v109, s80, v110 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v111, v109, s81, v111 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v112, v109, s82, v112 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v113, v109, s83, v113 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v114, v109, s84, v114 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v115, v109, s85, v115 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v116, v109, s86, v116 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v117, v109, s87, v117 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v118, v109, s88, v118 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v119, v109, s89, v119 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v120, v109, s90, v120 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v121, v109, s91, v121 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v122, v109, s92, v122 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v123, v109, s93, v123 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v124, v109, s94, v124 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v125, v109, s95, v125 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_mov_b32 s28, 1.0\n" \
"v_mad_mix_f32 v32, v110, s28, v32 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v33, v110, s28, v33 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v34, v111, s28, v34 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v35, v111, s28, v35 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v36, v112, s28, v36 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v37, v112, s28, v37 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v38, v113, s28, v38 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v39, v113, s28, v39 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v40, v114, s28, v40 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v41, v114, s28, v41 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v42, v115, s28, v42 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v43, v115, s28, v43 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v44, v116, s28, v44 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v45, v116, s28, v45 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v46, v117, s28, v46 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v47, v117, s28, v47 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v48, v118, s28, v48 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v49, v118, s28, v49 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v50, v119, s28, v50 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v51, v119, s28, v51 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v52, v120, s28, v52 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v53, v120, s28, v53 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v54, v121, s28, v54 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v55, v121, s28, v55 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v56, v122, s28, v56 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v57, v122, s28, v57 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v58, v123, s28, v58 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v59, v123, s28, v59 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v60, v124, s28, v60 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v61, v124, s28, v61 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v62, v125, s28, v62 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v63, v125, s28, v63 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mov_b32 v110, 0\n" \
"v_mov_b32 v111, 0\n" \
"v_mov_b32 v112, 0\n" \
"v_mov_b32 v113, 0\n" \
"v_mov_b32 v114, 0\n" \
"v_mov_b32 v115, 0\n" \
"v_mov_b32 v116, 0\n" \
"v_mov_b32 v117, 0\n" \
"v_mov_b32 v118, 0\n" \
"v_mov_b32 v119, 0\n" \
"v_mov_b32 v120, 0\n" \
"v_mov_b32 v121, 0\n" \
"v_mov_b32 v122, 0\n" \
"v_mov_b32 v123, 0\n" \
"v_mov_b32 v124, 0\n" \
"v_mov_b32 v125, 0\n" \
"s_add_u32 s28, s26, 0\n" \
"s_min_u32 s28, s28, s25\n" \
"s_mul_i32 s28, s28, s27\n" \
"s_add_u32 s30, s28, 64\n" \
"s_add_u32 s29, s26, 1\n" \
"s_min_u32 s29, s29, s25\n" \
"s_mul_i32 s29, s29, s27\n" \
"s_add_u32 s31, s29, 64\n" \
"s_load_dwordx16 s[32:47], s[22:23], s30\n" \
"s_load_dwordx16 s[48:63], s[22:23], s31\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_add_u32 s28, s26, 2\n" \
"s_min_u32 s28, s28, s25\n" \
"s_mul_i32 s28, s28, s27\n" \
"s_add_u32 s30, s28, 64\n" \
"s_add_u32 s29, s26, 3\n" \
"s_min_u32 s29, s29, s25\n" \
"s_mul_i32 s29, s29, s27\n" \
"s_add_u32 s31, s29, 64\n" \
"s_load_dwordx16 s[64:79], s[22:23], s30\n" \
"s_load_dwordx16 s[80:95], s[22:23], s31\n" \
"v_pk_fma_f16 v110, v98, s32, v110 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v111, v98, s33, v111 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v112, v98, s34, v112 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v113, v98, s35, v113 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v114, v98, s36, v114 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v115, v98, s37, v115 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v116, v98, s38, v116 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v117, v98, s39, v117 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v118, v98, s40, v118 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v119, v98, s41, v119 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v120, v98, s42, v120 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v121, v98, s43, v121 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v122, v98, s44, v122 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v123, v98, s45, v123 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v124, v98, s46, v124 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v125, v98, s47, v125 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v110, v98, s48, v110 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v111, v98, s49, v111 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v112, v98, s50, v112 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v113, v98, s51, v113 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v114, v98, s52, v114 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v115, v98, s53, v115 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v116, v98, s54, v116 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v117, v98, s55, v117 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v118, v98, s56, v118 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v119, v98, s57, v119 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v120, v98, s58, v120 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v121, v98, s59, v121 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v122, v98, s60, v122 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v123, v98, s61, v123 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v124, v98, s62, v124 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v125, v98, s63, v125 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_add_u32 s28, s26, 4\n" \
"s_min_u32 s28, s28, s25\n" \
"s_mul_i32 s28, s28, s27\n" \
"s_add_u32 s30, s28, 64\n" \
"s_add_u32 s29, s26, 5\n" \
"s_min_u32 s29, s29, s25\n" \
"s_mul_i32 s29, s29, s27\n" \
"s_add_u32 s31, s29, 64\n" \
"s_load_dwordx16 s[32:47], s[22:23], s30\n" \
"s_load_dwordx16 s[48:63], s[22:23], s31\n" \
"v_pk_fma_f16 v110, v99, s64, v110 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v111, v99, s65, v111 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v112, v99, s66, v112 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v113, v99, s67, v113 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v114, v99, s68, v114 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v115, v99, s69, v115 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v116, v99, s70, v116 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v117, v99, s71, v117 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v118, v99, s72, v118 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v119, v99, s73, v119 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v120, v99, s74, v120 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v121, v99, s75, v121 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v122, v99, s76, v122 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v123, v99, s77, v123 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v124, v99, s78, v124 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v125, v99, s79, v125 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v110, v99, s80, v110 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v111, v99, s81, v111 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v112, v99, s82, v112 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v113, v99, s83, v113 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v114, v99, s84, v114 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v115, v99, s85, v115 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v116, v99, s86, v116 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v117, v99, s87, v117 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v118, v99, s88, v118 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v119, v99, s89, v119 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v120, v99, s90, v120 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v121, v99, s91, v121 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v122, v99, s92, v122 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v123, v99, s93, v123 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v124, v99, s94, v124 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v125, v99, s95, v125 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_add_u32 s28, s26, 6\n" \
"s_min_u32 s28, s28, s25\n" \
"s_mul_i32 s28, s28, s27\n" \
"s_add_u32 s30, s28, 64\n" \
"s_add_u32 s29, s26, 7\n" \
"s_min_u32 s29, s29, s25\n" \
"s_mul_i32 s29, s29, s27\n" \
"s_add_u32 s31, s29, 64\n" \
"s_load_dwordx16 s[64:79], s[22:23], s30\n" \
"s_load_dwordx16 s[80:95], s[22:23], s31\n" \
"v_pk_fma_f16 v110, v100, s32, v110 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v111, v100, s33, v111 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v112, v100, s34, v112 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v113, v100, s35, v113 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v114, v100, s36, v114 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v115, v100, s37, v115 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v116, v100, s38, v116 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v117, v100, s39, v117 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v118, v100, s40, v118 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v119, v100, s41, v119 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v120, v100, s42, v120 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v121, v100, s43, v121 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v122, v100, s44, v122 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v123, v100, s45, v123 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v124, v100, s46, v124 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v125, v100, s47, v125 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v110, v100, s48, v110 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v111, v100, s49, v111 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v112, v100, s50, v112 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v113, v100, s51, v113 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v114, v100, s52, v114 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v115, v100, s53, v115 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v116, v100, s54, v116 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v117, v100, s55, v117 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v118, v100, s56, v118 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v119, v100, s57, v119 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v120, v100, s58, v120 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v121, v100, s59, v121 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v122, v100, s60, v122 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v123, v100, s61, v123 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v124, v100, s62, v124 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v125, v100, s63, v125 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_add_u32 s28, s26, 8\n" \
"s_min_u32 s28, s28, s25\n" \
"s_mul_i32 s28, s28, s27\n" \
"s_add_u32 s30, s28, 64\n" \
"s_add_u32 s29, s26, 9\n" \
"s_min_u32 s29, s29, s25\n" \
"s_mul_i32 s29, s29, s27\n" \
"s_add_u32 s31, s29, 64\n" \
"s_load_dwordx16 s[32:47], s[22:23], s30\n" \
"s_load_dwordx16 s[48:63], s[22:23], s31\n" \
"v_pk_fma_f16 v110, v101, s64, v110 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v111, v101, s65, v111 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v112, v101, s66, v112 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v113, v101, s67, v113 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v114, v101, s68, v114 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v115, v101, s69, v115 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v116, v101, s70, v116 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v117, v101, s71, v117 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v118, v101, s72, v118 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v119, v101, s73, v119 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v120, v101, s74, v120 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v121, v101, s75, v121 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v122, v101, s76, v122 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v123, v101, s77, v123 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v124, v101, s78, v124 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v125, v101, s79, v125 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v110, v101, s80, v110 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v111, v101, s81, v111 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v112, v101, s82, v112 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v113, v101, s83, v113 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v114, v101, s84, v114 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v115, v101, s85, v115 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v116, v101, s86, v116 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v117, v101, s87, v117 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v118, v101, s88, v118 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v119, v101, s89, v119 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v120, v101, s90, v120 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v121, v101, s91, v121 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v122, v101, s92, v122 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v123, v101, s93, v123 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v124, v101, s94, v124 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v125, v101, s95, v125 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_add_u32 s28, s26, 10\n" \
"s_min_u32 s28, s28, s25\n" \
"s_mul_i32 s28, s28, s27\n" \
"s_add_u32 s30, s28, 64\n" \
"s_add_u32 s29, s26, 11\n" \
"s_min_u32 s29, s29, s25\n" \
"s_mul_i32 s29, s29, s27\n" \
"s_add_u32 s31, s29, 64\n" \
"s_load_dwordx16 s[64:79], s[22:23], s30\n" \
"s_load_dwordx16 s[80:95], s[22:23], s31\n" \
"v_pk_fma_f16 v110, v102, s32, v110 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v111, v102, s33, v111 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v112, v102, s34, v112 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v113, v102, s35, v113 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v114, v102, s36, v114 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v115, v102, s37, v115 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v116, v102, s38, v116 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v117, v102, s39, v117 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v118, v102, s40, v118 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v119, v102, s41, v119 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v120, v102, s42, v120 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v121, v102, s43, v121 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v122, v102, s44, v122 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v123, v102, s45, v123 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v124, v102, s46, v124 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v125, v102, s47, v125 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v110, v102, s48, v110 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v111, v102, s49, v111 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v112, v102, s50, v112 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v113, v102, s51, v113 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v114, v102, s52, v114 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v115, v102, s53, v115 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v116, v102, s54, v116 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v117, v102, s55, v117 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v118, v102, s56, v118 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v119, v102, s57, v119 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v120, v102, s58, v120 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v121, v102, s59, v121 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v122, v102, s60, v122 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v123, v102, s61, v123 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v124, v102, s62, v124 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v125, v102, s63, v125 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_add_u32 s28, s26, 12\n" \
"s_min_u32 s28, s28, s25\n" \
"s_mul_i32 s28, s28, s27\n" \
"s_add_u32 s30, s28, 64\n" \
"s_add_u32 s29, s26, 13\n" \
"s_min_u32 s29, s29, s25\n" \
"s_mul_i32 s29, s29, s27\n" \
"s_add_u32 s31, s29, 64\n" \
"s_load_dwordx16 s[32:47], s[22:23], s30\n" \
"s_load_dwordx16 s[48:63], s[22:23], s31\n" \
"v_pk_fma_f16 v110, v103, s64, v110 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v111, v103, s65, v111 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v112, v103, s66, v112 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v113, v103, s67, v113 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v114, v103, s68, v114 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v115, v103, s69, v115 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v116, v103, s70, v116 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v117, v103, s71, v117 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v118, v103, s72, v118 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v119, v103, s73, v119 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v120, v103, s74, v120 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v121, v103, s75, v121 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v122, v103, s76, v122 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v123, v103, s77, v123 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v124, v103, s78, v124 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v125, v103, s79, v125 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v110, v103, s80, v110 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v111, v103, s81, v111 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v112, v103, s82, v112 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v113, v103, s83, v113 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v114, v103, s84, v114 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v115, v103, s85, v115 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v116, v103, s86, v116 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v117, v103, s87, v117 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v118, v103, s88, v118 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v119, v103, s89, v119 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v120, v103, s90, v120 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v121, v103, s91, v121 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v122, v103, s92, v122 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v123, v103, s93, v123 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v124, v103, s94, v124 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v125, v103, s95, v125 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_add_u32 s28, s26, 14\n" \
"s_min_u32 s28, s28, s25\n" \
"s_mul_i32 s28, s28, s27\n" \
"s_add_u32 s30, s28, 64\n" \
"s_add_u32 s29, s26, 15\n" \
"s_min_u32 s29, s29, s25\n" \
"s_mul_i32 s29, s29, s27\n" \
"s_add_u32 s31, s29, 64\n" \
"s_load_dwordx16 s[64:79], s[22:23], s30\n" \
"s_load_dwordx16 s[80:95], s[22:23], s31\n" \
"v_pk_fma_f16 v110, v104, s32, v110 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v111, v104, s33, v111 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v112, v104, s34, v112 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v113, v104, s35, v113 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v114, v104, s36, v114 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v115, v104, s37, v115 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v116, v104, s38, v116 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v117, v104, s39, v117 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v118, v104, s40, v118 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v119, v104, s41, v119 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v120, v104, s42, v120 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v121, v104, s43, v121 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v122, v104, s44, v122 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v123, v104, s45, v123 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v124, v104, s46, v124 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v125, v104, s47, v125 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v110, v104, s48, v110 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v111, v104, s49, v111 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v112, v104, s50, v112 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v113, v104, s51, v113 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v114, v104, s52, v114 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v115, v104, s53, v115 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v116, v104, s54, v116 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v117, v104, s55, v117 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v118, v104, s56, v118 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v119, v104, s57, v119 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v120, v104, s58, v120 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v121, v104, s59, v121 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v122, v104, s60, v122 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v123, v104, s61, v123 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v124, v104, s62, v124 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v125, v104, s63, v125 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_add_u32 s28, s26, 16\n" \
"s_min_u32 s28, s28, s25\n" \
"s_mul_i32 s28, s28, s27\n" \
"s_add_u32 s30, s28, 64\n" \
"s_add_u32 s29, s26, 17\n" \
"s_min_u32 s29, s29, s25\n" \
"s_mul_i32 s29, s29, s27\n" \
"s_add_u32 s31, s29, 64\n" \
"s_load_dwordx16 s[32:47], s[22:23], s30\n" \
"s_load_dwordx16 s[48:63], s[22:23], s31\n" \
"v_pk_fma_f16 v110, v105, s64, v110 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v111, v105, s65, v111 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v112, v105, s66, v112 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v113, v105, s67, v113 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v114, v105, s68, v114 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v115, v105, s69, v115 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v116, v105, s70, v116 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v117, v105, s71, v117 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v118, v105, s72, v118 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v119, v105, s73, v119 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v120, v105, s74, v120 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v121, v105, s75, v121 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v122, v105, s76, v122 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v123, v105, s77, v123 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v124, v105, s78, v124 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v125, v105, s79, v125 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v110, v105, s80, v110 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v111, v105, s81, v111 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v112, v105, s82, v112 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v113, v105, s83, v113 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v114, v105, s84, v114 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v115, v105, s85, v115 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v116, v105, s86, v116 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v117, v105, s87, v117 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v118, v105, s88, v118 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v119, v105, s89, v119 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v120, v105, s90, v120 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v121, v105, s91, v121 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v122, v105, s92, v122 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v123, v105, s93, v123 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v124, v105, s94, v124 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v125, v105, s95, v125 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_add_u32 s28, s26, 18\n" \
"s_min_u32 s28, s28, s25\n" \
"s_mul_i32 s28, s28, s27\n" \
"s_add_u32 s30, s28, 64\n" \
"s_add_u32 s29, s26, 19\n" \
"s_min_u32 s29, s29, s25\n" \
"s_mul_i32 s29, s29, s27\n" \
"s_add_u32 s31, s29, 64\n" \
"s_load_dwordx16 s[64:79], s[22:23], s30\n" \
"s_load_dwordx16 s[80:95], s[22:23], s31\n" \
"v_pk_fma_f16 v110, v106, s32, v110 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v111, v106, s33, v111 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v112, v106, s34, v112 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v113, v106, s35, v113 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v114, v106, s36, v114 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v115, v106, s37, v115 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v116, v106, s38, v116 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v117, v106, s39, v117 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v118, v106, s40, v118 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v119, v106, s41, v119 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v120, v106, s42, v120 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v121, v106, s43, v121 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v122, v106, s44, v122 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v123, v106, s45, v123 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v124, v106, s46, v124 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v125, v106, s47, v125 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v110, v106, s48, v110 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v111, v106, s49, v111 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v112, v106, s50, v112 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v113, v106, s51, v113 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v114, v106, s52, v114 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v115, v106, s53, v115 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v116, v106, s54, v116 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v117, v106, s55, v117 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v118, v106, s56, v118 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v119, v106, s57, v119 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v120, v106, s58, v120 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v121, v106, s59, v121 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v122, v106, s60, v122 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v123, v106, s61, v123 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v124, v106, s62, v124 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v125, v106, s63, v125 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_add_u32 s28, s26, 20\n" \
"s_min_u32 s28, s28, s25\n" \
"s_mul_i32 s28, s28, s27\n" \
"s_add_u32 s30, s28, 64\n" \
"s_add_u32 s29, s26, 21\n" \
"s_min_u32 s29, s29, s25\n" \
"s_mul_i32 s29, s29, s27\n" \
"s_add_u32 s31, s29, 64\n" \
"s_load_dwordx16 s[32:47], s[22:23], s30\n" \
"s_load_dwordx16 s[48:63], s[22:23], s31\n" \
"v_pk_fma_f16 v110, v107, s64, v110 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v111, v107, s65, v111 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v112, v107, s66, v112 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v113, v107, s67, v113 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v114, v107, s68, v114 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v115, v107, s69, v115 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v116, v107, s70, v116 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v117, v107, s71, v117 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v118, v107, s72, v118 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v119, v107, s73, v119 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v120, v107, s74, v120 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v121, v107, s75, v121 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v122, v107, s76, v122 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v123, v107, s77, v123 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v124, v107, s78, v124 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v125, v107, s79, v125 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v110, v107, s80, v110 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v111, v107, s81, v111 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v112, v107, s82, v112 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v113, v107, s83, v113 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v114, v107, s84, v114 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v115, v107, s85, v115 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v116, v107, s86, v116 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v117, v107, s87, v117 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v118, v107, s88, v118 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v119, v107, s89, v119 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v120, v107, s90, v120 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v121, v107, s91, v121 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v122, v107, s92, v122 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v123, v107, s93, v123 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v124, v107, s94, v124 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v125, v107, s95, v125 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_add_u32 s28, s26, 22\n" \
"s_min_u32 s28, s28, s25\n" \
"s_mul_i32 s28, s28, s27\n" \
"s_add_u32 s30, s28, 64\n" \
"s_add_u32 s29, s26, 23\n" \
"s_min_u32 s29, s29, s25\n" \
"s_mul_i32 s29, s29, s27\n" \
"s_add_u32 s31, s29, 64\n" \
"s_load_dwordx16 s[64:79], s[22:23], s30\n" \
"s_load_dwordx16 s[80:95], s[22:23], s31\n" \
"v_pk_fma_f16 v110, v108, s32, v110 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v111, v108, s33, v111 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v112, v108, s34, v112 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v113, v108, s35, v113 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v114, v108, s36, v114 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v115, v108, s37, v115 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v116, v108, s38, v116 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v117, v108, s39, v117 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v118, v108, s40, v118 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v119, v108, s41, v119 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v120, v108, s42, v120 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v121, v108, s43, v121 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v122, v108, s44, v122 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v123, v108, s45, v123 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v124, v108, s46, v124 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v125, v108, s47, v125 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v110, v108, s48, v110 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v111, v108, s49, v111 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v112, v108, s50, v112 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v113, v108, s51, v113 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v114, v108, s52, v114 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v115, v108, s53, v115 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v116, v108, s54, v116 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v117, v108, s55, v117 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v118, v108, s56, v118 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v119, v108, s57, v119 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v120, v108, s58, v120 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v121, v108, s59, v121 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v122, v108, s60, v122 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v123, v108, s61, v123 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v124, v108, s62, v124 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v125, v108, s63, v125 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"s_waitcnt lgkmcnt(0)\n" \
"v_pk_fma_f16 v110, v109, s64, v110 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v111, v109, s65, v111 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v112, v109, s66, v112 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v113, v109, s67, v113 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v114, v109, s68, v114 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v115, v109, s69, v115 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v116, v109, s70, v116 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v117, v109, s71, v117 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v118, v109, s72, v118 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v119, v109, s73, v119 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v120, v109, s74, v120 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v121, v109, s75, v121 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v122, v109, s76, v122 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v123, v109, s77, v123 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v124, v109, s78, v124 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v125, v109, s79, v125 op_sel:[0,0,0] op_sel_hi:[0,1,1]\n" \
"v_pk_fma_f16 v110, v109, s80, v110 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v111, v109, s81, v111 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v112, v109, s82, v112 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v113, v109, s83, v113 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v114, v109, s84, v114 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v115, v109, s85, v115 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v116, v109, s86, v116 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v117, v109, s87, v117 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v118, v109, s88, v118 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v119, v109, s89, v119 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v120, v109, s90, v120 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v121, v109, s91, v121 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v122, v109, s92, v122 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v123, v109, s93, v123 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v124, v109, s94, v124 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"v_pk_fma_f16 v125, v109, s95, v125 op_sel:[1,0,0] op_sel_hi:[1,1,1]\n" \
"s_waitcnt lgkmcnt(0)\n" \
"s_mov_b32 s28, 1.0\n" \
"v_mad_mix_f32 v64, v110, s28, v64 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v65, v110, s28, v65 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v66, v111, s28, v66 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v67, v111, s28, v67 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v68, v112, s28, v68 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v69, v112, s28, v69 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v70, v113, s28, v70 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v71, v113, s28, v71 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v72, v114, s28, v72 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v73, v114, s28, v73 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v74, v115, s28, v74 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v75, v115, s28, v75 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v76, v116, s28, v76 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v77, v116, s28, v77 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v78, v117, s28, v78 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v79, v117, s28, v79 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v80, v118, s28, v80 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v81, v118, s28, v81 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v82, v119, s28, v82 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v83, v119, s28, v83 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v84, v120, s28, v84 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v85, v120, s28, v85 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v86, v121, s28, v86 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v87, v121, s28, v87 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v88, v122, s28, v88 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v89, v122, s28, v89 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v90, v123, s28, v90 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v91, v123, s28, v91 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v92, v124, s28, v92 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v93, v124, s28, v93 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v94, v125, s28, v94 op_sel:[0,0,0] op_sel_hi:[1,0,0]\n" \
"v_mad_mix_f32 v95, v125, s28, v95 op_sel:[1,0,0] op_sel_hi:[1,0,0]\n" \
"s_add_u32 s26, s26, 24\n" \
"s_cmp_lt_u32 s26, s24\n" \
"s_cbranch_scc1 1b\n" \
"s_mov_b64 s[28:29], %4\n" \
"v_rcp_f32 v97, v97\n" \
"v_lshrrev_b32 v98, 3, %0\n" \
"v_mul_lo_u32 v98, %8, v98\n" \
"v_and_b32 v99, 7, %0\n" \
"v_lshl_add_u32 v98, v99, 2, v98\n" \
"v_mul_f32 v32, v32, v97\n" \
"v_mul_f32 v33, v33, v97\n" \
"v_cvt_pkrtz_f16_f32 v32, v32, v33\n" \
"global_store_dword v98, v32, s[28:29] offset:0\n" \
"v_mul_f32 v34, v34, v97\n" \
"v_mul_f32 v35, v35, v97\n" \
"v_cvt_pkrtz_f16_f32 v34, v34, v35\n" \
"global_store_dword v98, v34, s[28:29] offset:32\n" \
"v_mul_f32 v36, v36, v97\n" \
"v_mul_f32 v37, v37, v97\n" \
"v_cvt_pkrtz_f16_f32 v36, v36, v37\n" \
"global_store_dword v98, v36, s[28:29] offset:64\n" \
"v_mul_f32 v38, v38, v97\n" \
"v_mul_f32 v39, v39, v97\n" \
"v_cvt_pkrtz_f16_f32 v38, v38, v39\n" \
"global_store_dword v98, v38, s[28:29] offset:96\n" \
"v_mul_f32 v40, v40, v97\n" \
"v_mul_f32 v41, v41, v97\n" \
"v_cvt_pkrtz_f16_f32 v40, v40, v41\n" \
"global_store_dword v98, v40, s[28:29] offset:128\n" \
"v_mul_f32 v42, v42, v97\n" \
"v_mul_f32 v43, v43, v97\n" \
"v_cvt_pkrtz_f16_f32 v42, v42, v43\n" \
"global_store_dword v98, v42, s[28:29] offset:160\n" \
"v_mul_f32 v44, v44, v97\n" \
"v_mul_f32 v45, v45, v97\n" \
"v_cvt_pkrtz_f16_f32 v44, v44, v45\n" \
"global_store_dword v98, v44, s[28:29] offset:192\n" \
"v_mul_f32 v46, v46, v97\n" \
"v_mul_f32 v47, v47, v97\n" \
"v_cvt_pkrtz_f16_f32 v46, v46, v47\n" \
"global_store_dword v98, v46, s[28:29] offset:224\n" \
"v_mul_f32 v48, v48, v97\n" \
"v_mul_f32 v49, v49, v97\n" \
"v_cvt_pkrtz_f16_f32 v48, v48, v49\n" \
"global_store_dword v98, v48, s[28:29] offset:256\n" \
"v_mul_f32 v50, v50, v97\n" \
"v_mul_f32 v51, v51, v97\n" \
"v_cvt_pkrtz_f16_f32 v50, v50, v51\n" \
"global_store_dword v98, v50, s[28:29] offset:288\n" \
"v_mul_f32 v52, v52, v97\n" \
"v_mul_f32 v53, v53, v97\n" \
"v_cvt_pkrtz_f16_f32 v52, v52, v53\n" \
"global_store_dword v98, v52, s[28:29] offset:320\n" \
"v_mul_f32 v54, v54, v97\n" \
"v_mul_f32 v55, v55, v97\n" \
"v_cvt_pkrtz_f16_f32 v54, v54, v55\n" \
"global_store_dword v98, v54, s[28:29] offset:352\n" \
"v_mul_f32 v56, v56, v97\n" \
"v_mul_f32 v57, v57, v97\n" \
"v_cvt_pkrtz_f16_f32 v56, v56, v57\n" \
"global_store_dword v98, v56, s[28:29] offset:384\n" \
"v_mul_f32 v58, v58, v97\n" \
"v_mul_f32 v59, v59, v97\n" \
"v_cvt_pkrtz_f16_f32 v58, v58, v59\n" \
"global_store_dword v98, v58, s[28:29] offset:416\n" \
"v_mul_f32 v60, v60, v97\n" \
"v_mul_f32 v61, v61, v97\n" \
"v_cvt_pkrtz_f16_f32 v60, v60, v61\n" \
"global_store_dword v98, v60, s[28:29] offset:448\n" \
"v_mul_f32 v62, v62, v97\n" \
"v_mul_f32 v63, v63, v97\n" \
"v_cvt_pkrtz_f16_f32 v62, v62, v63\n" \
"global_store_dword v98, v62, s[28:29] offset:480\n" \
"v_mul_f32 v64, v64, v97\n" \
"v_mul_f32 v65, v65, v97\n" \
"v_cvt_pkrtz_f16_f32 v64, v64, v65\n" \
"global_store_dword v98, v64, s[28:29] offset:512\n" \
"v_mul_f32 v66, v66, v97\n" \
"v_mul_f32 v67, v67, v97\n" \
"v_cvt_pkrtz_f16_f32 v66, v66, v67\n" \
"global_store_dword v98, v66, s[28:29] offset:544\n" \
"v_mul_f32 v68, v68, v97\n" \
"v_mul_f32 v69, v69, v97\n" \
"v_cvt_pkrtz_f16_f32 v68, v68, v69\n" \
"global_store_dword v98, v68, s[28:29] offset:576\n" \
"v_mul_f32 v70, v70, v97\n" \
"v_mul_f32 v71, v71, v97\n" \
"v_cvt_pkrtz_f16_f32 v70, v70, v71\n" \
"global_store_dword v98, v70, s[28:29] offset:608\n" \
"v_mul_f32 v72, v72, v97\n" \
"v_mul_f32 v73, v73, v97\n" \
"v_cvt_pkrtz_f16_f32 v72, v72, v73\n" \
"global_store_dword v98, v72, s[28:29] offset:640\n" \
"v_mul_f32 v74, v74, v97\n" \
"v_mul_f32 v75, v75, v97\n" \
"v_cvt_pkrtz_f16_f32 v74, v74, v75\n" \
"global_store_dword v98, v74, s[28:29] offset:672\n" \
"v_mul_f32 v76, v76, v97\n" \
"v_mul_f32 v77, v77, v97\n" \
"v_cvt_pkrtz_f16_f32 v76, v76, v77\n" \
"global_store_dword v98, v76, s[28:29] offset:704\n" \
"v_mul_f32 v78, v78, v97\n" \
"v_mul_f32 v79, v79, v97\n" \
"v_cvt_pkrtz_f16_f32 v78, v78, v79\n" \
"global_store_dword v98, v78, s[28:29] offset:736\n" \
"v_mul_f32 v80, v80, v97\n" \
"v_mul_f32 v81, v81, v97\n" \
"v_cvt_pkrtz_f16_f32 v80, v80, v81\n" \
"global_store_dword v98, v80, s[28:29] offset:768\n" \
"v_mul_f32 v82, v82, v97\n" \
"v_mul_f32 v83, v83, v97\n" \
"v_cvt_pkrtz_f16_f32 v82, v82, v83\n" \
"global_store_dword v98, v82, s[28:29] offset:800\n" \
"v_mul_f32 v84, v84, v97\n" \
"v_mul_f32 v85, v85, v97\n" \
"v_cvt_pkrtz_f16_f32 v84, v84, v85\n" \
"global_store_dword v98, v84, s[28:29] offset:832\n" \
"v_mul_f32 v86, v86, v97\n" \
"v_mul_f32 v87, v87, v97\n" \
"v_cvt_pkrtz_f16_f32 v86, v86, v87\n" \
"global_store_dword v98, v86, s[28:29] offset:864\n" \
"v_mul_f32 v88, v88, v97\n" \
"v_mul_f32 v89, v89, v97\n" \
"v_cvt_pkrtz_f16_f32 v88, v88, v89\n" \
"global_store_dword v98, v88, s[28:29] offset:896\n" \
"v_mul_f32 v90, v90, v97\n" \
"v_mul_f32 v91, v91, v97\n" \
"v_cvt_pkrtz_f16_f32 v90, v90, v91\n" \
"global_store_dword v98, v90, s[28:29] offset:928\n" \
"v_mul_f32 v92, v92, v97\n" \
"v_mul_f32 v93, v93, v97\n" \
"v_cvt_pkrtz_f16_f32 v92, v92, v93\n" \
"global_store_dword v98, v92, s[28:29] offset:960\n" \
"v_mul_f32 v94, v94, v97\n" \
"v_mul_f32 v95, v95, v97\n" \
"v_cvt_pkrtz_f16_f32 v94, v94, v95\n" \
"global_store_dword v98, v94, s[28:29] offset:992\n" \
"s_waitcnt vmcnt(0)\n"
#define VEGA_ATTN_CLOB "memory", "scc", "vcc", "v0", "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8", "v9", "v10", "v11", "v12", "v13", "v14", "v15", "v16", "v17", "v18", "v19", "v20", "v21", "v22", "v23", "v24", "v25", "v26", "v27", "v28", "v29", "v30", "v31", "v32", "v33", "v34", "v35", "v36", "v37", "v38", "v39", "v40", "v41", "v42", "v43", "v44", "v45", "v46", "v47", "v48", "v49", "v50", "v51", "v52", "v53", "v54", "v55", "v56", "v57", "v58", "v59", "v60", "v61", "v62", "v63", "v64", "v65", "v66", "v67", "v68", "v69", "v70", "v71", "v72", "v73", "v74", "v75", "v76", "v77", "v78", "v79", "v80", "v81", "v82", "v83", "v84", "v85", "v86", "v87", "v88", "v89", "v90", "v91", "v92", "v93", "v94", "v95", "v96", "v97", "v98", "v99", "v100", "v101", "v102", "v103", "v104", "v105", "v106", "v107", "v108", "v109", "v110", "v111", "v112", "v113", "v114", "v115", "v116", "v117", "v118", "v119", "v120", "v121", "v122", "v123", "v124", "v125", "v126", "s20", "s21", "s22", "s23", "s24", "s25", "s26", "s27", "s28", "s29", "s30", "s31", "s32", "s33", "s34", "s35", "s36", "s37", "s38", "s39", "s40", "s41", "s42", "s43", "s44", "s45", "s46", "s47", "s48", "s49", "s50", "s51", "s52", "s53", "s54", "s55", "s56", "s57", "s58", "s59", "s60", "s61", "s62", "s63", "s64", "s65", "s66", "s67", "s68", "s69", "s70", "s71", "s72", "s73", "s74", "s75", "s76", "s77", "s78", "s79", "s80", "s81", "s82", "s83", "s84", "s85", "s86", "s87", "s88", "s89", "s90", "s91", "s92", "s93", "s94", "s95"
#define VEGA_ATTN_LDS 6144
