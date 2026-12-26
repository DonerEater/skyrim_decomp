// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; sibling decompilation code; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// 0x882580 CombatBehaviorContextCloseMovement::CheckOutOfPosition
// CI hash: 0x882580 ?CheckOutOfPosition@CombatBehaviorContextCloseMovement@@QEBA_NXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410f0000_7_f4.cpp:562-577 is the same function of a later game, CombatBehaviorContextCloseMovement::CheckOutOfPosition (read after the body here was drafted, to take over names; no code was adapted from it; CC0-1.0)
// Adapted bodies: none
#include "CombatBehaviorContextCloseMovement_882580.h"

// Whether the actor has no place at the target, or has left the direction of it.
bool CombatBehaviorContextCloseMovement::CheckOutOfPosition() const
{
    bool result = true;
    if (targetLocation) {
        const CombatActorLock attacker(CurrentController()->GetAttacker());
        const CombatActorLock target(CurrentController()->GetTarget());
        if (targetLocation->CheckAngle(target.actor->position, attacker.actor->position, fCombatTargetLocationRepositionAngleMult.GetFloat())) {
            result = false;
        }
    }
    return result;
}
