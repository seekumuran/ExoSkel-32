#include "performance_counter.hpp"

#include <iostream>

PerformanceCounter::PerformanceCounter() {

    total_transfer_mb = 0;

    total_transfer_time_ms = 0;

    total_compute_time_ms = 0;

    scheduler_stalls_ms = 0;

    prefetch_hits = 0;

    prefetch_misses = 0;

    residency_hits = 0;

    residency_misses = 0;
}

void PerformanceCounter::print_report() {

    std::cout << "\n========== PERFORMANCE ==========\n";

    std::cout
        << "Transfer Volume : "
        << total_transfer_mb
        << " MB\n";

    std::cout
        << "Transfer Time   : "
        << total_transfer_time_ms
        << " ms\n";

    std::cout
        << "Compute Time    : "
        << total_compute_time_ms
        << " ms\n";

    std::cout
        << "Scheduler Stall : "
        << scheduler_stalls_ms
        << " ms\n";

    std::cout
        << "Prefetch Hits   : "
        << prefetch_hits
        << "\n";

    std::cout
        << "Prefetch Misses : "
        << prefetch_misses
        << "\n";

    std::cout
        << "Residency Hits  : "
        << residency_hits
        << "\n";

    std::cout
        << "Residency Misses: "
        << residency_misses
        << "\n";

    std::cout
        << "=================================\n";
}
