// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names; symbol-file names; the pinned image listing; through skyrim_shared/refs/BSPointerHandleLookup.h and bscore/AutoMemContext.h, sibling sources)
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x5c6ea0 GrabActorEffect::ModifyActorValue
// CI hash: 0x5c6ea0 ?ModifyActorValue@GrabActorEffect@@UEAAXPEAVActor@@MW4ActorValue@@@Z
// Adapted bodies: none
// grabbed: GUESS(low)
#include "GrabActorEffect_5c6ea0.h"

// Changes the given actor's value, and marks or unmarks the grabbed actor by its own actor value.
void GrabActorEffect::ModifyActorValue(Actor* a_actor, float a_value, ActorValue)
{
    if (!a_actor) {
        return;
    }
    ValueModifierEffect::ModifyActorValue(a_actor, a_value, ActorValue::kNone);
    const RefrPointer grabbed(grabbedActor);
    if (grabbed) {
        ValueModifierEffect::ModifyActorValue(static_cast<Actor*>(grabbed.get()), a_value < 0.0f ? -1.0f : 1.0f, ActorValue::kGrabbed);
    }
}
