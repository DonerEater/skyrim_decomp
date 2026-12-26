// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x3f5740 Function3f5740
// Adapted bodies: none
#include "FreeFunction_3f5740.h"

#include <cstring>

// Hashes *a_key and removes the matching entry from a_self's scatter-table bucket chain, shifting the next entry if needed.
bool Function3f5740(Table_3f5740* a_self, const std::uint64_t* a_key)
{
    std::uint32_t hash;
    HashKey_ce25f0(hash, *a_key);

    bool                removed = false;
    Entry_3f5740* const table = a_self->entries;
    if (table) {
        Entry_3f5740* entry = &table[hash & (a_self->capacity - 1)];
        if (entry->next) {
            Entry_3f5740* previous = nullptr;
            bool          found = false;
            do {
                Entry_3f5740*& nextSlot = entry->next;
                if (entry->key == *a_key) {
                    found = true;
                    removed = true;
                    if (nextSlot == a_self->sentinel) {
                        if (previous) {
                            previous->next = a_self->sentinel;
                        }
                        nextSlot = nullptr;
                    } else {
                        Entry_3f5740* const next = nextSlot;
                        nextSlot = nullptr;
                        memcpy_s(entry, sizeof(Entry_3f5740), next, sizeof(Entry_3f5740));
                        next->next = nullptr;
                    }
                    ++a_self->freeCount;
                } else {
                    previous = entry;
                    entry = nextSlot;
                }
            } while (!found && entry != a_self->sentinel);
        }
    }
    return removed;
}
