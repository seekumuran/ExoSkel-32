#include "benchmark_runner.hpp"

#include <iostream>

void BenchmarkRunner::run_7b() {

    std::cout
        << "Running Llama 7B benchmark..."
        << std::endl;
}

void BenchmarkRunner::run_14b() {

    std::cout
        << "Running Llama 14B benchmark..."
        << std::endl;
}

void BenchmarkRunner::run_context_scaling() {

    std::cout
        << "Running KV scaling benchmark..."
        << std::endl;
}
