// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x8127e0 Function8127e0
// Adapted bodies: none
#include "FreeFunction_8127e0.h"

// Looks up or creates an Item_8127e0 by key under a write lock and dispatches Process_811d10 on it.
bool Function8127e0(Self_8127e0* a_self, Arg_8127e0* a_arg)
{
    WriteLockGuard_8127e0 guard(a_self->lock30);
    Item_8127e0*          item;
    const std::uint32_t   key = a_arg->key30;
    const bool            found = a_self->table08.Find(key, item);
    if (!found) {
        item = new Item_8127e0(&a_arg->data10);
        Item_8127e0* const  insertVal = item;
        const std::uint32_t insertKey = a_arg->key30;
        a_self->table08.SetAt(insertKey, insertVal);
    }
    return Process_811d10(item, a_arg);
}
