// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x2102a0 Function2102a0
// Adapted bodies: none.
#include "FreeFunction_2102a0.h"

// Look up an item by key in the scatter table, or allocate, construct, and insert a new item with the next id.
Item_2102a0* Function2102a0(TableOwner_2102a0* owner, const std::uint64_t* key, void* arg2, bool flag)
{
    if (Entry_2102a0* found = owner->table.FindEntry(*key)) {
        return found->value;
    }
    std::uint32_t id = g_nextId_2102a0++;
    Item_2102a0* created = new Item_2102a0(*key, arg2, flag, id);
    owner->table.SetAt(*key, created);
    return created;
}
