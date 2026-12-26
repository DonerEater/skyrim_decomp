// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd10b50 Functiond10b50
// Adapted bodies: none.
#include "FreeFunction_d10b50.h"

// Looks up a_key in the open-chained hash table a_self by hash14 and lower08 (lazily resolving lower08), returning the entry index or -1.
std::int64_t Functiond10b50(HashTable_d10b50* a_self, const LookupKey_d10b50* a_key)
{
    if (a_self->table00 == nullptr) {
        return -1;
    }

    const std::uint64_t hashValue = a_key->ref00->node00->hash14 & a_self->table00->sizeMask08;
    return a_self->FindIndexCore(a_key, hashValue);
}
