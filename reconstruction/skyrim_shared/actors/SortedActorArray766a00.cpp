// Source exposure: mixed (community declarations of the included merged header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x766a00 SortedActorArray766a00::Insert
// CI hash: 0x766a00 ?Insert@SortedActorArray766a00@@QEAAXAEBUActorHandle766a00@@AEBUNiPoint3@@@Z
// Adapted bodies: none
#include "SortedActorArray766a00.h"

// Inserts the handle at the place its distance gives, if there is one and the array can grow.
void SortedActorArray766a00::Insert(const ActorHandle766a00& a_value, const NiPoint3& a_origin)
{
    bool found;
    const std::uint32_t slot = FindSlot(a_value, a_origin, found);
    if (slot != kNoSlot) {
        if (base.Function0ce0ab0(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(this), data, capacity, slot, sizeof(ActorHandle766a00))) {
            CopyRange(static_cast<ActorHandle766a00*>(data) + slot, &a_value, 1u);
        }
    }
}
