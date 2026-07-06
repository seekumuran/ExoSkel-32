#include "live_stats.hpp"

#include <iostream>

void LiveStats::print() {

    std::cout
    << "CPU  : "
    << cpu_util
    << "%\n";

    std::cout
    << "GPU  : "
    << gpu_util
    << "%\n";

    std::cout
    << "PCIe : "
    << pcie_util
    << "%\n";

    std::cout
    << "DRAM : "
    << dram_usage
    << " GB\n";

    std::cout
    << "VRAM : "
    << vram_usage
    << " GB\n";

    std::cout
    << "TOKS : "
    << tok_per_sec
    << " tok/s\n";
}
