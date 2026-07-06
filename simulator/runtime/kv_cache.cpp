#include "kv_cache.hpp"

#include <iostream>

KVCacheEntry::KVCacheEntry(
    int layer,
    size_t size,
    uint64_t start,
    uint64_t end
) {
    layer_id = layer;

    size_mb = size;

    token_start = start;

    token_end = end;

    access_frequency = 1.0;
}

KVCacheManager::KVCacheManager(
    size_t capacity
) {
    max_size_mb = capacity;

    total_size_mb = 0;
}

void KVCacheManager::insert(
    std::string key,
    KVCacheEntry entry
) {

    while(
        total_size_mb +
        entry.size_mb
        >
        max_size_mb
    ) {
        evict_oldest();
    }

    cache[key] = entry;

    total_size_mb +=
        entry.size_mb;
}

void KVCacheManager::evict_oldest() {

    if(cache.empty())
        return;

    auto victim =
        cache.begin();

    total_size_mb -=
        victim->second.size_mb;

    std::cout
        << "[KV EVICT] "
        << victim->first
        << std::endl;

    cache.erase(victim);
}

void KVCacheManager::print_status() {

    std::cout
        << "\n=== KV CACHE ===\n";

    std::cout
        << "Entries: "
        << cache.size()
        << std::endl;

    std::cout
        << "Usage: "
        << total_size_mb
        << "/"
        << max_size_mb
        << " MB\n";
}
