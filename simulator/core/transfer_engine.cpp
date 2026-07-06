#include "transfer_engine.hpp"

TransferEngine::TransferEngine() {
    total_data_transferred_mb = 0;
    total_transfer_time_ms = 0;
}

double TransferEngine::transfer_tensor(
    Tensor& tensor,
    MemoryTier destination,
    PCIeInterconnect& bus
) {

    double transfer_time =
        bus.transfer(tensor.size_mb);

    total_data_transferred_mb += tensor.size_mb;

    total_transfer_time_ms += transfer_time;

    tensor.location = destination;

    return transfer_time;
}
