// Source exposure: binary-analysis (pinned image listing only; no community or external headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdfc9d0 Functiondfc9d0
// Adapted bodies: none
#include "FreeFunction_dfc9d0.h"

// Hashes *a_key and updates the matching hash-set entry in place, or inserts it via Add_dfcd30.
void Functiondfc9d0(HashSet_dfc9d0* a_self, void* a_heap, const KeyPtr_dfc9d0* a_key)
{
    const std::size_t   hash = Hasher_dfc9d0().Hash_dfdb70(KeyPtr_dfc9d0(*a_key).ptr00);
    const std::intptr_t index = a_self->FindIndex(a_key, hash);
    if (index >= 0) {
        a_self->table00->entries10[index].value10 = KeyPtr_dfc9d0(*a_key);
    } else {
        a_self->Add_dfcd30(a_heap, a_key, hash);
    }
}
