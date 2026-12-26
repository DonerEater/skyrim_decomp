// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; sibling decompilation code; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// 0x882730 CombatBehaviorContextCloseMovement::CheckShouldStop
// CI hash: 0x882730 ?CheckShouldStop@CombatBehaviorContextCloseMovement@@QEAA_NM@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410f0000_7_f4.cpp:807-824 is the same function of a later game, CombatBehaviorContextCloseMovement::CheckShouldStop (read after the body here was drafted, to take over names; no code was adapted from it; CC0-1.0)
// Adapted bodies: none
#include "CombatBehaviorContextCloseMovement_882730.h"

// Whether the actor stands well at a target that keeps still: near enough and in its direction, or in a new one when the old one no
// longer fits.
bool CombatBehaviorContextCloseMovement::CheckShouldStop(float a_distance)
{
    bool result = false;
    if (targetLocation) {
        const CombatActorLock attacker(CurrentController()->GetAttacker());
        const CombatActorLock target(CurrentController()->GetTarget());
        if (!target.actor->IsMoving() && CombatUtilities::IsWithinDistance(attacker.actor, target.actor, a_distance)) {
            if (targetLocation->CheckAngle(target.actor->position, attacker.actor->position, fCombatTargetLocationRepositionAngleMult.GetFloat())) {
                result = true;
            } else if (CombatTargetMapUtilities::ReserveCurrentLocation(attacker.actor, target.actor, targetLocation)) {
                result = true;
            }
        }
    }
    return result;
}
