// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x9f6180 Function9f6180
// Adapted bodies: none
#include "FreeFunction_9f6180.h"

#include <cstring>

// Hashes *a_key and removes the matching entry from a_self's scatter-table bucket chain, destroying the entry and shifting the next if needed.
bool Function9f6180(Table_9f6180* a_self, const std::uint64_t* a_key)
{
    std::uint32_t hash;
    HashKey_ce25f0(hash, *a_key);

    bool                removed = false;
    Entry_9f6180* const table = a_self->entries;
    if (table) {
        Entry_9f6180* entry = &table[hash & (a_self->capacity - 1)];
        if (entry->next) {
            Entry_9f6180* previous = nullptr;
            bool          found = false;
            do {
                if (entry->key == *a_key) {
                    found = true;
                    removed = true;
                    if (entry->next == a_self->sentinel) {
                        if (previous) {
                            previous->next = a_self->sentinel;
                        }
                        DestroyEntry_9f1190(entry);
                    } else {
                        Entry_9f6180* const next = entry->next;
                        DestroyEntry_9f1190(entry);
                        memcpy_s(entry, sizeof(Entry_9f6180), next, sizeof(Entry_9f6180));
                        next->next = nullptr;
                    }
                    ++a_self->freeCount;
                } else {
                    previous = entry;
                    entry = entry->next;
                }
            } while (!found && entry != a_self->sentinel);
        }
    }
    return removed;
}
