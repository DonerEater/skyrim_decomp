// Source exposure: mixed (community headers; the pinned image listing; BSTEventSource.h, AutoMemContext.h, BSSpinLock.h, Character_6a6cb0.h and Obj549350.h as cited).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from this project's reconstruction of 0x6a6cb0 (reconstruction/skyrim_shared/actors/Character_6a6cb0.cpp).
// Adapted bodies: adapted from this project's reconstruction of 0x6a6cb0 (reconstruction/skyrim_shared/actors/Character_6a6cb0.cpp).
// Labels: Owner552f10.h.
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// CI hash: 0x552f10 ?Function552f10@Owner552f10@@QEAAXPEAX@Z
// 0x552f10 Owner552f10::Function552f10
#include "Owner552f10.h"

// Within its memory context, asks the first holder for its object; when there is one, hands the entry at that object's current index to the query object under the object's lock.
void Owner552f10::Function552f10(void* a_arg)
{
    AutoMemContext context(kQueryMemoryContext552f10);
    NiPointer<Object6a6cb0> object;
    Obj549350 query;
    query.unk00 = a_arg;
    if (holder00.Unk_02(object)) {
        Object6a6cb0* target = object._ptr;
        // NOTE: original opens a second context with the same number inside the first.
        AutoMemContext inner(kQueryMemoryContext552f10);
        event_source_send::BSAutoLock<BSSpinLock> lock(target->lock);
        if (target->index < target->count) {
            query.Function549350(&target->GetEntries()[target->index].record);
        }
    }
}
