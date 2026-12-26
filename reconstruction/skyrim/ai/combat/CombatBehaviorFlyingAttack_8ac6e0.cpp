// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; sibling decompilation code; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x8ac6e0 CombatBehaviorFlyingAttack::Enter
// CI hash: 0x8ac6e0 ?Enter@CombatBehaviorFlyingAttack@@QEAAXXZ
// 0x8ac9f0 CombatBehaviorFlyingAttack::Update
// CI hash: 0x8ac9f0 ?Update@CombatBehaviorFlyingAttack@@QEAAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141150000_2_f4.cpp:381-406 is the same function of a later game, CombatBehaviorFlyingAttack::Enter (read after the body here was drafted, to take over names; no code was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141150000_2_f2.cpp:132-168 is the same function of a later game, CombatBehaviorFlyingAttack::Update (read after the body here was drafted, to take over names; no code was adapted from it; CC0-1.0)
// Adapted bodies: none
#include "CombatBehaviorFlyingAttack_8ac6e0.h"

// Starts on a path to attack a target that is not running from the air, and holds on to that target. Fails when no path is made.
void CombatBehaviorFlyingAttack::Enter()
{
    const CombatActorLock attacker(CurrentController()->GetAttacker());
    const CombatActorLock target(CurrentController()->GetTarget());
    if (!target.actor->IsRunning() && attacker.actor->ShouldAttackKillActor(target.actor)) {
        targetLocation = target.actor->position;
        path = CombatPathUtilities::CreateFlyingAttackPath(attacker.actor, target.actor, 3);
        path->Start();
        targetSelector = new CombatTargetSelectorFixed(CurrentController(), target.actor, 3);
        targetSelector->Update();
        disableActionController = new CombatDisableActionController(attacker.actor);
        checkTargetTimer.Start(0.5f);
    }
    if (!path) {
        FailCurrentBehavior();
    }
}

// Follows the path, and ends early when the target changes or gets away from where it was. After the path, waits for the actor's
// flying attack to end.
void CombatBehaviorFlyingAttack::Update()
{
    if (path) {
        path->Update();
        if (path->HasFailed()) {
            FailCurrentBehavior();
        } else if (!path->IsRunning()) {
            path = nullptr;
        } else if (checkTargetTimer.IsElapsed()) {
            const CombatActorLock target(CurrentController()->GetTarget());
            if (!targetSelector->IsValid()) {
                g_currentThread_tls_0x6a0->Ascend();
            } else {
                const float threshold = fCombatFlyingAttackTargetDistanceThreshold.GetFloat();
                if ((target.actor->position - targetLocation).SquaredLength() > threshold * threshold) {
                    g_currentThread_tls_0x6a0->Ascend();
                }
            }
            checkTargetTimer.Start(0.5f);
        }
    } else {
        const CombatActorLock attacker(CurrentController()->GetAttacker());
        if (attacker.actor->GetFlyState() != FLY_STATE::kAction) {
            g_currentThread_tls_0x6a0->Ascend();
        }
    }
}
