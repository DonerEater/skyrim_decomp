// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; sibling sources through the shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character, TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// TESCombatStyle, TESCombatStyle::generalData, CombatStyleGeneralData, CombatStyleGeneralData::offensiveMult, CombatStyleGeneralData::defensiveMult, CombatStyleGeneralData::groupOffensiveMult, CombatStyleGeneralData::meleeScoreMult, CombatStyleGeneralData::magicScoreMult, CombatStyleGeneralData::rangedScoreMult, CombatStyleGeneralData::shoutScoreMult, CombatStyleGeneralData::unarmedScoreMult, CombatStyleGeneralData::staffScoreMult, CombatStyleGeneralData::avoidThreatChance: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view of the form
// a_unk3: GUESS(low); an argument handed on as it came, its type is not known
// Character::Function41edd0, a_fighter, a_weap, a_combatStyle, kThirdKind, kFourthKind, kThirdKindMult: GUESS(low); that this belongs to Character is not proven
// g_unarmedScoreMult20a70f8, g_boundWeaponBonus20a7c20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsmain/Setting_86b5d0.h"
#include "Actor_180a90.h"
#include "TESActorBase_2e7400.h"

extern SettingT<GameSettingCollection> g_unarmedScoreMult20a70f8;  // data at 0x20a70f8
extern SettingT<GameSettingCollection> g_boundWeaponBonus20a7c20;  // data at 0x20a7c20

struct CombatStyleGeneralData
{
    float offensiveMult;       // 00
    float defensiveMult;       // 04
    float groupOffensiveMult;  // 08
    float meleeScoreMult;      // 0C
    float magicScoreMult;      // 10
    float rangedScoreMult;     // 14
    float shoutScoreMult;      // 18
    float unarmedScoreMult;    // 1C
    float staffScoreMult;      // 20
    float avoidThreatChance;   // 24
};
static_assert(sizeof(CombatStyleGeneralData) == 0x28, "CombatStyleGeneralData size");

class TESCombatStyle : public TESForm
{
public:
    CombatStyleGeneralData generalData;  // 20
};
static_assert(offsetof(TESCombatStyle, generalData) == 0x20, "TESCombatStyle::generalData offset");
