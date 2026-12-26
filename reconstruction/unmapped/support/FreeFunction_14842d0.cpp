// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the first half is the merged Function12fc220.
// SPDX-License-Identifier: CC0-1.0
// 0x14842d0 Function14842d0
// CI hash: 0x14842d0 ?Function14842d0@@YAXPEAUOwner_14842d0@@@Z
// Adapted bodies: the first half of Function14842d0, from Function12fc220 (unmapped/support/FreeFunction_12fc220.cpp); the second half does what Obj1484160::Slot03 does (unmapped/support/FreeFunction_1484160.cpp).
// guard, cur, item, counter, count: GUESS(low)
#include "FreeFunction_14842d0.h"

// Moves the items on and finishes the round. When the owner has stopped and nothing else is left, keeps its error and hands the waiting work to the queue.
void Function14842d0(Owner_14842d0* owner)
{
    {
        LockGuard_12fc220 guard(&owner->lockE0);
        PrepareOwner_1382d40(owner);
    }

    Slot_12fc220* cur = owner->FirstSlot();
    while (cur != GetSlotsEnd_12fc220(reinterpret_cast<Owner_12fc220*>(owner))) {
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

    if (!owner->stopped) {
        return;
    }
    Counter_14842d0* const counter = owner->GetCounter();
    const std::int64_t     count = owner->count38;
    if (counter->Count() + count != 0) {
        return;
    }
    if (owner->isWaiting1250 && owner->task1240.Get()) {
        owner->unk198 = owner->error08;
        Push_12dd9e0(&owner->queue1238, std::move(owner->task1240));
    }
}
