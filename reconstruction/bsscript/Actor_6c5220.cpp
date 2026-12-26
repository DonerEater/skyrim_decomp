// Source exposure: mixed (the pinned image listing; run-time type information; community headers; CrashLogger PDB names; the public Fallout 4 sibling decompilation).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140df0000_7_f2.cpp:109
// 0x6c5220 Actor::ModActorValue
// Adapted bodies: ModActorValue follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0); Actor::FindModifiers and Actor::FindOrAddModifiers follow the merged units
// skyrim_shared/actors/Character_6c55e0.h and unmapped/support/FreeFunction_6c5630.cpp.
#include "Actor_6c5220.h"

// Changes one of the three modifiers of an actor value, tells the listeners, and drops the entry when nothing is left in it.
void Actor::ModActorValue(ACTOR_VALUE_MODIFIER a_modifierType, ActorValue a_akValue, float a_value, Actor* a_source)
{
    const std::int32_t index = static_cast<std::int32_t>(a_modifierType);

    Modifiers* entry = FindModifiers(a_akValue);
    if (!entry && a_value != 0.0f)
    {
        entry = FindOrAddModifiers(a_akValue);
    }
    if (!entry)
    {
        return;
    }

    if (a_modifierType == ACTOR_VALUE_MODIFIER::kDamage)
    {
        a_value = CheckClampDamageModifier(a_akValue, a_value);
    }
    float total = a_value + entry->values[index];
    if (a_modifierType == ACTOR_VALUE_MODIFIER::kDamage)
    {
        if (g_actorValueList219dec8->actorValues[static_cast<std::int32_t>(a_akValue)]->DamageCanBePositive())
        {
            if (total < 0.0f)
            {
                total = 0.0f;
            }
        }
        else if (total > 0.0f)
        {
            total = 0.0f;
        }
    }
    // A remainder too small to matter counts as zero. NOTE: original; a total of exactly zero, the usual one once a modifier has
    // run out, needs no rounding and is passed over first; the cited body asks in the same order.
    if (total != 0.0f && std::fabs(total) <= g_epsilon17ed698)
    {
        total = 0.0f;
    }

    const float oldValue = GetActorValue(a_akValue);
    const float oldModifier = entry->values[index];
    entry->values[index] = total;
    const float delta = total - oldModifier;
    NotifyActorValueListeners(a_akValue);
    if (delta != 0.0f)
    {
        SendActorValueUpdate(a_akValue, oldValue, delta, a_source);
    }

    if (a_akValue == ActorValue::kHealth && a_value < 0.0f)
    {
        HandleHealthDamage(a_source, a_value);
    }
    if (entry->GetAllZero() && !HasLocalModifiers(a_akValue))
    {
        avStorage.RemoveModifiers(a_akValue);
    }
}
