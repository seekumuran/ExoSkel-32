#include "prefetch_engine.hpp"

#include <iostream>

PrefetchEngine::PrefetchEngine(
    TransferEngine& engine,
    PCIeInterconnect& bus
)
    : transfer_engine(engine),
      pcie(bus)
{}

void PrefetchEngine::prefetch(
    Tensor& tensor
) {

    if (tensor.location == MemoryTier::VRAM)
        return;

    transfer_engine.transfer_tensor(
        tensor,
        MemoryTier::VRAM,
        pcie
    );

    std::cout
        << "[PREFETCH] "
        << tensor.id
        << std::endl;
}
