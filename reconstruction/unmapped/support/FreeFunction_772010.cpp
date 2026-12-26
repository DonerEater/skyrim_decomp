// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x772010 Function772010
// Adapted bodies: none
#include "FreeFunction_772010.h"

#include <cstring>

// Removes the entry matching a_key from the chained scatter table and updates its free-slot count.
bool Function772010(ScatterTable_772010* a_table, const std::uint64_t& a_key)
{
    std::uint32_t hash;
    HashKey_772010(hash, a_key);

    bool removed = false;
    ScatterEntry_772010* entries = a_table->entries;
    if (entries) {
        ScatterEntry_772010* entry = &entries[hash & (a_table->capacity - 1)];
        if (entry->next) {
            ScatterEntry_772010* prev = nullptr;
            do {
                if (entry->key != a_key) {
                    prev = entry;
                    entry = entry->next;
                } else {
                    removed = true;
                    ScatterEntry_772010*& nextSlot = entry->next;
                    if (nextSlot == a_table->sentinel) {
                        if (prev) {
                            prev->next = a_table->sentinel;
                        }
                        nextSlot = nullptr;
                    } else {
                        ScatterEntry_772010* next = nextSlot;
                        nextSlot = nullptr;
                        memcpy_s(entry, sizeof(ScatterEntry_772010), next, sizeof(ScatterEntry_772010));
                        next->next = nullptr;
                    }
                    ++a_table->freeCount;
                }
            } while (!removed && entry != a_table->sentinel);
        }
    }

    return removed;
}
