#include "stall_engine.hpp"

#include <iostream>

StallEngine::StallEngine() {

    total_stall_time_ms = 0;
}

double StallEngine::compute_stall(
    double pressure_ratio
) {

    double stall =
        pressure_ratio *
        50.0;

    total_stall_time_ms +=
        stall;

    return stall;
}

void StallEngine::print() const {

    std::cout
        << "Scheduler Stall: "
        << total_stall_time_ms
        << " ms\n";
}
