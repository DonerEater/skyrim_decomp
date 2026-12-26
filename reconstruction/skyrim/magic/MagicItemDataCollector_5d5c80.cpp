// Source exposure: mixed (community headers; sibling decompilation code through BSTArray_3aa130.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5d5c80 MagicItemDataCollector::operator()
// CI hash: 0x5d5c80 ??RMagicItemDataCollector@@UEAA?AW4Result@MagicItemTraversalFunctor@@PEAVEffect@@@Z
// summoned: GUESS(low)
// Adapted bodies: none
#include "MagicItemDataCollector_5d5c80.h"

// Notes what the callers ask about one effect: the costliest, a projectile, a large summoned creature, the largest area.
MagicItemTraversalFunctor::Result MagicItemDataCollector::operator()(Effect* a_effect)
{
    if (a_effect) {
        if (!IsSet(kSkipCostiest)) {
            a_effect->Function151d70(5, false, &costliestEffect, &maxCost);
        }
        if (!IsSet(kSkipProjectiles) && a_effect->baseEffect->delivery == MagicSystem::Delivery::kTargetLocation && a_effect->baseEffect->projectileBase) {
            projectileEffectList.Add(a_effect);
        }
        if (a_effect->baseEffect->archetype == EffectSetting::Archetype::kSummonCreature) {
            const TESForm* const summoned = a_effect->baseEffect->associatedForm;
            if (summoned && summoned->formType == FormType::kNPC) {
                const TESRace* const race = static_cast<const TESNPC*>(summoned)->race;
                if (race && race->size == TESRace::Size::kExtraLarge) {
                    summonsExtraLargeCreature = true;
                }
            }
        }
        if (!IsSet(kSkipArea) && a_effect->baseEffect->LacksFlag25()) {
            const float area = static_cast<float>(a_effect->GetArea());
            if (area > highestArea) {
                highestArea = area;
                largestAreaEffect = a_effect;
            }
        }
    }
    return IsSet(kOnlyFirstEffect) ? kStop : kContinue;
}
