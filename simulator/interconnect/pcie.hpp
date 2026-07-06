#pragma once

class PCIeInterconnect {
public:

    double bandwidth_gbps;

    double latency_ns;

    double utilization;

    PCIeInterconnect(
        double bandwidth,
        double latency
    );

    double transfer(
        double size_mb
    );
};
