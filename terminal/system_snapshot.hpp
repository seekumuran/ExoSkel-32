#pragma once

class SystemSnapshot {
public:

    double cpu_util;

    double gpu_util;

    double pcie_util;

    double dram_usage;

    double vram_usage;

    double tokens_per_second;

    int transfers_per_second;

    double residency_hit_rate;

    double prefetch_hit_rate;

    void print();
};
