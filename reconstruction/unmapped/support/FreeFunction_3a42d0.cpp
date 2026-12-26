// Source exposure: binary-analysis (from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x3a42d0 Function3a42d0
// Adapted bodies: none.
#include "FreeFunction_3a42d0.h"

#include <cstring>

// Removes the entry matching *key from the 64-bit keyed scatter table, compacting its chain.
bool Function3a42d0(ScatterTable_3a42d0* table, const std::uint64_t* key)
{
    std::uint32_t hash;
    HashKey64_3a42d0(&hash, *key);

    bool removed = false;
    Entry_3a42d0* entries = table->entries;
    if (entries != nullptr) {
        Entry_3a42d0* entry = &entries[hash & (table->capacity - 1)];
        if (entry->next != nullptr) {
            Entry_3a42d0* prev = nullptr;
            bool found = false;
            do {
                Entry_3a42d0*& nextLink = entry->next;
                if (entry->key == *key) {
                    found = true;
                    removed = true;
                    if (nextLink == table->sentinel) {
                        if (prev != nullptr) {
                            prev->next = table->sentinel;
                        }
                        nextLink = nullptr;
                    } else {
                        Entry_3a42d0* next = nextLink;
                        nextLink = nullptr;
                        memcpy_s(entry, sizeof(Entry_3a42d0), next, sizeof(Entry_3a42d0));
                        next->next = nullptr;
                    }
                    ++table->freeCount;
                } else {
                    prev = entry;
                    entry = nextLink;
                }
            } while (!found && entry != table->sentinel);
        }
    }
    return removed;
}
