// Source exposure: mixed (community declarations; sibling source f3_decomp through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the byte order helpers are in the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14ba30 EffectSettingData_14ba30::SwapEndian
// CI hash: 0x14ba30 ?SwapEndian@EffectSettingData_14ba30@@QEAAXXZ
// Adapted bodies: none
#include "EffectSettingData_14ba30.h"

// Reverses the byte order of every member of the record, the form references included.
void EffectSettingData_14ba30::SwapEndian()
{
    SwapBytes(flags);
    SwapBytes(baseCost);
    SwapBytes(associatedForm);
    SwapBytes(associatedSkill);
    SwapBytes(resistVariable);
    SwapBytes(numCounterEffects);
    SwapBytes(light);
    SwapBytes(taperWeight);
    SwapBytes(effectShader);
    SwapBytes(enchantShader);
    SwapBytes(taperCurve);
    SwapBytes(taperDuration);
    SwapBytes(secondAVWeight);
    SwapBytes(archetype);
    SwapBytes(primaryAV);
    SwapBytes(projectileBase);
    SwapBytes(explosion);
    SwapBytes(castingType);
    SwapBytes(delivery);
    SwapBytes(secondaryAV);
    SwapBytes(castingArt);
    SwapBytes(hitEffectArt);
    SwapBytes(impactDataSet);
    SwapBytes(minimumSkill);
    SwapBytes(spellmakingArea);
    SwapBytes(spellmakingChargeTime);
    SwapBytes(skillUsageMult);
    SwapBytes(dualCastData);
    SwapBytes(dualCastScale);
    SwapBytes(enchantEffectArt);
    SwapBytes(hitVisuals);
    SwapBytes(enchantVisuals);
    SwapBytes(equipAbility);
    SwapBytes(imageSpaceMod);
    SwapBytes(perk);
    SwapBytes(castingSoundLevel);
    SwapBytes(aiScore);
    SwapBytes(aiDelayTimer);
}
