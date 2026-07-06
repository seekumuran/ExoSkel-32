#pragma once

#include <vector>
#include "../tensors/tensor.hpp"
#include "memory_tier.hpp"

class MemoryManager {
public:

    MemoryTierModel& vram;

    std::vector<Tensor*> resident_tensors;

    MemoryManager(
        MemoryTierModel& vram_tier
    );

    bool can_allocate(
        const Tensor& tensor
    );

    void allocate(
        Tensor& tensor
    );

    void evict_oldest();

    void print_status();
};
