#include "system_snapshot.hpp"

#include <iostream>

void SystemSnapshot::print() {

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
    << tokens_per_second
    << "\n";

    std::cout
    << "TPS  : "
    << transfers_per_second
    << "\n";

    std::cout
    << "RHIT : "
    << residency_hit_rate
    << "%\n";

    std::cout
    << "PHIT : "
    << prefetch_hit_rate
    << "%\n";
}
