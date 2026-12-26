// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xcf6f90 ObjectInterface_cf6f90::Unregister
// Adapted bodies: none.
#include "ObjectInterface_cf6f90.h"

// Give a registered, unpinned handle's slot back: shrink the table when it is the last slot,
// otherwise push it on the free list. The handle then forgets its slot.
void ObjectInterface_cf6f90::Unregister(Handle_cf6f90* handle)
{
    if (handle->IsRegistered() && !handle->IsPinned()) {
        if (handle->slot + 1 != slots.size) {
            slots[handle->slot] = (freeHead << 1) | 1;
            freeHead = handle->slot;
        } else {
            slots.Resize_cf71c0(handle->slot);
        }
        handle->ForgetSlot();
    }
}
