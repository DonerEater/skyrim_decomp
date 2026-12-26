// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations via the included headers, one of which also cites sibling sources; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6a9dd0 Actor_6a9dd0::ClearKeepOffsetFromActor
// Adapted bodies: none.
#include "Actor_6a9dd0.h"

// Tells the movement controller, if the actor has one, to stop keeping an offset from another actor.
void Actor_6a9dd0::ClearKeepOffsetFromActor()
{
    const BSTSmartPointer<MovementControllerNPC_6a9dd0> controller(movementController);
    if (controller) {
        controller->Function7983e0(false);
    }
}
