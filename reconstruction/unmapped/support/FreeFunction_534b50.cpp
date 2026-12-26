// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x534b50 Function534b50
// Adapted bodies: none
#include "FreeFunction_534b50.h"

// Finds a_key in the owner's map, removes it if its mapped pointer is non-null, and notifies the child object.
void Function534b50(Owner_534b50* a_owner, const void* a_key)
{
    void* value;
    if (a_owner->map20.Find(a_key, value) && value) {
        a_owner->map20.Erase(a_key);
        a_owner->child10->Remove_5357a0(value, false);
    }
}
