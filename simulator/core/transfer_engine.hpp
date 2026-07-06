#pragma once

#include "../tensors/tensor.hpp"
#include "../memory/memory_tier.hpp"
#include "../interconnect/pcie.hpp"

class TransferEngine {
public:

    double total_data_transferred_mb;

    double total_transfer_time_ms;

    TransferEngine();

    double transfer_tensor(
        Tensor& tensor,
        MemoryTier destination,
        PCIeInterconnect& bus
    );
};
