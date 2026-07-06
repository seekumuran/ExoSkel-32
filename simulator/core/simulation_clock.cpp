#include "simulation_clock.hpp"

SimulationClock::SimulationClock(
    double cycle_ns
) {
    current_cycle = 0;

    cycle_time_ns = cycle_ns;
}

void SimulationClock::tick(
    uint64_t cycles
) {
    current_cycle += cycles;
}

double SimulationClock::time_ns() const {

    return
        current_cycle *
        cycle_time_ns;
}

double SimulationClock::time_ms() const {

    return
        time_ns() / 1e6;
}
