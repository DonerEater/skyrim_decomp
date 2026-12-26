// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names; symbol-file names; the pinned image listing; through skyrim_shared/refs/BSPointerHandleLookup.h and bscore/AutoMemContext.h, sibling sources)
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x5ba3f0 AccumulatingValueModifierEffect::Start
// CI hash: 0x5ba3f0 ?Start@AccumulatingValueModifierEffect@@UEAAXXZ
// Adapted bodies: none
// actor, visitor: GUESS(low)
#include "AccumulatingValueModifierEffect_5ba3f0.h"

// Starts the change; for the ward power it then hands the actor the largest magnitude among the
// target's accumulating ward effects.
void AccumulatingValueModifierEffect::Start()
{
    ValueModifierEffect::Start();
    if (!target) {
        return;
    }
    Actor* const actor = target->GetOwnerActor();
    if (actor && actorValue == ActorValue::kWardPower) {
        FindMaxMagnitudeVisitor visitor(nullptr);
        target->VisitEffects(visitor);
        actor->Function6d8530(visitor.maxMagnitude);
    }
}
