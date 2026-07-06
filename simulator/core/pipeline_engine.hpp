#pragma once

#include "simulation_clock.hpp"

class PipelineEngine {

public:

    double total_compute_time_ms;

    double total_transfer_time_ms;

    double overlapped_time_ms;

    PipelineEngine();

    void schedule_compute(
        double compute_time_ms
    );

    void schedule_transfer(
        double transfer_time_ms
    );

    double total_execution_time() const;

    void print_statistics() const;
};
