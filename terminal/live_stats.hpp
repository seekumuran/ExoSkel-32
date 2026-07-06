#pragma once

class LiveStats {
public:

    double gpu_util;

    double cpu_util;

    double pcie_util;

    double dram_usage;

    double vram_usage;

    double tok_per_sec;

    void print();
};
