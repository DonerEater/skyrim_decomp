// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; skyrim_shared/magic/Unlock148960.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// score, weight, setting, effectScore, better: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// CombatMagicItemData_833090::AddEffect, pBestEffect, fBestEffectScore, pBestEffectData, fTotalScore, bConcentration, fScoreMult, CreateItem, GetEffectMagnitude, GetEffectScore, apEffect, apEffectData, afWeight: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// CombatMagicEffectData_833090: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, with an address added here
// duration: GUESS(low); the momusdigital/f4_decomp code that the .cpp names has no such name
// CombatMagicItemData_833090: STANDIN GUESS(low); partial view of CombatMagicItemData (skyrim/ai/combat/CombatMagicItemData_84da40.h): what the code uses
// BaseEffect_833090, taperWeight, taperDuration, seconds, g_concentrationDuration20a2ae8, kTaperScale, kNoTaperMask, unk00, unk10, unk3C, unk4C, unk08, unk70, unk94: GUESS(low); names chosen here: unk names say the place, the others the use
// Unlock148960, Unlock148960::GetDuration, Unlock148960::baseEffect, BaseEffect148960, BaseEffect148960::flags: from skyrim_shared/magic/Unlock148960.h, labelled there
#pragma once

#include "../../skyrim_shared/magic/Unlock148960.h"

#include <cstddef>
#include <cstdint>

struct CombatMagicItemData_833090;

// The base effect with the two numbers that the score also uses.
struct BaseEffect_833090 : BaseEffect148960
{
    std::uint32_t unk70[8];       // 70
    float         taperWeight;    // 90
    std::uint32_t unk94[9];       // 94
    float         taperDuration;  // B8
};
static_assert(offsetof(BaseEffect_833090, taperWeight) == 0x90, "BaseEffect_833090::taperWeight offset");
static_assert(offsetof(BaseEffect_833090, taperDuration) == 0xB8, "BaseEffect_833090::taperDuration offset");

// What the code uses of CombatMagicEffectData: fScoreMult, CreateItem, GetEffectMagnitude and GetEffectScore.
struct CombatMagicEffectData_833090
{
    std::uint64_t unk00;                                                                                       // 00
    std::uint32_t unk08;                                                                                       // 08
    float         fScoreMult;                                                                                  // 0C
    std::uint64_t unk10;                                                                                       // 10
    void*         CreateItem;                                                                                  // 18
    float (*GetEffectMagnitude)();                                                                             // 20
    float (*GetEffectScore)(CombatMagicItemData_833090*, Unlock148960*, CombatMagicEffectData_833090*, float);  // 28
};

// Partial view of CombatMagicItemData; the unknown members only keep the places.
struct CombatMagicItemData_833090
{
    // Scores one effect, adds the score to the total and remembers the effect when the score is the best so far and CreateItem is set.
    void AddEffect(Unlock148960* apEffect, CombatMagicEffectData_833090* apEffectData, float afWeight);

    std::uint64_t                 unk00[6];          // 00
    Unlock148960*                 pBestEffect;       // 30
    float                         fBestEffectScore;  // 38
    std::uint32_t                 unk3C;             // 3C
    CombatMagicEffectData_833090* pBestEffectData;   // 40
    float                         fTotalScore;       // 48
    std::uint8_t                  unk4C;             // 4C
    bool                          bConcentration;    // 4D
};

// Not yet defined in this repository; guess: the duration counted for a concentration item.
extern float g_concentrationDuration20a2ae8;
