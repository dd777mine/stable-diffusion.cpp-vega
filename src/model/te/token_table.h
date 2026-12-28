#ifndef __SD_MODEL_TE_TOKEN_TABLE_H__
#define __SD_MODEL_TE_TOKEN_TABLE_H__

#include <filesystem>
#include <fstream>
#include <stdexcept>
#include <string>
#include <vector>

#include "core/tensor.hpp"
#include "ggml.h"
#include "model_loader.h"

namespace LLM {
    // [VEGA] Таблица слов остаётся в файле модели: промпту нужны единицы строк из 151 тысячи.
    class TokenTable {
    public:
        bool open(const ModelLoader& loader, const std::string& name, const ggml_tensor* weight) {
            const auto& storages = loader.get_tensor_storage_map();
            const auto found     = storages.find(name);
            if (found == storages.end() || weight == nullptr)
                return false;
            const TensorStorage& source = found->second;
            if (source.index_in_zip >= 0 || source.type != weight->type || source.is_f64 || source.is_i64 || source.is_f8_e4m3 || source.is_f8_e5m2 ||
                source.is_int8_tensorwise || source.ne[0] != weight->ne[0] || source.ne[1] != weight->ne[1] ||
                (source.type != GGML_TYPE_F32 && ggml_get_type_traits(source.type)->to_float == nullptr))
                return false;
            file_.open(std::filesystem::u8path(loader.file_path(source.file_id)), std::ios::binary);
            type_    = source.type;
            offset_  = source.offset;
            columns_ = source.ne[0];
            rows_    = source.ne[1];
            return file_.is_open();
        }

        bool ready() const { return file_.is_open(); }

        sd::Tensor<float> rows(const sd::Tensor<int32_t>& ids) {
            const size_t row_size = ggml_row_size(type_, columns_);
            sd::Tensor<float> result({columns_, ids.numel()});
            std::vector<char> row(row_size);
            float* out = result.values().data();
            for (int32_t id : ids.values()) {
                if (id < 0 || id >= rows_ || !file_.seekg(static_cast<std::streamoff>(offset_ + static_cast<uint64_t>(id) * row_size)) ||
                    !file_.read(row.data(), static_cast<std::streamsize>(row_size)))
                    throw std::runtime_error("cannot read a token embedding from the model file");
                if (type_ == GGML_TYPE_F32)
                    std::copy_n(reinterpret_cast<const float*>(row.data()), columns_, out);
                else
                    ggml_get_type_traits(type_)->to_float(row.data(), out, columns_);
                out += columns_;
            }
            return result;
        }

    private:
        std::ifstream file_;
        ggml_type type_  = GGML_TYPE_COUNT;
        uint64_t offset_ = 0;
        int64_t columns_ = 0;
        int64_t rows_    = 0;
    };
}

#endif
