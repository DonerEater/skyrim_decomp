// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; skyrim_shared/magic/Unlock148960.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x833090 CombatMagicItemData_833090::AddEffect
// CI hash: 0x833090 ?AddEffect@CombatMagicItemData_833090@@QEAAXPEAVUnlock148960@@PEAUCombatMagicEffectData_833090@@M@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141050000_4_o2.cpp:119
// Adapted bodies: CombatMagicItemData_833090::AddEffect, from src/f4staging/f4blk_141050000_4_o2.cpp (0x141054140) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "CombatMagicItemData_833090.h"

// Scores one effect, adds the score to the total and remembers the effect when the score is the best so far and CreateItem is set.
void CombatMagicItemData_833090::AddEffect(Unlock148960* apEffect, CombatMagicEffectData_833090* apEffectData, float afWeight)
{
    constexpr std::uint32_t kNoTaperMask = 0x600;
    constexpr float kTaperScale = 0.5f;

    float score = apEffectData->GetEffectMagnitude() * afWeight;
    float weight;
    if (bConcentration) {
        weight = g_concentrationDuration20a2ae8;
    } else {
        const std::int32_t duration = static_cast<std::int32_t>(apEffect->GetDuration());
        const float seconds = static_cast<float>(duration);
        weight = seconds > 1.0f ? seconds : 1.0f;
    }
    BaseEffect_833090* setting = static_cast<BaseEffect_833090*>(apEffect->baseEffect);
    if ((setting->flags & kNoTaperMask) == 0 && setting->taperDuration > 0.0f) {
        weight += setting->taperDuration * setting->taperWeight * kTaperScale;
    }
    weight *= score;
    float effectScore = apEffectData->GetEffectScore(this, apEffect, apEffectData, weight) * apEffectData->fScoreMult;
    bool better = effectScore > fBestEffectScore;
    fTotalScore += effectScore;
    if (better && apEffectData->CreateItem != nullptr) {
        fBestEffectScore = effectScore;
        pBestEffect = apEffect;
        pBestEffectData = apEffectData;
    }
}
