// Source exposure: mixed (community declarations; solved units of this project; the pinned image listing).
// Code origin: drafted from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7fc080 Projectile::Function7fc080
// Adapted bodies: none
#include "Projectile_7fc080.h"

// Finds the recorded impact whose hit reference is the given one, or null when there is none.
ImpactData* Projectile::Function7fc080(TESObjectREFR* a_collidee)
{
    ImpactData* result = nullptr;
    auto it = impacts.begin();
    while (!result && !it.at_end()) {
        ImpactData* const impact = *it;
        ++it;

        ImpactRefPointer hitRef(impact->collidee);
        if (hitRef.get() == a_collidee) {
            result = impact;
        }
    }
    return result;
}
