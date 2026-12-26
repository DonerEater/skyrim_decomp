// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names; symbol-file names; the pinned image listing; through skyrim_shared/refs/BSPointerHandleLookup.h and bscore/AutoMemContext.h, sibling sources)
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x5ba480 AccumulatingValueModifierEffect::Finish
// CI hash: 0x5ba480 ?Finish@AccumulatingValueModifierEffect@@UEAAXXZ
// Adapted bodies: none
// actor, finishVisitor, damage, visitor: GUESS(low)
#include "AccumulatingValueModifierEffect_5ba480.h"

// Ends the change. When the first visitor finds nothing, what is left of the damage modifier is taken away again;
// for the ward power the actor gets the largest magnitude among the other accumulating ward effects.
void AccumulatingValueModifierEffect::Finish()
{
    ValueModifierEffect::Finish();
    if (!target) {
        return;
    }
    Actor* const actor = target->GetOwnerActor();
    if (!actor) {
        return;
    }
    FinishActiveEffectVisitor finishVisitor(this);
    target->VisitEffects(finishVisitor);
    if (!finishVisitor.found) {
        const float damage = actor->GetActorValueModifier(ACTOR_VALUE_MODIFIER::kDamage, actorValue);
        if (damage > 0.0f) {
            actor->RestoreActorValue(ACTOR_VALUE_MODIFIER::kDamage, actorValue, -(damage + 1.0f));
        }
    }
    if (actorValue == ActorValue::kWardPower) {
        FindMaxMagnitudeVisitor visitor(this);
        target->VisitEffects(visitor);
        actor->Function6d8530(visitor.maxMagnitude);
    }
}
