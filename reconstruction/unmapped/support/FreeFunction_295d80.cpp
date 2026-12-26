// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x295d80 Function295d80
// Adapted bodies: none
#include "FreeFunction_295d80.h"

// Locks a_owner's table, rejects duplicate form IDs, and inserts a_ref's handle while updating count and timestamp.
bool Function295d80(MapOwner_295d80* a_owner, RefForm_295d80* a_ref)
{
    LockGuard_295d80 guard(&a_owner->lock30);
    if (a_owner->table.Contains(a_ref->GetFormID())) {
        return false;
    }

    a_owner->table.SetAt(a_ref->GetFormID(), GetRefHandle_295d80(a_ref));
    ++a_owner->count34;
    a_owner->timestamp38 = g_timestamp_295d80;
    return true;
}
