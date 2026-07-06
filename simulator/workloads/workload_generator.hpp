#pragma once

#include <vector>

#include "../tensors/tensor.hpp"

class WorkloadGenerator {
public:

    static std::vector<Tensor>
    generate_llama_7b();

    static std::vector<Tensor>
    generate_llama_14b();

    static std::vector<Tensor>
    generate_kv_cache(
        int context_length
    );
};
