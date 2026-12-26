// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x285cf0 Function285cf0
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleManagerInterface: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPointerHandleSmartPointer, HandleManager17ebe0: GUESS(low)
#include "FreeFunction_285cf0.h"

// Resolves the event handle and updates the player target and reference handle when allowed.
void Function285cf0(const EventData_285cf0* a_event)
{
    BSPointerHandleSmartPointer<HandleManager17ebe0<RefObject_285cf0>> refr(a_event->handle);
    if (refr && (g_player_285cf0->flagsC8 & 0x1E00000u) == 0) {
        BSPointerHandle<ActorObject_285cf0> actorHandle;
        BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<ActorObject_285cf0>> actor(
            *g_player_285cf0->GetTargetHandle(&actorHandle));

        g_player_285cf0->SetTarget_285cf0(actor.get());

        PlayerObject_285cf0* player = g_player_285cf0;
        if ((refr->refCount & BSHandleRefObject::kRefCountMask) == 0) {
            player->targetHandle7E8 = g_nullHandle_285cf0;
        } else {
            BSPointerHandle<RefObject_285cf0> newHandle;
            CreateRefHandle_285cf0(&newHandle, refr.get());
            player->targetHandle7E8 = newHandle;
        }
    }
}
