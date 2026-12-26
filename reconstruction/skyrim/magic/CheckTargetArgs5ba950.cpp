// Source exposure: mixed (community headers and an anonymous sibling's names through merged units; the pinned image listing and its run-time type information; CrashLogger names through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x5ba950 ActiveEffectFactory::CheckTargetLevelMagnitude
// CI hash: 0x5ba950 ?CheckTargetLevelMagnitude@ActiveEffectFactory@@YA_NHAEAUCheckTargetArgs5ba950@1@@Z
// Adapted bodies: none.
#include "CheckTargetArgs5ba950.h"

// Applies the caster's perks and power to the magnitude, then reports whether it reaches the level.
bool ActiveEffectFactory::CheckTargetLevelMagnitude(std::int32_t a_level, CheckTargetArgs5ba950& a_args)
{
    Actor5ba950* target = a_args.pTarget ? a_args.pTarget->GetOwnerActor() : nullptr;
    BGSEntryPoint5ba950::HandleEntryPoint(BGSEntryPoint5ba950::kModSpellMagnitude, a_args.pCaster, a_args.magicItem, target, &a_args.magnitude);
    if (a_args.adjustMagnitude) {
        if (a_args.pCaster && a_args.baseEffect) {
            ActorValueOwner5ba950* valueOwner = a_args.pCaster;
            const float            scale = valueOwner->Function4221a0(a_args.magicItem->CalculateCost(a_args.pCaster));
            if (a_args.baseEffect->IsFlagSet(kPowerAffectsMagnitudeBit5ba950)) {
                a_args.magnitude *= scale;
            }
        }
    }
    const bool reachesLevel = static_cast<float>(a_level) <= a_args.magnitude;
    if (!reachesLevel) {
        a_args.result = kTooWeak5ba950;
    }
    return reachesLevel;
}
