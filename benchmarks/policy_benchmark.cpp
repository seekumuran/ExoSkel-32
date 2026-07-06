#include "policy_benchmark.hpp"

#include <iostream>

void PolicyBenchmark::compare() {

    std::cout
        << "Running FIFO benchmark...\n";

    std::cout
        << "Running PREFETCH benchmark...\n";

    std::cout
        << "Running RESIDENCY benchmark...\n";

    std::cout
        << "Running SPECULATIVE benchmark...\n";
}
