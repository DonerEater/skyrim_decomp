// 0x12fc220 Function12fc220
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0

#include "FreeFunction_12fc220.h"

/// Acquire owner->lockE0 to call PrepareOwner_12fc220, then iterate owner's slots, preparing and
/// marking unready items whose flag10 is clear before activating them, querying IsReady, and calling owner->Finish().
void Function12fc220(Owner_12fc220* owner)
{
    // NOTE: original function does not check owner or slot items for null.
    {
        LockGuard_12fc220 guard(&owner->lockE0);
        PrepareOwner_12fc220(owner);
    }

    Slot_12fc220* cur = owner->FirstSlot();

    while (cur != GetSlotsEnd_12fc220(owner)) {
        Item_12fc220* item = cur->item;
        if (!item->IsReady()) {
            if (item->flag10 == 0) {
                item->Prepare();
                item->MarkFlag();
            }
            item->Activate();
        }
        item->IsReady();
        ++cur;
    }

    owner->Finish();
}
