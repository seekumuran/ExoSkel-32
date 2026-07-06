#include "csv_exporter.hpp"
#include "trace_recorder.hpp"

#include <fstream>
#include <iostream>

extern TraceRecorder global_trace;

void CSVExporter::export_trace(
    const std::string& filename
) {

    std::ofstream file(filename);

    if(!file.is_open()) {

        std::cerr
            << "Failed to open "
            << filename
            << std::endl;

        return;
    }

    file
        << "timestamp,"
        << "tensor,"
        << "event,"
        << "source,"
        << "destination,"
        << "latency_ms\n";

    for(const auto& event :
        global_trace.events)
    {
        file
            << event.timestamp << ","
            << event.tensor << ","
            << event.event << ","
            << event.source << ","
            << event.destination << ","
            << event.latency_ms
            << "\n";
    }

    file.close();

    std::cout
        << "[TRACE EXPORT] "
        << filename
        << std::endl;
}
