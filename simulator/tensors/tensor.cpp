#include "tensor.hpp"

Tensor::Tensor(
    std::string tensor_id,
    size_t tensor_size,
    MemoryTier tier
) {
    id = tensor_id;
    size_mb = tensor_size;
    location = tier;

    access_count = 0;
    last_access_cycle = 0;

    reuse_score = 0.0;
}

void Tensor::access(uint64_t cycle) {
    access_count++;

    last_access_cycle = cycle;

    reuse_score += 1.0;
}
