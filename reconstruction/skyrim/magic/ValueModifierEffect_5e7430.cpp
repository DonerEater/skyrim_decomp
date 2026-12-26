// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names; symbol-file names; the pinned image listing; through skyrim_shared/refs/BSPointerHandleLookup.h and bscore/AutoMemContext.h, sibling sources)
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x5e7430 ValueModifierEffect::ModifyOnFinish
// CI hash: 0x5e7430 ?ModifyOnFinish@ValueModifierEffect@@UEAAXPEAVActor@@0M@Z
// Adapted bodies: none
// restored, health: GUESS(low)
#include "ValueModifierEffect_5e7430.h"

// Takes the change back when the effect ends. What a raising change had restored is given back as damage undone,
// and a dead actor keeps no health.
void ValueModifierEffect::ModifyOnFinish(Actor* a_caster, Actor* a_target, float a_value)
{
    if (!a_target) {
        return;
    }
    if (a_value > 0.0f) {
        float restored = Function5e7ab0(-a_value, a_target) + a_value;
        if (actorValue == ActorValue::kHealth && a_target->Function2ffba0() + restored <= a_value + 1.0f) {
            restored += 1.0f;
        }
        if (restored != 0.0f) {
            a_target->SetActorValueModifiers(ACTOR_VALUE_MODIFIER::kDamage, actorValue, restored, a_caster);
        }
    }
    ModifyActorValue(a_target, -a_value, ActorValue::kNone);
    if (a_target->IsDead(false) && actorValue == ActorValue::kHealth) {
        const float health = a_target->GetActorValue(ActorValue::kHealth);
        if (health > 0.0f) {
            a_target->SetActorValueModifiers(ACTOR_VALUE_MODIFIER::kDamage, ActorValue::kHealth, -health, nullptr);
        }
    }
}
