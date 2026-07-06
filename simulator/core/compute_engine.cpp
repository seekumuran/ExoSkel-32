#include "compute_engine.hpp"

#include <iostream>

ComputeEngine::ComputeEngine(
    double flops
) {
    peak_gflops = flops;

    utilization = 0;
}

double ComputeEngine::execute(
    Tensor& tensor,
    double operations,
    SimulationClock& clock
) {

    double execution_time_ms =
        operations /
        (peak_gflops * 1e9)
        * 1000;

    uint64_t cycles =
        execution_time_ms *
        1e6;

    clock.tick(cycles);

    utilization = 100;

    std::cout
        << "[COMPUTE] "
        << tensor.id
        << " "
        << execution_time_ms
        << " ms"
        << std::endl;

    return execution_time_ms;
}
