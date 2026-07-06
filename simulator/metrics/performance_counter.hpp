#pragma once

class PerformanceCounter {
public:

    double total_transfer_mb;

    double total_transfer_time_ms;

    double total_compute_time_ms;

    double scheduler_stalls_ms;

    int prefetch_hits;

    int prefetch_misses;

    int residency_hits;

    int residency_misses;

    PerformanceCounter();

    void print_report();
};
