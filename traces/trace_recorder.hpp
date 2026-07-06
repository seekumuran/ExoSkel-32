#pragma once

#include <string>
#include <vector>

struct TraceEvent {

    uint64_t timestamp;

    std::string tensor;

    std::string event;

    std::string source;

    std::string destination;

    double latency_ms;
};

class TraceRecorder {

public:

    std::vector<TraceEvent> events;

    void record(
        uint64_t timestamp,
        const std::string& tensor,
        const std::string& event,
        const std::string& source,
        const std::string& destination,
        double latency
    );

    void dump();
};
