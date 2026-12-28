#ifndef __SD_CORE_VEGA_FLUX_OPS_H__
#define __SD_CORE_VEGA_FLUX_OPS_H__

#include "ggml-backend.h"

#ifndef SD_USE_UPSTREAM_GGML
#include "ggml-ext.h"

// [VEGA] Слитые блоки FLUX.2: состояние x [3072, txt + img] F32 на входе и выходе.
// Модуляция m [3072, 1, 3 или 6]: shift, scale, gate (вторая тройка для MLP двойного блока).
enum SDVegaFluxKind : int32_t {
    SD_VEGA_FLUX_SINGLE,       // x, m, pe, linear1, linear2, q_norm, k_norm
    SD_VEGA_FLUX_DOUBLE_ATTN,  // x, m_txt, m_img, pe, qkv_txt, qkv_img, proj_txt, proj_img, нормы [512]: txt q, txt k, img q, img k
    SD_VEGA_FLUX_DOUBLE_MLP,   // x, m_txt, m_img, mlp0_txt, mlp0_img, mlp2_txt, mlp2_img
};

struct SDVegaFluxParams {
    int32_t kind;
    int32_t n_txt;
};

ggml_ext_op_t sd_ggml_vega_flux_op();
bool sd_ggml_vega_flux_describe(const ggml_tensor* node, SDVegaFluxParams* params);
#endif

#endif
