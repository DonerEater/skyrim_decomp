// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x66c880 Table_66c880::ClearEach
// Adapted bodies: none
#include "FreeFunction_66c880.h"

// Visits and destroys each occupied scatter-table entry, optionally freeing the entry buffer and resetting counts.
void Table_66c880::ClearEach(Visitor_66c880 a_visitor, bool a_freeStorage)
{
    Entry_66c880* entry = entries;
    if (entry != nullptr) {
        std::uint32_t remaining = capacity;
        while (remaining != 0U) {
            --remaining;
            if (entry->next != nullptr) {
                a_visitor(entry, entry);
                entry->next = nullptr;
                entry->key.~RefPtr_66c880();
            }
            ++entry;
        }
        if (a_freeStorage) {
            ReleaseEntries_66c880(entries);
            capacity = 0U;
            entries = nullptr;
        }
        freeCount = capacity;
        lastFree = capacity;
    } else {
        capacity = 0U;
        freeCount = 0U;
        lastFree = 0U;
    }
}
