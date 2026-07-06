#include "roofline.hpp"

#include <algorithm>

RooflineModel::RooflineModel(
    double flops,
    double bandwidth
) {
    peak_flops = flops;
    peak_bandwidth = bandwidth;
}

double RooflineModel::arithmetic_intensity(
    double operations,
    double bytes
) {
    return operations / bytes;
}

double RooflineModel::attainable_performance(
    double intensity
) {
    return std::min(
        peak_flops,
        intensity * peak_bandwidth
    );
}
