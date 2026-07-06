#pragma once

#include <unordered_map>
#include <string>

class KVCacheEntry {
public:

    int layer_id;

    size_t size_mb;

    uint64_t token_start;

    uint64_t token_end;

    double access_frequency;

    KVCacheEntry(
        int layer,
        size_t size,
        uint64_t start,
        uint64_t end
    );
};

class KVCacheManager {
public:

    std::unordered_map<
        std::string,
        KVCacheEntry
    > cache;

    size_t total_size_mb;

    size_t max_size_mb;

    KVCacheManager(
        size_t capacity
    );

    void insert(
        std::string key,
        KVCacheEntry entry
    );

    void evict_oldest();

    void print_status();
};
