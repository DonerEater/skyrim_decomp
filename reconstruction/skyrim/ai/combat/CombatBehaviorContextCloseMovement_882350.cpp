// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; sibling decompilation code; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// 0x882350 CombatBehaviorContextCloseMovement::CheckOutOfRange
// CI hash: 0x882350 ?CheckOutOfRange@CombatBehaviorContextCloseMovement@@QEBA_NXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410f0000_7_f4.cpp:186-212 is the same function of a later game, CombatBehaviorContextCloseMovement::CheckOutOfRange (read after the body here was drafted, to take over names; no code was adapted from it; CC0-1.0)
// Adapted bodies: none
#include "CombatBehaviorContextCloseMovement_882350.h"

// Whether the actor has to close in: it is out of its fighting distance or off its direction, and will still be out of the distance
// a moment later.
bool CombatBehaviorContextCloseMovement::CheckOutOfRange() const
{
    const CombatActorLock attacker(CurrentController()->GetAttacker());
    const CombatActorLock target(CurrentController()->GetTarget());
    float range = 0.0f;
    float angle = 0.0f;
    CombatAIFormulas::CalcAdvanceRanges(attacker.actor, target.actor, &range, &angle);
    const float base = CurrentInventory()->maxRange;
    const float distance = base + range;
    bool result;
    if (targetLocation && CombatUtilities::IsWithinDistance(attacker.actor, target.actor, distance) &&
        targetLocation->CheckAngle(target.actor->position, attacker.actor->position, 1.0f)) {
        result = false;
    } else {
        result = CombatUtilities::Function86a5f0(attacker.actor, target.actor, fCombatAnticipateTime.GetFloat()) > distance * distance;
    }
    return result;
}
