// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd1bf40 Functiond1bf40
// Adapted bodies: none
#include "FreeFunction_d1bf40.h"

// Searches a_self->table00 for an entry whose lazily initialized item08->value08 matches (*a_key->keyPtr00)->value08, returning its index or -1.
std::int64_t Functiond1bf40(Tabled1bf40* a_self, const KeyRefd1bf40* a_key)
{
    if (!a_self->table00) {
        return -1;
    }
    const std::uint64_t bucket = (*a_key->keyPtr00)->hash14 & a_self->table00->mask08;
    std::int64_t index = static_cast<std::int64_t>(bucket);
    Entryd1bf40* entry = &a_self->table00->entries10[index];
    if (entry->next00 == -2 || (entry->item08->hash14 & a_self->table00->mask08) != bucket) {
        index = -1;
    } else {
        while (true) {
            if ((entry->item08->hash14 & a_self->table00->mask08) == bucket) {
                Itemd1bf40** const keyPtr = a_key->keyPtr00;
                if (!entry->item08->value08) {
                    entry->item08->Init08();
                }
                if ((*keyPtr)->value08 == entry->item08->value08) {
                    break;
                }
            }
            const std::int64_t next = entry->next00;
            if (next == -1) {
                index = -1;
                break;
            }
            index = next;
            entry = &a_self->table00->entries10[index];
        }
    }
    return index;
}
