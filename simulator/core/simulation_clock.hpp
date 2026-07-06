#pragma once

#include <cstdint>

class SimulationClock {

public:

    uint64_t current_cycle;

    double cycle_time_ns;

    SimulationClock(
        double cycle_ns = 1.0
    );

    void tick(
        uint64_t cycles = 1
    );

    double time_ns() const;

    double time_ms() const;
};
