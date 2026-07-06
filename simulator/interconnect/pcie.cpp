#include "pcie.hpp"

PCIeInterconnect::PCIeInterconnect(
    double bandwidth,
    double latency
) {
    bandwidth_gbps = bandwidth;
    latency_ns = latency;
    utilization = 0.0;
}

double PCIeInterconnect::transfer(
    double size_mb
) {
    return latency_ns +
           ((size_mb * 8.0) / bandwidth_gbps);
}
