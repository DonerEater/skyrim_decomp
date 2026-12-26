// Source exposure: binary-analysis (pinned-image observations).
// Code origin: original reconstruction from pinned-image observations.
// SPDX-License-Identifier: CC0-1.0
// 0x85c1a0 Function85c1a0
// Adapted bodies: none
#include "FreeFunction_85c1a0.h"

// Looks up or allocates and inserts an Entry_85c1a0 for a_key under the write lock,
// then appends the item tagged with *a_tag and returns the result.
void* Function85c1a0(Owner_85c1a0* a_self, std::uint32_t a_key, const std::uint32_t* a_tag, void* a_item)
{
    std::uint32_t keyId = a_key;
    WriteLockGuard_85c1a0 guard(a_self->lock30);
    Entry_85c1a0* entry;
    const Bucket_85c1a0* bucket = a_self->table08.Find(keyId);
    if (bucket) {
        entry = bucket->val08;
    } else {
        entry = new Entry_85c1a0(keyId);
        a_self->table08.SetAt(a_key, entry);
    }
    return entry->AddItem(*a_tag, a_item);
}
