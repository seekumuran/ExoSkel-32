#include "runtime_monitor.hpp"

#include <iostream>

void RuntimeMonitor::print_header() {

    std::cout
    << "\n=====================================\n";

    std::cout
    << " Memory Centric Runtime Simulator\n";

    std::cout
    << "=====================================\n";
}

void RuntimeMonitor::print_footer() {

    std::cout
    << "=====================================\n";
}

void RuntimeMonitor::refresh() {

    std::cout
        << "\033[2J\033[1;1H";

    print_header();
}
