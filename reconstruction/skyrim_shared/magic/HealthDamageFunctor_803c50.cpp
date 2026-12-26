// Source exposure: mixed (the image's run-time type information; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x803c50 HealthDamageFunctor::operator()
// CI hash: 0x803c50 ??RHealthDamageFunctor@@UEAA?AW4ForEachResult@BSContainer@@PEAVEffect803c50@@@Z
// Adapted bodies: none.
#include "HealthDamageFunctor_803c50.h"

// Adds the magnitude if the primary value is health, and the weighted magnitude if the secondary value is health. Both
// times the sum so far is read first and the magnitude is asked for after it, so a change of the sum during that call would be lost.
BSContainer::ForEachResult HealthDamageFunctor::operator()(Effect803c50* a_effect)
{
    if (a_effect->Function1489c0() && a_effect->baseEffect->IsFlagSet(kDetrimentalBit803c50)) {
        if (a_effect->baseEffect->primaryAV == ActorValue803c50::kHealth && a_effect->baseEffect->Function14b890(subject, target)) {
            const float previous = damage;
            damage = previous + a_effect->GetMagnitude();
        }
        if (a_effect->baseEffect->secondaryAV == ActorValue803c50::kHealth && a_effect->baseEffect->Function14b890(subject, target)) {
            const float previous = damage;
            damage = previous + a_effect->GetMagnitude() * a_effect->baseEffect->GetSecondAVWeight();
        }
    }
    return BSContainer::ForEachResult::kContinue;
}
