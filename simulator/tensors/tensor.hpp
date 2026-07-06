#pragma once
#include <string>

enum class MemoryTier {
    L1,
    L2,
    L3,
    DRAM,
    VRAM,
    SSD
};

class Tensor {
public:
    std::string id;

    size_t size_mb;

    MemoryTier location;

    uint64_t access_count;

    uint64_t last_access_cycle;

    double reuse_score;

    Tensor(
        std::string tensor_id,
        size_t tensor_size,
        MemoryTier tier
    );

    void access(uint64_t cycle);
};
