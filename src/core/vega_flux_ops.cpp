#include "core/vega_flux_ops.h"

#ifndef SD_USE_UPSTREAM_GGML
#include <cstring>

static constexpr int64_t VEGA_HIDDEN = 3072;

static bool vega_f32(const ggml_tensor* t, int64_t elements) {
    return t && t->type == GGML_TYPE_F32 && ggml_is_contiguous(t) && ggml_nelements(t) == elements;
}

static bool vega_weight(const ggml_tensor* t, int64_t K, int64_t N) {
    return t && (t->type == GGML_TYPE_Q2_K || t->type == GGML_TYPE_Q4_K) && ggml_is_contiguous(t) &&
           t->ne[0] == K && t->ne[1] == N && t->ne[2] == 1 && t->ne[3] == 1;
}

static bool vega_flux_infer(ggml_tensor* const* in, int count, const void* attributes, ggml_ext_tensor_desc* out) {
    if (!attributes || count < 7)
        return false;
    SDVegaFluxParams p;
    std::memcpy(&p, attributes, sizeof(p));
    constexpr int64_t H = VEGA_HIDDEN;
    const auto* x       = in[0];
    if (!x || x->ne[0] != H || x->ne[1] <= 0 || !vega_f32(x, H * x->ne[1]))
        return false;
    const int64_t L = x->ne[1];
    const auto pe   = [&](const ggml_tensor* t) {
        return vega_f32(t, 256 * L) && t->ne[0] == 2 && t->ne[1] == 2 && t->ne[2] == 64;
    };
    bool ok = false;
    if (p.kind == SD_VEGA_FLUX_SINGLE) {
        ok = count == 7 && vega_f32(in[1], 3 * H) && pe(in[2]) && vega_weight(in[3], H, 9 * H) && vega_weight(in[4], 4 * H, H) &&
             vega_f32(in[5], 128) && vega_f32(in[6], 128);
    } else if (p.n_txt > 0 && p.n_txt < L && vega_f32(in[1], 6 * H) && vega_f32(in[2], 6 * H)) {
        if (p.kind == SD_VEGA_FLUX_DOUBLE_ATTN) {
            ok = count == 9 && pe(in[3]) && vega_weight(in[4], H, 3 * H) && vega_weight(in[5], H, 3 * H) &&
                 vega_weight(in[6], H, H) && vega_weight(in[7], H, H) && vega_f32(in[8], 512);
        } else if (p.kind == SD_VEGA_FLUX_DOUBLE_MLP) {
            ok = count == 7 && vega_weight(in[3], H, 6 * H) && vega_weight(in[4], H, 6 * H) &&
                 vega_weight(in[5], 3 * H, H) && vega_weight(in[6], 3 * H, H);
        }
    }
    if (ok)
        *out = {GGML_TYPE_F32, {H, L, 1, 1}};
    return ok;
}

ggml_ext_op_t sd_ggml_vega_flux_op() {
    static const auto op = [] {
        const ggml_ext_op_desc desc = {GGML_EXT_ABI_VERSION, "sd.vega_flux.v1", sizeof(SDVegaFluxParams), vega_flux_infer};
        auto result                 = ggml_ext_register_op(&desc);
        GGML_ASSERT(result);
        return result;
    }();
    return op;
}

bool sd_ggml_vega_flux_describe(const ggml_tensor* node, SDVegaFluxParams* params) {
    if (!node || ggml_ext_op_get(node) != sd_ggml_vega_flux_op() || !ggml_is_contiguous(node))
        return false;
    int count = 0;
    while (count < GGML_MAX_SRC && node->src[count])
        ++count;
    const auto* attributes = ggml_ext_op_attributes(node);
    ggml_ext_tensor_desc out;
    if (!vega_flux_infer(node->src, count, attributes, &out) || node->type != out.type || std::memcmp(node->ne, out.ne, sizeof(out.ne)) != 0)
        return false;
    std::memcpy(params, attributes, sizeof(*params));
    return true;
}
#endif
