#pragma once

#include <vector>

#include "../tensors/tensor.hpp"

class ExecutionQueue {
public:

    std::vector<Tensor*> queue;

    void add(
        Tensor& tensor
    );

    Tensor* next();

    bool empty() const;

    size_t size() const;
};
