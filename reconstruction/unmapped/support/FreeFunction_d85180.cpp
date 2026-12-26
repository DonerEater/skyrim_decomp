// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd85180 Functiond85180
// Adapted bodies: none
#include "FreeFunction_d85180.h"

#include <cstring>

// Walks the bucket chain for a_hashValue and returns the matching entry index or -1.
inline std::int64_t HashSet_d85180::FindIndexCore(const StringHandle_d85180& a_key, std::uint64_t a_hashValue) const
{
    std::int64_t index = static_cast<std::int64_t>(a_hashValue);
    const HashEntry_d85180* entry = &table->entries[index];

    if (entry->nextInChain == -2 || entry->hashValue != a_hashValue) {
        return -1;
    }

    for (;;) {
        if (entry->hashValue == a_hashValue &&
            std::strcmp(entry->key.GetDesc()->data, a_key.GetDesc()->data) == 0) {
            return index;
        }
        index = entry->nextInChain;
        if (index == -1) {
            break;
        }
        entry = &table->entries[index];
    }

    return index;
}

// Computes the hash of a_key and walks the hash-set bucket chain to find the matching entry index.
std::int64_t Functiond85180(const HashSet_d85180* a_set, const StringHandle_d85180& a_key)
{
    if (!a_set->table) {
        return -1;
    }

    const StringDesc_d85180* keyDesc = a_key.GetDesc();
    std::uint64_t hash = HashString_d85180(keyDesc->data, keyDesc->size & 0x7FFFFFFFFFFFFFFFULL, 0x1505);
    return a_set->FindIndexCore(a_key, hash & a_set->table->sizeMask);
}
