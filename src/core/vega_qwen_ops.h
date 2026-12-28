#ifndef __SD_CORE_VEGA_QWEN_OPS_H__
#define __SD_CORE_VEGA_QWEN_OPS_H__

#include <vector>

#include "ggml-backend.h"

#ifndef SD_USE_UPSTREAM_GGML
#include "ggml-ext.h"

// [VEGA] Весь энкодер Qwen3-4B одной операцией: x [2560, токены] -> [2560 * n_taps, токены].
struct SDVegaQwenLayer {
    ggml_tensor *q, *k, *v, *o, *gate, *up, *down;
    ggml_tensor *norm1, *norm2, *q_norm, *k_norm;
};

struct SDVegaQwenParams {
    int32_t n_layers;
    int32_t n_taps;
    int32_t n_valid;  // токенов без добивки: остальные строки считаются, но как ключи не видны
    int32_t taps[4];  // после какого слоя брать состояние (счёт с 1), по возрастанию
};

ggml_ext_op_t sd_ggml_vega_qwen_op();
// Узел без вычислений: у операции не больше 9 входов, поэтому веса слоёв собраны в связки.
ggml_ext_op_t sd_ggml_vega_bundle_op();
ggml_tensor* sd_ggml_vega_qwen(ggml_context* ctx, ggml_tensor* x, const std::vector<SDVegaQwenLayer>& layers, const std::vector<int>& taps, int n_valid);
bool sd_ggml_vega_qwen_describe(const ggml_tensor* node, SDVegaQwenParams* params, std::vector<SDVegaQwenLayer>* layers);
#endif

#endif
