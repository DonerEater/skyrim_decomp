// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations, CrashLogger PDB names and an F4 sibling body through the included skyrim/magic/InvisibilityEffect_5c90a0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x5c9180 InvisibilityEffect::Finish
// Adapted bodies: none.
#include "InvisibilityEffect_5c9180.h"

// Finishes the effect, then passes the target actor a value blended between two settings by its own remaining
// invisibility, or zero and a second call when none is left.
void InvisibilityEffect::Finish()
{
    ValueModifierEffect::Finish();
    if (!target) {
        return;
    }
    Actor* const actor = target->GetTargetAsActor();
    if (!actor) {
        return;
    }
    const float fraction = Min(Max(actor->GetActorValue(actorValue) * kPercent, 0.0f), 1.0f);
    if (fraction > 0.0f) {
        const float high = GetInvisibilityMaxRefraction_1535c0();
        const float low = GetInvisibilityMinRefraction_1535d0();
        // NOTE: original: the already clamped fraction is scaled by a hundredth a second time.
        actor->SetRefraction(true, (1.0f - fraction * kPercent) * (high - low) + low);
    } else {
        actor->SetRefraction(true, 0.0f);
        actor->SlotE0();
    }
}
