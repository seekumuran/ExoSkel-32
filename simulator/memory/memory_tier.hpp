#pragma once

#include <string>

class MemoryTierModel {
public:

    std::string name;

    double capacity_gb;

    double bandwidth_gbps;

    double latency_ns;

    double used_gb;

    MemoryTierModel(
        std::string tier_name,
        double capacity,
        double bandwidth,
        double latency
    );
};
