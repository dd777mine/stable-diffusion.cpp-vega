#pragma once

#include "ggml-backend.h"

#include <cstddef>

// [VEGA] any: в диапазоне есть переложенные веса; set: пометить; touch: память переписана, метки снять
extern "C" {
GGML_BACKEND_API bool ggml_vega_packed_any(const void * data, size_t bytes);
GGML_BACKEND_API void ggml_vega_packed_set(const void * data, size_t bytes);
GGML_BACKEND_API void ggml_vega_packed_touch(const void * data, size_t bytes);
}
