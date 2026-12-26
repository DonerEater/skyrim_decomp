// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; sibling decompilation code; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x8ace00 CombatBehaviorOrbitDistant::Enter
// CI hash: 0x8ace00 ?Enter@CombatBehaviorOrbitDistant@@QEAAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141150000_2_f4.cpp:950-1012 is the same function of a later game, CombatBehaviorOrbitDistant::Enter (read after the body here was drafted, to take over names; no code was adapted from it; CC0-1.0)
// Adapted bodies: none
#include "CombatBehaviorOrbitDistant_8ace00.h"

// Starts to circle the fight's area, or, without one, a random point near the target.
void CombatBehaviorOrbitDistant::Enter()
{
    const CombatActorLock attacker(CurrentController()->GetAttacker());
    const CombatArea* const area = CurrentController()->currentArea;
    if (area) {
        path = CombatPathUtilities::CreateOrbitPath(attacker.actor, area->GetLocation(), area->GetRadius(), 3);
        path->Start();
    } else {
        const CombatActorLock target(CurrentController()->GetTarget());
        const float distance = fCombatOrbitDistance.GetFloat();
        const NiPoint3 offset(RandomFloat(-distance, distance), RandomFloat(-distance, distance), 0.0f);
        const BGSWorldLocation location(target.actor->position + offset, target.actor->GetSpace());
        path = CombatPathUtilities::CreateOrbitPath(attacker.actor, location, distance, 3);
        path->Start();
    }
}
