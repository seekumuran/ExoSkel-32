#include "workload_executor.hpp"

#include <iostream>

WorkloadExecutor::WorkloadExecutor(
    ComputeEngine& compute,
    PipelineEngine& pipe,
    SimulationClock& sim_clock
)
:
compute_engine(compute),
pipeline(pipe),
clock(sim_clock)
{}
