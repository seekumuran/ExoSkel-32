#include "workload_generator.hpp"

std::vector<Tensor>
WorkloadGenerator::generate_llama_7b() {

    std::vector<Tensor> tensors;

    for(int i = 0; i < 32; i++) {

        tensors.emplace_back(
            "layer_" + std::to_string(i),
            256,
            MemoryTier::DRAM
        );
    }

    return tensors;
}
