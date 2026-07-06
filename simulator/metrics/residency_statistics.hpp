#pragma once

class ResidencyStatistics {

public:

    int hits;

    int misses;

    ResidencyStatistics();

    void hit();

    void miss();

    double hit_rate() const;
};
