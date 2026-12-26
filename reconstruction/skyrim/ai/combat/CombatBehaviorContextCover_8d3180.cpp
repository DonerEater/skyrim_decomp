// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; sibling decompilation code; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x8d3180 CombatBehaviorContextCover::Function8d3180
// CI hash: 0x8d3180 ?Function8d3180@CombatBehaviorContextCover@@QEBA_NXZ
// Adapted bodies: none
#include "CombatBehaviorContextCover_8d3180.h"

// Whether the cover still serves. The target must be in the actor's range, and either look away from the cover or pass the
// location's Function815060. True without cover.
bool CombatBehaviorContextCover::Function8d3180() const
{
    bool result = true;
    if (coverLocation) {
        const CombatActorLock attacker(CurrentController()->GetAttacker());
        const CombatActorLock target(CurrentController()->GetTarget());
        const CombatCoverLocation* const location = coverLocation.get();
        const float distanceSquared = (target.actor->position - location->coverLocation).SquaredLength();
        float minimum = 0.0f;
        float maximum = 0.0f;
        CombatAIFormulas::CalcCoverRanges(attacker.actor, &minimum, &maximum);
        if (minimum * minimum > distanceSquared || maximum * maximum < distanceSquared ||
            (target.actor->IsWithinHeadingAngle(coverLocation->coverLocation, 1.5707964f) && !coverLocation->Function815060(target.actor->position))) {
            result = false;
        }
    }
    return result;
}
