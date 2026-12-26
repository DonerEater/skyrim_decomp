// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x798bb0 MovementControllerNPC::Function798bb0
// Adapted bodies: none
#include "MovementControllerNPC_798bb0.h"

// Returns the default action for a movement event, or null for any other event.
TESForm* MovementControllerNPC::Function798bb0(MovementEvent a_event)
{
    TESForm* action = nullptr;
    switch (a_event) {
    case MovementEvent::kPathStart:
        action = BGSDefaultObjectManager::GetDefaultObject(kActionPathStart);
        break;
    case MovementEvent::kPathEnd:
        action = BGSDefaultObjectManager::GetDefaultObject(kActionPathEnd);
        break;
    case MovementEvent::kLargeMovementDelta:
        action = BGSDefaultObjectManager::GetDefaultObject(kActionLargeMovementDelta);
        break;
    }
    return action;
}
