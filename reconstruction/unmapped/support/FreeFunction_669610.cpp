// Source exposure: mixed (the pinned image listing; community declarations through bscore/MemoryManager.h and skyrim_shared/refs/BSPointerHandleLookup.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x669610 Function669610
// Adapted bodies: none
#include "FreeFunction_669610.h"

// Copies hitData onto the heap, resolves its target handle to check if it is a projectile, and enqueues the event.
void Function669610(Queue_669610* queue, const HitData_669610* hitData)
{
    Event_669610 event;
    event.kind00 = 0x5Cu;
    event.hitData08 = new HitData_669610(*hitData);

    const BSPointerHandle<RefObj_669610> handle = hitData->handle20;
    const BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<RefObj_669610>> target(handle);
    bool isProjectile;
    if (target.get() != nullptr && target.get()->AsProjectile478() != nullptr) {
        isProjectile = true;
    } else {
        isProjectile = false;
    }
    event.isProjectile10 = isProjectile;
    queue->Enqueue(&event);
}
