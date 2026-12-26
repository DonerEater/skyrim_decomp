// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; sibling decompilation code; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x89edc0 CombatBehaviorCondition::Function89edc0
// CI hash: 0x89edc0 ?Function89edc0@CombatBehaviorCondition@@SA_NXZ
// Adapted bodies: none
#include "CombatBehaviorCondition_89edc0.h"

// Whether both fighters are in the same cell or world. An actor whose process type is zero always passes.
bool CombatBehaviorCondition::Function89edc0()
{
    const CombatActorLock attacker(CurrentController()->GetAttacker());
    const CombatActorLock target(CurrentController()->GetTarget());
    return attacker.actor->GetCurrentProcessType() == 0 || attacker.actor->GetSpace() == target.actor->GetSpace();
}
