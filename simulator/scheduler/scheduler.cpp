#include "scheduler.hpp"

#include <iostream>

Scheduler::Scheduler(
    MemoryManager& manager,
    TransferEngine& engine,
    PCIeInterconnect& interconnect
)
    : memory_manager(manager),
      transfer_engine(engine),
      pcie(interconnect)
{}

void Scheduler::execute(
    Tensor& tensor
) {

    if (tensor.location != MemoryTier::VRAM) {

        std::cout
            << "[TRANSFER] "
            << tensor.id
            << " -> VRAM"
            << std::endl;

        transfer_engine.transfer_tensor(
            tensor,
            MemoryTier::VRAM,
            pcie
        );

        memory_manager.allocate(
            tensor
        );
    }

    tensor.access(
        tensor.last_access_cycle + 1
    );

    std::cout
        << "[EXECUTE] "
        << tensor.id
        << std::endl;
}
