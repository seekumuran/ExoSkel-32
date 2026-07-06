#include "memory_tier.hpp"

MemoryTierModel::MemoryTierModel(
    std::string tier_name,
    double capacity,
    double bandwidth,
    double latency
) {
    name = tier_name;

    capacity_gb = capacity;

    bandwidth_gbps = bandwidth;

    latency_ns = latency;

    used_gb = 0;
}
