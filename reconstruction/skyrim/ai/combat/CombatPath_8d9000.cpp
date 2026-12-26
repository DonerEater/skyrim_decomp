// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing; the executable's run-time type information; the sources of the included headers).
// Code origin: CombatPath::StartPath and CombatPath::StartQueuedPath are adapted from f4blk_1411d0000_c_f4.cpp:283 and f4blk_1411d0000_c_o2.cpp:318; CombatPath::Function8d9000 is drafted from the pinned image listing, which gives the offsets.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411d0000_c_f4.cpp:283
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411d0000_c_o2.cpp:318
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8d9000 CombatPath::Function8d9000
// Adapted bodies: CombatPath::StartQueuedPath and CombatPath::StartPath, from f4blk_1411d0000_c_f4.cpp:283 and f4blk_1411d0000_c_o2.cpp:318 (CC0-1.0)
#include "CombatPath_8d9000.h"

// Tells the actor's movement whether to sprint.
inline void CombatPath::StartPath()
{
    // NOTE: original: the actor is used without a null test.
    const ActorPointer18ff80 mover(actorhandle);
    mover->QMovementControllerNPC()->SetSprinting(speed == kSprintSpeed);
}

// Fetches the finished path and hands it to the actor's movement.
inline void CombatPath::StartQueuedPath()
{
    BSTSmartPointer<BSPathingRequest>  request;
    BSTSmartPointer<BSPathingSolution> path;
    if (g_combatPathManager3254a80->GetPath(this, request, path)) {
        const ActorPointer18ff80 mover(actorhandle);
        if (mover) {
            auto* setGoal = static_cast<IMovementSetGoal*>(mover->QMovementControllerNPC()->QueryInterface(&g_movementInterfaceKey3350980));
            if (setGoal) {
                setGoal->SetPath(path, request);
                mover->QMovementControllerNPC()->SetSprinting(speed == kSprintSpeed);
            }
        }
    }
}

// guess: starts the path anew: one that has stopped is fetched and followed, one that has not begun sets the pace.
void CombatPath::Function8d9000()
{
    if (!HasEnded()) {
        if (Slot09() && state == STATE::kNone) {
            StartPath();
        }
    } else if (state != STATE::kUnreachable) {
        StartQueuedPath();
    }
    state = STATE::kStarted;
}
