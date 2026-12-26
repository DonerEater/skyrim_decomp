// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing; the executable's run-time type information; the sources of the included headers).
// Code origin: adapted from f4blk_1411d0000_b_f4.cpp:622 and f4blk_1411d0000_a_f4_mnipoint3.cpp:192 and corrected to the pinned image listing, which gives the offsets.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411d0000_b_f4.cpp:622
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411d0000_a_f4_mnipoint3.cpp:192
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8da4d0 CombatPath::BuildRequest
// Adapted bodies: CombatPath::BuildRequest, from src/f4staging/f4blk_1411d0000_b_f4.cpp (CC0-1.0)
#include "CombatPath_8da4d0.h"

// Makes the request for a new path: from where the actor stands, in the direction it moves, joined to the path it follows now.
void CombatPath::BuildRequest()
{
    const ActorPointer18ff80 mover(actorhandle);
    if (mover) {
        const BSTSmartPointer<CombatPathingRequest> request(CreateRequest());
        const BSPathingLocation                     origin = g_pathing31df208->BuildFollowPath(mover.get());
        request->start.location = origin;
        request->SetInitialPathHeading(mover->GetMovementHeading());
        Slot07();
        auto* pathingState = static_cast<IMovementQueryPathingState*>(mover->QMovementControllerNPC()->QueryInterface(&g_movementInterfaceKey3350988));
        BSTSmartPointer<BSPathingSolution> currentPath;
        if (pathingState && pathingState->GetCurrentPath(currentPath)) {
            request->Function8e4f90(currentPath);
        }
        if (mover->combatController && !mover->combatController->SetupPathingRequest(request.get())) {
            state = STATE::kUnreachable;
        }
    }
}
