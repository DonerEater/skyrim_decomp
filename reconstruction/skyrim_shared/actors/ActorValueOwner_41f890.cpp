// Source exposure: mixed (sibling sources; the pinned image listing; the sources the included headers name).
// Code origin: drafted from the pinned image listing before the cited sibling bodies were read; names from them are labelled
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140660000_0_o2.cpp:478
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140fad9b0.cpp:571
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00640000_od.cpp:3812
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x41f890 CombatFormulas::CheckKnockdown
// Adapted bodies: none written from the siblings; CombatFormulas::CheckKnockdown has the same logic as the bodies in f4blk_140660000_0_o2.cpp and blk_00640000_od.cpp, f4g_140fad9b0.cpp gives its name (CC0-1.0)
#include "ActorValueOwner_41f890.h"

// Decides whether damage that its target survives knocks the target down: always above a share of the base health, by
// chance above a share of the current health. The chance grows with the damage.
bool CombatFormulas::CheckKnockdown(ActorValueOwner* a_owner, std::int32_t a_damage)
{
    constexpr float         kPercent = 100.0f;
    constexpr float         kAgility = 50.0f;  // guess: stands for the agility the older game reads from the actor
    constexpr float         kRollScale = 1000.0f;
    constexpr std::uint32_t kRollRange = 1000;

    bool        result = false;
    const float health = a_owner->GetActorValue(ActorValue::kHealth);
    if (health > 0.0f && health - a_damage > 0.0f) {
        const float baseHealth = a_owner->GetBaseActorValue(ActorValue::kHealth);
        if (a_damage / baseHealth * kPercent > fKnockdownBaseHealthThreshold.GetFloat()) {
            result = true;
        } else if (a_damage / health * kPercent > fKnockdownCurrentHealthThreshold.GetFloat()) {
            const float rawChance = (a_damage * fKnockdownDamageMult.GetFloat() + fKnockdownDamageBase.GetFloat()) / (kAgility * fKnockdownAgilMult.GetFloat() + fKnockdownAgilBase.GetFloat());
            const float chance = rawChance < fKnockdownChance.GetFloat() ? rawChance : fKnockdownChance.GetFloat();

            Single_1ea850* const generator = StaticSingleton::Op1ea850();
            const std::uint32_t  roll = NextBelowce44e0(generator, 0xFFFFFFFF) % kRollRange;
            if (static_cast<std::int32_t>(roll) < static_cast<std::int32_t>(chance * kRollScale)) {
                result = true;
            }
        }
    }
    return result;
}
