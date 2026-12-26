// Source exposure: mixed (community declarations; sibling sources; sibling symbol map; the pinned image listing).
// Code origin: ResetExpirationTimer drafted from the pinned image listing before the cited sibling bodies were read.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fb0000_6_o2.cpp:763
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist_h_unit.cpp:935
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7eaf20 FlameProjectile::ResetExpirationTimer
// Adapted bodies: none
#include "FlameProjectile_7eaf20.h"

// Restarts the timer of the flame and throws away the impacts it has recorded.
void FlameProjectile::ResetExpirationTimer()
{
    expirationTimer = 0.0f;
    while (!impacts.IsEmpty()) {
        delete impacts.GetHead();
        impacts.RemoveHead(nullptr, nullptr);
    }
    flags &= ~kProcessedImpacts;
    SpawnMuzzleFlash();
    // NOTE: original; the flag is cleared before and after the call.
    flags &= ~kProcessedImpacts;
}
