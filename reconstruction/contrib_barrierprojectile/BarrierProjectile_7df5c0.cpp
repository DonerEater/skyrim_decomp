// Source exposure: mixed (community declarations; sibling sources; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fa0000_3_o2.cpp:317
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7df5c0 BarrierProjectile::ProcessImpacts
// Adapted bodies: BarrierProjectile::ProcessImpacts follows the cited sibling body (CC0-1.0)
#include "BarrierProjectile_7df5c0.h"

// Lets the base class handle the impacts, then deletes them all and clears the flag for processed impacts.
bool BarrierProjectile::ProcessImpacts()
{
    const bool result = Projectile::ProcessImpacts();
    while (!impacts.IsEmpty()) {
        delete impacts.GetHead();
        impacts.RemoveHead(nullptr, nullptr);
    }
    flags &= ~kProcessedImpacts;
    return result;
}
