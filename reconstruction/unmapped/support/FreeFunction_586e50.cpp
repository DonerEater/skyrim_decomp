// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x586e50 Function586e50
// Adapted bodies: none.
#include "FreeFunction_586e50.h"

// Copies a_obj->keyB0 to look up an entry, invoking OnFound586e50 if found or OnMissing586e50 otherwise.
void Function586e50(Obj586e50* a_obj)
{
    // NOTE: original function does not check a_obj for null.
    void* found = nullptr;
    {
        Key586e50 key(a_obj->keyB0);
        found = Lookup586e50(&key);
    }

    if (found != nullptr) {
        OnFound586e50(found, a_obj);
    } else {
        OnMissing586e50(a_obj);
    }
}
