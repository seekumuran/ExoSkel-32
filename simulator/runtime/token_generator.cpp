#include "token_generator.hpp"

#include <iostream>

TokenGenerator::TokenGenerator() {

    generated_tokens = 0;

    tokens_per_second = 0;
}

void TokenGenerator::generate() {

    generated_tokens++;

    std::cout
        << "[TOKEN] "
        << generated_tokens
        << std::endl;
}
