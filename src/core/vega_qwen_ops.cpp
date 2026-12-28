#include "core/vega_qwen_ops.h"

#ifndef SD_USE_UPSTREAM_GGML
#include <algorithm>
#include <cstring>

static constexpr int64_t QW_HIDDEN = 2560;
static constexpr int64_t QW_FFN    = 9728;
static constexpr int BUNDLE        = GGML_MAX_SRC - 1;  // предел ggml_ext_op_create

static bool qwen_f32(const ggml_tensor* t, int64_t elements) {
    return t && t->type == GGML_TYPE_F32 && ggml_is_contiguous(t) && ggml_nelements(t) == elements;
}

static bool qwen_weight(const ggml_tensor* t, int64_t K, int64_t N) {
    return t && (t->type == GGML_TYPE_Q2_K || t->type == GGML_TYPE_Q3_K || t->type == GGML_TYPE_Q4_K) && ggml_is_contiguous(t) &&
           t->ne[0] == K && t->ne[1] == N && t->ne[2] == 1 && t->ne[3] == 1;
}

static bool qwen_layer_fits(const SDVegaQwenLayer& l) {
    constexpr int64_t H = QW_HIDDEN;
    return qwen_weight(l.q, H, 4096) && qwen_weight(l.k, H, 1024) && qwen_weight(l.v, H, 1024) && qwen_weight(l.o, 4096, H) &&
           qwen_weight(l.gate, H, QW_FFN) && qwen_weight(l.up, H, QW_FFN) && l.gate->type == l.up->type && qwen_weight(l.down, QW_FFN, H) &&
           qwen_f32(l.norm1, H) && qwen_f32(l.norm2, H) && qwen_f32(l.q_norm, 128) && qwen_f32(l.k_norm, 128);
}

// Входы: x, затем по связке на 9 слоёв. Слой: связка { связка { 7 матриц, 2 нормы }, q_norm, k_norm }.
static bool qwen_collect(ggml_tensor* const* in, int count, const SDVegaQwenParams& p, std::vector<SDVegaQwenLayer>& layers) {
    if (p.n_layers <= 0 || count != 1 + (p.n_layers + BUNDLE - 1) / BUNDLE)
        return false;
    const auto bundle = [](const ggml_tensor* t) { return t && ggml_ext_op_get(t) == sd_ggml_vega_bundle_op(); };
    layers.clear();
    for (int i = 0; i < p.n_layers; ++i) {
        const ggml_tensor* group = in[1 + i / BUNDLE];
        const ggml_tensor* layer = bundle(group) ? group->src[i % BUNDLE] : nullptr;
        if (!bundle(layer) || !bundle(layer->src[0]))
            return false;
        auto* const* s = layer->src[0]->src;
        layers.push_back({s[0], s[1], s[2], s[3], s[4], s[5], s[6], s[7], s[8], layer->src[1], layer->src[2]});
        if (!qwen_layer_fits(layers.back()))
            return false;
    }
    return true;
}

static bool qwen_infer(ggml_tensor* const* in, int count, const void* attributes, ggml_ext_tensor_desc* out) {
    if (!attributes || count < 2 || !in[0])
        return false;
    SDVegaQwenParams p;
    std::memcpy(&p, attributes, sizeof(p));
    const int64_t tokens = in[0]->ne[1];
    if (in[0]->ne[0] != QW_HIDDEN || tokens <= 0 || !qwen_f32(in[0], QW_HIDDEN * tokens) || p.n_taps < 1 || p.n_taps > 4 ||
        p.n_valid < 1 || p.n_valid > tokens)
        return false;
    for (int i = 0; i < p.n_taps; ++i) {
        if (p.taps[i] <= (i ? p.taps[i - 1] : 0) || p.taps[i] > p.n_layers)
            return false;
    }
    std::vector<SDVegaQwenLayer> layers;
    if (!qwen_collect(in, count, p, layers))
        return false;
    *out = {GGML_TYPE_F32, {QW_HIDDEN * p.n_taps, tokens, 1, 1}};
    return true;
}

static bool bundle_infer(ggml_tensor* const* in, int count, const void*, ggml_ext_tensor_desc* out) {
    for (int i = 0; i < count; ++i) {
        if (!in[i])
            return false;
    }
    *out = {GGML_TYPE_F32, {1, 1, 1, 1}};
    return count > 0;
}

ggml_ext_op_t sd_ggml_vega_bundle_op() {
    static const auto op = [] {
        const ggml_ext_op_desc desc = {GGML_EXT_ABI_VERSION, "sd.vega_bundle.v1", sizeof(int32_t), bundle_infer};
        auto result                 = ggml_ext_register_op(&desc);
        GGML_ASSERT(result);
        return result;
    }();
    return op;
}

ggml_ext_op_t sd_ggml_vega_qwen_op() {
    static const auto op = [] {
        const ggml_ext_op_desc desc = {GGML_EXT_ABI_VERSION, "sd.vega_qwen.v1", sizeof(SDVegaQwenParams), qwen_infer};
        auto result                 = ggml_ext_register_op(&desc);
        GGML_ASSERT(result);
        return result;
    }();
    return op;
}

ggml_tensor* sd_ggml_vega_qwen(ggml_context* ctx, ggml_tensor* x, const std::vector<SDVegaQwenLayer>& layers, const std::vector<int>& taps, int n_valid) {
    if (!x || layers.empty() || layers.size() > size_t(BUNDLE - 1) * BUNDLE || taps.empty() || taps.size() > 4 ||
        !std::all_of(layers.begin(), layers.end(), qwen_layer_fits))
        return nullptr;
    const auto bundle = [&](const std::vector<ggml_tensor*>& items) {
        const int32_t unused = 0;
        return ggml_ext_op_create(ctx, sd_ggml_vega_bundle_op(), items.data(), int(items.size()), &unused);
    };
    std::vector<ggml_tensor*> inputs = {x};
    for (size_t first = 0; first < layers.size(); first += BUNDLE) {
        std::vector<ggml_tensor*> group;
        for (size_t i = first; i < std::min(layers.size(), first + BUNDLE); ++i) {
            const auto& l = layers[i];
            group.push_back(bundle({bundle({l.q, l.k, l.v, l.o, l.gate, l.up, l.down, l.norm1, l.norm2}), l.q_norm, l.k_norm}));
        }
        inputs.push_back(bundle(group));
    }
    SDVegaQwenParams p = {int32_t(layers.size()), int32_t(taps.size()), n_valid, {}};
    std::copy(taps.begin(), taps.end(), p.taps);
    return ggml_ext_op_create(ctx, sd_ggml_vega_qwen_op(), inputs.data(), int(inputs.size()), &p);
}

bool sd_ggml_vega_qwen_describe(const ggml_tensor* node, SDVegaQwenParams* params, std::vector<SDVegaQwenLayer>* layers) {
    if (!node || ggml_ext_op_get(node) != sd_ggml_vega_qwen_op() || !ggml_is_contiguous(node))
        return false;
    int count = 0;
    while (count < GGML_MAX_SRC && node->src[count])
        ++count;
    ggml_ext_tensor_desc out;
    const auto* attributes = ggml_ext_op_attributes(node);
    if (!qwen_infer(node->src, count, attributes, &out) || node->type != out.type || std::memcmp(node->ne, out.ne, sizeof(out.ne)) != 0)
        return false;
    std::memcpy(params, attributes, sizeof(*params));
    return qwen_collect(node->src, count, *params, *layers);
}
#endif
