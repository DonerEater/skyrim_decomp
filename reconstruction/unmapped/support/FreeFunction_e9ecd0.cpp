// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe9ecd0 Functione9ecd0
// CI hash: 0xe9ecd0 ?Functione9ecd0@@YAXPEAUCache_e9ecd0@@@Z
// Adapted bodies: none
#include "FreeFunction_e9ecd0.h"

// Clears the hash table, resets intrusive lists and bucket heads, and frees both paged node pools.
void Functione9ecd0(Cache_e9ecd0* a_cache)
{
    a_cache->tableE8.Clear();
    a_cache->list48.Clear();
    a_cache->list60.Clear();

    for (std::uint32_t i = 0; i < a_cache->bucketCountF0; ++i) {
        Bucket_e9ecd0* const bucket = &a_cache->bucketsD0->items08[i];
        bucket->prev18 = bucket;
        bucket->next20 = bucket;
    }

    a_cache->pool20.ClearAll();
    a_cache->poolA8.ClearAll();

    a_cache->count58 = 0;
    a_cache->bucketCountF0 = 0;
}
