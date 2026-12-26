// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd06360 Functiond06360
// Adapted bodies: none
#include "FreeFunction_d06360.h"

// Looks up a key in the chained hash table and returns its value slot, or null if absent.
Value_d06360* Functiond06360(TableOwner_d06360* a_self, const Key_d06360& a_key)
{
    if (a_self->table00 == nullptr) {
        return nullptr;
    }

    const std::size_t hash = a_key.Hash();
    const std::size_t bucket = hash & a_self->table00->sizeMask08;
    std::int64_t index = static_cast<std::int64_t>(bucket);
    Entry_d06360* entry = &a_self->table00->entries10[index];

    if (entry->next00 == -2 || entry->hash08 != bucket) {
        return nullptr;
    }

    for (;;) {
        if (entry->hash08 == bucket && entry->value10.Matches(a_key)) {
            break;
        }

        index = entry->next00;
        if (index == -1) {
            return nullptr;
        }
        entry = &a_self->table00->entries10[index];
    }

    if (index >= 0) {
        return &a_self->table00->entries10[index].value10;
    }
    return nullptr;
}
