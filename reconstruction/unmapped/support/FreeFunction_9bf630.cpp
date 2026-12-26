// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0x9bf630 Function9bf630
#include "FreeFunction_9bf630.h"

// Probes the scatter table for a_key and copies the matching tagged value into a_out.
bool Function9bf630(const Table_9bf630* a_table, const Entry_9bf630* a_entries, std::uint32_t a_hash,
                    const std::uint64_t* a_key, Value_9bf630* a_out)
{
    bool found = false;
    if (a_entries != nullptr) {
        const Entry_9bf630* entry = &a_entries[a_hash & (a_table->capacity - 1)];
        if (entry->next != nullptr) {
            const std::uint64_t key = *a_key;
            do {
                if (entry->key == key) {
                    *a_out = entry->value;
                    found = true;
                } else {
                    entry = entry->next;
                }
            } while (!found && entry != a_table->sentinel);
        }
    }
    return found;
}
