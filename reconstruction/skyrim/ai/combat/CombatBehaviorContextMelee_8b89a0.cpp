// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; sibling decompilation code; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations).
// Code origin: original reconstruction from the pinned image listing, except what is named under Adapted bodies; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// 0x8b89a0 CombatBehaviorContextMelee::CheckAttackRange
// CI hash: 0x8b89a0 ?CheckAttackRange@CombatBehaviorContextMelee@@QEBA_NXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141160000_5_f4.cpp:8-419 is the same function of a later game, CombatBehaviorContextMelee::CheckAttackRange (read while drafting; CC0-1.0)
// Adapted bodies: CombatBehaviorContextMelee::CheckAttackRange, its steps and their order, from the sibling source named above, written anew on the types of this folder
#include "CombatBehaviorContextMelee_8b89a0.h"

// Whether the target is within reach, counted from the bounds of both actors.
bool CombatBehaviorContextMelee::CheckAttackRange() const
{
    const CombatActorLock attacker(CurrentController()->GetAttacker());
    const CombatActorLock target(CurrentController()->GetTarget());
    const float extents = attacker.actor->GetDistanceBetweenBounds(target.actor);
    const float distanceSquared = CombatUtilities::CalculateDistanceSquared(attacker.actor, target.actor);
    return (extents + reach) * (extents + reach) >= distanceSquared;
}
