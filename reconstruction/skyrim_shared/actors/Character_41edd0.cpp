// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; sibling sources through the shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x41edd0 Character::Function41edd0
// Adapted bodies: none
#include "Character_41edd0.h"

namespace
{
    // guess: two kinds of weapon that a fighter hardly or never takes
    constexpr std::uint32_t kThirdKind = 3;
    constexpr std::uint32_t kFourthKind = 4;
    constexpr float         kThirdKindMult = 0.1f;
}

// guess: weighs the strength of a weapon by what the race can use and by the fighter's combat style.
float Character::Function41edd0(TESForm* a_fighter, TESObjectWEAP* a_weap, const void* a_unk3, TESCombatStyle* a_combatStyle)
{
    if (a_weap && a_weap->HasFlag(TESObjectWEAP::kNotUsedInNormalCombat)) {
        return 0.0f;
    }

    float   score;
    TESNPC* npc;
    if (a_fighter->formType == FormType::NPC) {
        npc = static_cast<TESNPC*>(a_fighter);
        score = CalculateValue(npc, a_weap, a_unk3);
        if (!a_combatStyle) {
            a_combatStyle = npc->GetCombatStyle();
        }
    } else {
        Character* const character = static_cast<Character*>(a_fighter);
        npc = static_cast<TESNPC*>(character->data.objectReference);
        score = CalculateValue(character, a_weap, a_unk3);
        if (!a_combatStyle) {
            a_combatStyle = character->GetCombatStyle();
        }
    }

    if (a_weap) {
        const std::uint32_t kind = a_weap->Function28c260();
        if (kind == kThirdKind) {
            score *= kThirdKindMult;
        } else if (kind == kFourthKind) {
            score = 0.0f;
        }
    }
    if ((!a_weap || a_weap->IsHandToHand()) && npc->race && npc->race->QCanUseMeleeWeapons()) {
        score *= g_unarmedScoreMult20a70f8.data.f;
    }

    if (a_combatStyle) {
        if (!a_weap || a_weap->IsHandToHand()) {
            score *= a_combatStyle->generalData.unarmedScoreMult;
        } else if (!a_weap->IsBowOrCrossbow()) {
            score *= a_combatStyle->generalData.meleeScoreMult;
        } else {
            score *= a_combatStyle->generalData.rangedScoreMult;
        }
    }

    if (a_weap && a_weap->HasFlag(TESObjectWEAP::kBoundWeapon)) {
        score += g_boundWeaponBonus20a7c20.data.f;
    }
    return score;
}
