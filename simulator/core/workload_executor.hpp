#pragma once

#include <vector>

#include "../tensors/tensor.hpp"
#include "compute_engine.hpp"
#include "pipeline_engine.hpp"
#include "simulation_clock.hpp"

class WorkloadExecutor {

public:

    ComputeEngine& compute_engine;

    PipelineEngine& pipeline;

    SimulationClock& clock;

    WorkloadExecutor(
        ComputeEngine& compute,
        PipelineEngine& pipe,
        SimulationClock& sim_clock
    );

    void execute(
        std::vector<Tensor>& workload
    );
};
