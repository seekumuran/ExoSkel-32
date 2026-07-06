#pragma once

class BandwidthMonitor {

public:

    double current_bandwidth;

    double peak_bandwidth;

    double utilization;

    BandwidthMonitor(
        double peak
    );

    void update(
        double transfer_size_mb,
        double elapsed_ms
    );

    void print();
};
