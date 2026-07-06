#pragma once

class MemoryPressure {

public:

    double dram_capacity_gb;

    double vram_capacity_gb;

    double dram_usage_gb;

    double vram_usage_gb;

    double pressure_ratio;

    MemoryPressure(
        double dram_capacity,
        double vram_capacity
    );

    void allocate_dram(
        double amount_gb
    );

    void allocate_vram(
        double amount_gb
    );

    double calculate_pressure();

    bool dram_overcommitted() const;

    bool vram_overcommitted() const;

    void print_status() const;
};
