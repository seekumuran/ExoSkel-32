#include "trace_recorder.hpp"

#include <iostream>

void TraceRecorder::record(
    uint64_t timestamp,
    const std::string& tensor,
    const std::string& event,
    const std::string& source,
    const std::string& destination,
    double latency
) {

    events.push_back({
        timestamp,
        tensor,
        event,
        source,
        destination,
        latency
    });
}

void TraceRecorder::dump() {

    std::cout
        << "\n====== TRACE ======\n";

    for(auto& e : events) {

        std::cout
            << e.timestamp
            << " "
            << e.tensor
            << " "
            << e.event
            << " "
            << e.source
            << " -> "
            << e.destination
            << " "
            << e.latency_ms
            << "ms\n";
    }
}
