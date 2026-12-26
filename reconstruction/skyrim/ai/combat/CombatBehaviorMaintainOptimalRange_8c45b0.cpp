// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; sibling decompilation code; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x8c45b0 CombatBehaviorMaintainOptimalRange::Enter
// CI hash: 0x8c45b0 ?Enter@CombatBehaviorMaintainOptimalRange@@QEAAXXZ
// 0x8c48e0 CombatBehaviorMaintainOptimalRange::Update
// CI hash: 0x8c48e0 ?Update@CombatBehaviorMaintainOptimalRange@@QEAAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141180000_c_o2.cpp:191-200 is the same function of a later game, CombatBehaviorMaintainOptimalRange::Enter (read after the body here was drafted, to take over names; no code was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141180000_c_f4.cpp:1215-1357 is the same function of a later game, CombatBehaviorMaintainOptimalRange::Update (read after the body here was drafted, to take over names; no code was adapted from it; CC0-1.0)
// Adapted bodies: none
#include "CombatBehaviorMaintainOptimalRange_8c45b0.h"

// Starts on a path to the best distance from the target, on the side the actor is on now. Fails when the controller turns the place
// down.
void CombatBehaviorMaintainOptimalRange::Enter()
{
    const CombatActorLock attacker(CurrentController()->GetAttacker());
    const CombatActorLock target(CurrentController()->GetTarget());
    CombatController* const controller = CurrentController();
    NiPoint3 direction = attacker.actor->position - target.actor->position;
    const float distance = direction.Unitize();
    float       range = controller->inventory->optimalMinRange;
    const float maximum = controller->inventory->optimalMaxRange;
    if (distance > maximum) {
        range = maximum;
    }
    const NiPoint3 location = target.actor->position + direction * range;
    const float minimumRadius = fCombatMaintainRangeDistanceMin.GetFloat();
    const float bounds = attacker.actor->GetBoundRadius() * 2.0f;
    const float radius = minimumRadius > bounds ? minimumRadius : bounds;
    const float speed = CombatPath::CalculateSpeed(attacker.actor, 1, distance > maximum ? 0 : 1);
    if (controller->CheckStraightPath(location, speed, radius) && (!controller->state->unk09 || controller->Function562bb0(location))) {
        path = CombatPathUtilities::CreateStraightPath(attacker.actor, location, -1.0f, 1);
        path->Start();
        checkPathTimer.Start(0.5f);
    }
    if (!path) {
        FailCurrentBehavior();
    }
}

// Follows the path, and stops it when it would lead too far to the side of the target. Ends with the path or when the target changes.
void CombatBehaviorMaintainOptimalRange::Update()
{
    path->Update();
    if (path->IsRunning() && !CheckTargetChanged()) {
        if (checkPathTimer.IsElapsed()) {
            const CombatActorLock attacker(CurrentController()->GetAttacker());
            const CombatActorLock target(CurrentController()->GetTarget());
            BSPathingLocation location;
            if (path->GetPathDestination(location) &&
                !CombatUtilities::CheckMovementAngle(attacker.actor->position, location.location, target.actor->position, fCombatMaintainOptimalDistanceMaxAngle.GetFloat() * 0.017453292f)) {
                path->Stop();
                g_currentThread_tls_0x6a0->Ascend();
            }
            checkPathTimer.Start(0.1f);
        }
    } else {
        g_currentThread_tls_0x6a0->Ascend();
    }
}
