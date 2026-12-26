// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x295e90 Function295e90
// Adapted bodies: none
#include "FreeFunction_295e90.h"

// Locks a_self, erases the entry keyed by a_item->key from its scatter table, and updates counts and stamp.
bool Function295e90(TableOwner_295e90* a_self, const Item_295e90* a_item)
{
    LockGuard_295e90 guard(&a_self->lock);

    const std::uint32_t key = a_item->key;
    const BSCRC32_295e90 keyHash(key);

    Entry_295e90* const table = a_self->entries;
    bool erased = false;
    if (table != nullptr) {
        Entry_295e90* entry = &table[keyHash.hashValue & (a_self->capacity - 1)];
        if (entry->next != nullptr) {
            Entry_295e90* prev = nullptr;
            do {
                if (entry->key == key) {
                    erased = true;
                    Entry_295e90* const next = entry->next;
                    Entry_295e90* const sentinel = a_self->sentinel;
                    if (next == sentinel) {
                        if (prev != nullptr) {
                            prev->next = sentinel;
                        }
                        entry->next = nullptr;
                    } else {
                        entry->next = nullptr;
                        memcpy_s(entry, sizeof(Entry_295e90), next, sizeof(Entry_295e90));
                        next->next = nullptr;
                    }
                    ++a_self->freeCount;
                } else {
                    prev = entry;
                    entry = entry->next;
                }
            } while (!erased && entry != a_self->sentinel);
        }
    }

    if (erased) {
        --a_self->activeCount;
        a_self->lastStamp = g_stamp_295e90;
    }

    return erased;
}
