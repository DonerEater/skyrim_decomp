// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; sibling decompilation code; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x87e6b0 CombatBehaviorDodgeThreat::Update
// CI hash: 0x87e6b0 ?Update@CombatBehaviorDodgeThreat@@QEAAXXZ
// 0x87e8b0 CombatBehaviorDodgeThreat::Exit
// CI hash: 0x87e8b0 ?Exit@CombatBehaviorDodgeThreat@@QEAAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410e0000_2_f2.cpp:578-652 is the same function of a later game, CombatBehaviorDodgeThreat::Update (read after the body here was drafted, to take over names; no code was adapted from it; CC0-1.0)
// Adapted bodies: none
#include "CombatBehaviorDodgeThreat_87e6b0.h"

// Follows the path out of danger. Without a path, ends when the time is up, when there is no threat, or, asked ten times a
// second, when the threat has no ID or the actor is behind it. Fails when the actor is incapacitated or the path fails.
void CombatBehaviorDodgeThreat::Update()
{
    const CombatActorLock attacker(CurrentController()->GetAttacker());
    if (CombatUtilities::IsTargetIncapacitated(attacker.actor)) {
        FailCurrentBehavior();
    } else if (path) {
        path->Update();
        if (path->HasFailed()) {
            CombatBehaviorAccessors::Fail();
        } else if (!path->IsRunning()) {
            path = nullptr;
        }
    } else if (waitTimer.IsElapsed() || !threat) {
        g_currentThread_tls_0x6a0->Ascend();
    } else if (checkThreatTimer.IsElapsed()) {
        if (threat->threatID == 0 || (attacker.actor->position - threat->threatLocation) * threat->cachedLinearVelocity < 0.0f) {
            g_currentThread_tls_0x6a0->Ascend();
        }
        checkThreatTimer.Start(0.1f);
    }
}

// Drops the path. When it had interrupted another path and the thread's status is not 2, that path is asked for again from the
// place the actor ended up at.
void CombatBehaviorDodgeThreat::Exit()
{
    path = nullptr;
    if (interruptedPath.ptr && g_currentThread_tls_0x6a0->status != 2) {
        const CombatActorLock attacker(CurrentController()->GetAttacker());
        if (attacker.actor) {
            interruptedPath.ptr->start = g_pathing31df208->BuildFollowPath(attacker.actor);
            attacker.actor->Function6a56b0(interruptedPath);
        }
    }
}
