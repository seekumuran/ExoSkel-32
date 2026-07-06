#pragma once

class StallEngine {

public:

    double total_stall_time_ms;

    StallEngine();

    double compute_stall(
        double pressure_ratio
    );

    void print() const;
};
