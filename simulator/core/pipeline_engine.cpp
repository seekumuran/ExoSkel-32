#include "pipeline_engine.hpp"

#include <algorithm>
#include <iostream>

PipelineEngine::PipelineEngine() {

    total_compute_time_ms = 0;

    total_transfer_time_ms = 0;

    overlapped_time_ms = 0;
}

void PipelineEngine::schedule_compute(
    double compute_time_ms
) {

    total_compute_time_ms +=
        compute_time_ms;
}

void PipelineEngine::schedule_transfer(
    double transfer_time_ms
) {

    total_transfer_time_ms +=
        transfer_time_ms;
}

double PipelineEngine::total_execution_time() const {

    return std::max(
        total_compute_time_ms,
        total_transfer_time_ms
    );
}

void PipelineEngine::print_statistics() const {

    double saved_time =
        total_compute_time_ms +
        total_transfer_time_ms -
        total_execution_time();

    std::cout
        << "\n===== PIPELINE =====\n";

    std::cout
        << "Compute Time : "
        << total_compute_time_ms
        << " ms\n";

    std::cout
        << "Transfer Time: "
        << total_transfer_time_ms
        << " ms\n";

    std::cout
        << "Execution    : "
        << total_execution_time()
        << " ms\n";

    std::cout
        << "Overlap Gain : "
        << saved_time
        << " ms\n";
}
