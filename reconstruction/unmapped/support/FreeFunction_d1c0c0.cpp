// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged unit unmapped/support/FreeFunction_d10dc0 (0xd10dc0, CC0-1.0), whose function has the same code.
// SPDX-License-Identifier: CC0-1.0
// 0xd1c0c0 Functiond1c0c0
// Adapted bodies: Functiond10dc0 and Lookup_d10dc0 (unmapped/support/FreeFunction_d10dc0.cpp, CC0-1.0).
#include "FreeFunction_d1c0c0.h"

// Finds the key by pointer identity along the chain of its bucket.
inline std::int64_t Lookup_d1c0c0(const Table_d10dc0* a_table, const Key_d10dc0* const* a_key)
{
    const auto mask = a_table->mask;
    const auto target = *a_key;
    const auto bucket = target->hash & mask;
    auto index = bucket;
    // The entries array extends to the capacity of the table.
    auto entry = &a_table->entries[index];
    // -2 marks an unused entry; an entry of another bucket means that this bucket has no chain.
    if (entry->next != -2 && (entry->key->hash & mask) == bucket) {
        for (;;) {
            if ((entry->key->hash & mask) == bucket && entry->key == target) {
                return index;
            }
            index = entry->next;
            if (index == std::uint64_t(-1)) {
                break;
            }
            entry = &a_table->entries[index];
        }
    }
    return -1;
}

// Returns the index of the entry with the given key, or -1 when the table is missing or has no such entry.
std::int64_t Functiond1c0c0(const Table_d10dc0* const* a_source, const Key_d10dc0* const* a_key)
{
    auto table = *a_source;
    if (!table) {
        return -1;
    }

    return Lookup_d1c0c0(table, a_key);
}
