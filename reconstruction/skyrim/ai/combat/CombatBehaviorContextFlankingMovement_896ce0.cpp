// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; sibling decompilation code; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x896ce0 CombatBehaviorContextFlankingMovement::CheckShouldStalk
// CI hash: 0x896ce0 ?CheckShouldStalk@CombatBehaviorContextFlankingMovement@@QEBA_NXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141110000_7_f4.cpp:282-295 is the same function of a later game, CombatBehaviorContextFlankingMovement::CheckShouldStalk (read after the body here was drafted, to take over names; no code was adapted from it; CC0-1.0)
// Adapted bodies: none
#include "CombatBehaviorContextFlankingMovement_896ce0.h"

// Whether the target is closer than the inventory's longest range plus the stalking range.
bool CombatBehaviorContextFlankingMovement::CheckShouldStalk() const
{
    const float stalkRange = fCombatFlankingStalkRange.GetFloat();
    const float range = stalkRange + CurrentInventory()->maxRange;
    const CombatActorLock attacker(CurrentController()->GetAttacker());
    const CombatActorLock target(CurrentController()->GetTarget());
    return CombatUtilities::CalculateDistanceSquared(attacker.actor, target.actor) < range * range;
}
