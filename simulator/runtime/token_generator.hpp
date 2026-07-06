#pragma once

class TokenGenerator {
public:

    uint64_t generated_tokens;

    double tokens_per_second;

    TokenGenerator();

    void generate();
};
