#pragma once

class RooflineModel {

public:

    double peak_flops;

    double peak_bandwidth;

    RooflineModel(
        double flops,
        double bandwidth
    );

    double arithmetic_intensity(
        double operations,
        double bytes
    );

    double attainable_performance(
        double intensity
    );
};
