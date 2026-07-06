#pragma once

#include "../tensors/tensor.hpp"
#include "simulation_clock.hpp"

class ComputeEngine {

public:

    double peak_gflops;

    double utilization;

    ComputeEngine(
        double flops
    );

    double execute(
        Tensor& tensor,
        double operations,
        SimulationClock& clock
    );
};
