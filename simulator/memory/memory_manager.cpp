#include "memory_manager.hpp"
#include <iostream>

MemoryManager::MemoryManager(
    MemoryTierModel& vram_tier
)
: vram(vram_tier)
{}

bool MemoryManager::can_allocate(
    const Tensor& tensor
) {
    return (
        vram.used_gb +
        tensor.size_mb / 1024.0
    ) <= vram.capacity_gb;
}

void MemoryManager::allocate(
    Tensor& tensor
) {

    while (!can_allocate(tensor)) {
        evict_oldest();
    }

    resident_tensors.push_back(
        &tensor
    );

    vram.used_gb +=
        tensor.size_mb / 1024.0;
}

void MemoryManager::evict_oldest() {

    if (resident_tensors.empty())
        return;

    Tensor* victim =
        resident_tensors.front();

    victim->location =
        MemoryTier::DRAM;

    vram.used_gb -=
        victim->size_mb / 1024.0;

    resident_tensors.erase(
        resident_tensors.begin()
    );

    std::cout
        << "[EVICT] "
        << victim->id
        << std::endl;
}

void MemoryManager::print_status() {

    std::cout
        << "VRAM Usage: "
        << vram.used_gb
        << "/"
        << vram.capacity_gb
        << " GB"
        << std::endl;
}
