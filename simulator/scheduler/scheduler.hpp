#pragma once

#include "../tensors/tensor.hpp"
#include "../memory/memory_manager.hpp"
#include "../core/transfer_engine.hpp"

class Scheduler {
public:

    MemoryManager& memory_manager;
    TransferEngine& transfer_engine;
    PCIeInterconnect& pcie;

    Scheduler(
        MemoryManager& manager,
        TransferEngine& engine,
        PCIeInterconnect& interconnect
    );

    void execute(
        Tensor& tensor
    );
};
