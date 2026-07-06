#include "tensor_top.hpp"

#include <iostream>

void TensorTop::clear() {

    std::cout
        << "\033[2J\033[1;1H";
}

void TensorTop::draw() {

    std::cout
    << "=====================================\n";

    std::cout
    << " Tensor Runtime Monitor\n";

    std::cout
    << "=====================================\n";
}

void TensorTop::refresh() {

    clear();

    draw();
}
