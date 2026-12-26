// Source exposure: mixed (the pinned image listing, its run-time type information and its class descriptions; through skyrim/magic/hkbBlendingTransitionEffect_b002f0.h and hkbContext_b01df0.h, CrashLogger PDB names and layouts, CommonLibSSE-NG declarations and sibling declarations).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb1b750 hkbBlendingTransitionEffect::Functionb1b750
// CI hash: 0xb1b750 ?Functionb1b750@hkbBlendingTransitionEffect@@UEAAXAEBVhkbContext_b01df0@@@Z
// Adapted bodies: none.
#include "hkbBlendingTransitionEffect_b1b750.h"

// When timeRemaining is as good as zero, sets it to duration and timeInTransition to zero, and keeps in applySelfTransition
// what the callee says of toGenerator. In every case takes field4A from the project's defaultEventMode.
void hkbBlendingTransitionEffect::Functionb1b750(const hkbContext_b01df0& a_context)
{
    if (timeRemaining < kSmallestTimeb1b750) {
        timeRemaining = duration;
        timeInTransition = 0.0f;
        applySelfTransition = Functionb00310(a_context, toGenerator);
    }
    field4A = a_context.character->projectData->defaultEventMode;
}
