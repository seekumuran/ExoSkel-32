#include "execution_queue.hpp"

void ExecutionQueue::add(
    Tensor& tensor
) {
    queue.push_back(
        &tensor
    );
}

Tensor* ExecutionQueue::next() {

    if(queue.empty())
        return nullptr;

    Tensor* tensor =
        queue.front();

    queue.erase(
        queue.begin()
    );

    return tensor;
}

bool ExecutionQueue::empty() const {
    return queue.empty();
}

size_t ExecutionQueue::size() const {
    return queue.size();
}
