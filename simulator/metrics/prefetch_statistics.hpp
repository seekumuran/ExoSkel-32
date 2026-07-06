#pragma once

class PrefetchStatistics {

public:

    int hits;

    int misses;

    PrefetchStatistics();

    void hit();

    void miss();

    double hit_rate() const;
};
