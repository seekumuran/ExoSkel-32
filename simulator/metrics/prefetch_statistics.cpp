#include "prefetch_statistics.hpp"

PrefetchStatistics::PrefetchStatistics() {

    hits = 0;

    misses = 0;
}

void PrefetchStatistics::hit() {

    hits++;
}

void PrefetchStatistics::miss() {

    misses++;
}

double PrefetchStatistics::hit_rate() const {

    int total =
        hits + misses;

    if(total == 0)
        return 0;

    return
        static_cast<double>(hits)
        /
        total;
}
