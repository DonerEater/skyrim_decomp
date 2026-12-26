// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8d91d0 CombatPath_8d91d0::Stop
// Adapted bodies: none.
#include "CombatPath_8d91d0.h"

// Moves an active path to the stopped state and halts the actor that follows it.
void CombatPath_8d91d0::Stop()
{
    if (state >= kFirstActive && state <= kLastActive) {
        state = kStopped;
        const BSPointerHandleSmartPointer<HandleManager18ff80<Actor_8d91d0>> actor(actorHandle);
        if (actor) {
            actor->StopMoving_6a6050(GetOwner()->deltaSource->GetDelta());
            actor->GetMovementController_6a51b0()->Reset(false);
        }
    }
}
