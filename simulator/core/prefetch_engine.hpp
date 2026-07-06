#pragma once

#include "../tensors/tensor.hpp"
#include "../core/transfer_engine.hpp"
#include "../interconnect/pcie.hpp"

class PrefetchEngine {
public:

    TransferEngine& transfer_engine;
    PCIeInterconnect& pcie;

    PrefetchEngine(
        TransferEngine& engine,
        PCIeInterconnect& bus
    );

    void prefetch(
        Tensor& tensor
    );
};
