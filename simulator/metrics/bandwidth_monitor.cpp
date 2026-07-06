#include "bandwidth_monitor.hpp"

#include <iostream>

BandwidthMonitor::BandwidthMonitor(
    double peak
) {
    peak_bandwidth = peak;

    current_bandwidth = 0;

    utilization = 0;
}

void BandwidthMonitor::update(
    double transfer_size_mb,
    double elapsed_ms
) {

    current_bandwidth =
        transfer_size_mb /
        (elapsed_ms / 1000.0);

    utilization =
        current_bandwidth /
        peak_bandwidth;
}

void BandwidthMonitor::print() {

    std::cout
        << "Bandwidth: "
        << current_bandwidth
        << " MB/s\n";

    std::cout
        << "Utilization: "
        << utilization * 100
        << "%\n";
}
