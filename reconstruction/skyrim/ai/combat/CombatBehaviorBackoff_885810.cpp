// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; sibling decompilation code; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x885810 CombatBehaviorBackoff::Update
// CI hash: 0x885810 ?Update@CombatBehaviorBackoff@@QEAAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410f0000_a_f4.cpp:409-433 is the same function of a later game, CombatBehaviorBackoff::Update (read after the body here was drafted, to take over names; no code was adapted from it; CC0-1.0)
// Adapted bodies: none
#include "CombatBehaviorBackoff_885810.h"

// Follows the path away from the target, and stops it early once the actor moves towards the target's place. Ends when the target
// changes. Fails when the path does.
void CombatBehaviorBackoff::Update()
{
    path->Update();
    if (path->HasFailed()) {
        FailCurrentBehavior();
    } else if (path->IsRunning() && !CheckTargetChanged()) {
        if (checkPathTimer.IsElapsed()) {
            const CombatActorLock attacker(CurrentController()->GetAttacker());
            const CombatActorLock target(CurrentController()->GetTarget());
            if (CombatUtilities::IsActorMovingToward(attacker.actor, target.actor->position)) {
                path->Stop();
                g_currentThread_tls_0x6a0->Ascend();
            }
            checkPathTimer.Start(0.1f);
        }
    } else {
        g_currentThread_tls_0x6a0->Ascend();
    }
}
