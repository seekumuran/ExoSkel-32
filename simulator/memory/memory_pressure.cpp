#include "memory_pressure.hpp"

#include <iostream>

MemoryPressure::MemoryPressure(
    double dram_capacity,
    double vram_capacity
) {

    dram_capacity_gb = dram_capacity;
    vram_capacity_gb = vram_capacity;

    dram_usage_gb = 0;
    vram_usage_gb = 0;

    pressure_ratio = 0;
}

void MemoryPressure::allocate_dram(
    double amount_gb
) {
    dram_usage_gb += amount_gb;
}

void MemoryPressure::allocate_vram(
    double amount_gb
) {
    vram_usage_gb += amount_gb;
}

double MemoryPressure::calculate_pressure() {

    double dram_pressure =
        dram_usage_gb /
        dram_capacity_gb;

    double vram_pressure =
        vram_usage_gb /
        vram_capacity_gb;

    pressure_ratio =
        (dram_pressure +
         vram_pressure) / 2.0;

    return pressure_ratio;
}

bool MemoryPressure::dram_overcommitted() const {

    return dram_usage_gb >
           dram_capacity_gb;
}

bool MemoryPressure::vram_overcommitted() const {

    return vram_usage_gb >
           vram_capacity_gb;
}

void MemoryPressure::print_status() const {

    std::cout
        << "\n===== MEMORY =====\n";

    std::cout
        << "DRAM : "
        << dram_usage_gb
        << "/"
        << dram_capacity_gb
        << " GB\n";

    std::cout
        << "VRAM : "
        << vram_usage_gb
        << "/"
        << vram_capacity_gb
        << " GB\n";

    std::cout
        << "Pressure : "
        << pressure_ratio
        << "\n";
}
