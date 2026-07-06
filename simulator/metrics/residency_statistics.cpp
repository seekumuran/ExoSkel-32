#include "residency_statistics.hpp"

ResidencyStatistics::ResidencyStatistics() {

    hits = 0;

    misses = 0;
}

void ResidencyStatistics::hit() {

    hits++;
}

void ResidencyStatistics::miss() {

    misses++;
}

double ResidencyStatistics::hit_rate() const {

    int total =
        hits + misses;

    if(total == 0)
        return 0;

    return
        static_cast<double>(hits)
        /
        total;
}
