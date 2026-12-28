// [VEGA] Реестр весов, переложенных на месте под ядра Vega. Обычные операции ggml такие данные читать не могут.
#include "common.cuh"
#include "vega-packed.cuh"

#include <iterator>
#include <map>
#include <mutex>

static std::mutex vega_packed_mutex;
static std::map<uintptr_t, size_t> vega_packed_ranges;

static std::map<uintptr_t, size_t>::iterator vega_packed_find(uintptr_t begin, uintptr_t end) {
    auto it = vega_packed_ranges.lower_bound(begin);
    if (it != vega_packed_ranges.begin()) {
        auto prev = std::prev(it);
        if (prev->first + prev->second > begin) {
            return prev;
        }
    }
    return it != vega_packed_ranges.end() && it->first < end ? it : vega_packed_ranges.end();
}

bool ggml_vega_packed_any(const void * data, size_t bytes) {
    std::lock_guard<std::mutex> lock(vega_packed_mutex);
    const auto begin = (uintptr_t) data;
    return !vega_packed_ranges.empty() && vega_packed_find(begin, begin + bytes) != vega_packed_ranges.end();
}

void ggml_vega_packed_set(const void * data, size_t bytes) {
    std::lock_guard<std::mutex> lock(vega_packed_mutex);
    vega_packed_ranges[(uintptr_t) data] = bytes;
}

void ggml_vega_packed_touch(const void * data, size_t bytes) {
    std::lock_guard<std::mutex> lock(vega_packed_mutex);
    const auto begin = (uintptr_t) data;
    while (!vega_packed_ranges.empty()) {
        auto it = vega_packed_find(begin, begin + bytes);
        if (it == vega_packed_ranges.end()) {
            break;
        }
        vega_packed_ranges.erase(it);
    }
}
