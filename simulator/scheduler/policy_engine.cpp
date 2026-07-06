#include "policy_engine.hpp"

PolicyEngine::PolicyEngine(
    SchedulingPolicy p
) {
    policy = p;
}

const char*
PolicyEngine::name() const {

    switch(policy) {

        case SchedulingPolicy::FIFO:
            return "FIFO";

        case SchedulingPolicy::LRU:
            return "LRU";

        case SchedulingPolicy::RESIDENCY:
            return "RESIDENCY";

        case SchedulingPolicy::PREFETCH:
            return "PREFETCH";

        case SchedulingPolicy::SPECULATIVE:
            return "SPECULATIVE";
    }

    return "UNKNOWN";
}
