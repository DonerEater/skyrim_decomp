// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names; symbol-file names; the pinned image listing; through skyrim_shared/refs/BSPointerHandleLookup.h and bscore/AutoMemContext.h, sibling sources)
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x5e6ce0 ValueAndConditionsEffect::ModifyActorValue
// CI hash: 0x5e6ce0 ?ModifyActorValue@ValueAndConditionsEffect@@UEAAXPEAVActor@@MW4ActorValue@@@Z
// Adapted bodies: none
// kFirstCondition, kConditionCount, share, i: GUESS(low)
#include "ValueAndConditionsEffect_5e6ce0.h"

namespace
{
// The condition values follow each other, from perception to brain.
constexpr int kFirstCondition = static_cast<int>(ActorValue::kPerceptionCondition);
constexpr int kConditionCount = 7;
}

// Changes the second value fully and the first by a share, or, without a second value, the first fully and
// every condition value by a share.
void ValueAndConditionsEffect::ModifyActorValue(Actor* a_actor, float a_value, ActorValue)
{
    if (secondActorValue != ActorValue::kNone) {
        const float share = g_float20ab8d0 * a_value;
        ValueModifierEffect::ModifyActorValue(a_actor, a_value, secondActorValue);
        ValueModifierEffect::ModifyActorValue(a_actor, share, ActorValue::kNone);
    } else {
        ValueModifierEffect::ModifyActorValue(a_actor, a_value, ActorValue::kNone);
        const float share = g_float20ab8e8 * a_value;
        for (int i = kFirstCondition; i < kFirstCondition + kConditionCount; ++i) {
            ValueModifierEffect::ModifyActorValue(a_actor, share, static_cast<ActorValue>(i));
        }
    }
}
