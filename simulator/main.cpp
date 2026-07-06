#include <iostream>

#include "tensors/tensor.hpp"
#include "interconnect/pcie.hpp"
#include "core/transfer_engine.hpp"

int main() {

    Tensor weights(
        "llama_layer_12",
        512,
        MemoryTier::DRAM
    );

    PCIeInterconnect pcie(
        32.0,
        100
    );

    TransferEngine transfer_engine;

    double transfer_time =
        transfer_engine.transfer_tensor(
            weights,
            MemoryTier::VRAM,
            pcie
        );

    std::cout
        << "Transferred tensor: "
        << weights.id
        << std::endl;

    std::cout
        << "New location: VRAM"
        << std::endl;

    std::cout
        << "Transfer time: "
        << transfer_time
        << " ms"
        << std::endl;

    std::cout
        << "Total data moved: "
        << transfer_engine.total_data_transferred_mb
        << " MB"
        << std::endl;

    return 0;
}
