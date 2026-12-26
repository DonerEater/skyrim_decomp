// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names; symbol-file names; the pinned image listing; through skyrim_shared/refs/BSPointerHandleLookup.h and bscore/AutoMemContext.h, sibling sources)
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x5e71d0 ValueModifierEffect::ModifyOnStart
// CI hash: 0x5e71d0 ?ModifyOnStart@ValueModifierEffect@@UEAAXXZ
// Adapted bodies: none
// HasConditions, IsSkillValue, IsDerivedValue, ClampToZero, a_flags, a_value, a_actor, a_change, result, change, changed, actor: GUESS(low)
#include "ValueModifierEffect_5e71d0.h"

// The last three do what the file-local helpers of the merged unit ValueModifierEffect_5e7ab0.cpp do and have their names.
namespace
{
    // Tests the flag that marks an effect with conditions.
    inline bool HasConditions(std::uint32_t a_flags)
    {
        return (a_flags & static_cast<std::uint32_t>(ActiveEffect::Flag::kHasConditions)) != 0;
    }

    // The eighteen skills.
    inline bool IsSkillValue(ActorValue a_value)
    {
        return a_value >= ActorValue::kOneHanded && a_value <= ActorValue::kEnchanting;
    }

    // Health and the values after it, up to the voice rate.
    inline bool IsDerivedValue(ActorValue a_value)
    {
        return a_value >= ActorValue::kHealth && a_value <= ActorValue::kVoiceRate;
    }

    // Shortens a lowering change so that the value does not end below zero.
    inline float ClampToZero(Actor* a_actor, ActorValue a_value, float a_change)
    {
        if (a_change > 0.0f) {
            return a_change;
        }
        const float result = a_actor->GetActorValue(a_value) + a_change;
        if (result >= 0.0f) {
            return a_change;
        }
        return a_change - result;
    }
}

// Applies the magnitude when the effect starts. A lowering change to a skill or to a value from magicka to the
// voice rate is first shortened so that the target's value does not end below zero.
void ValueModifierEffect::ModifyOnStart()
{
    float change = GetMagnitude();
    if (!HasConditions(flags) && target) {
        if (Actor* const actor = target->GetOwnerActor()) {
            const ActorValue changed = actorValue;
            if ((IsDerivedValue(changed) || IsSkillValue(changed)) && changed != ActorValue::kHealth) {
                change = ClampToZero(actor, changed, change);
            }
        }
    }
    magnitude = change;
    Actor* const actor = target ? target->GetOwnerActor() : nullptr;
    ModifyActorValue(actor, GetMagnitude(), ActorValue::kNone);
}
