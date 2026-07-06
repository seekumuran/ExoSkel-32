#pragma once

#include "policy.hpp"

class PolicyEngine {

public:

    SchedulingPolicy policy;

    PolicyEngine(
        SchedulingPolicy p
    );

    const char* name() const;
};
