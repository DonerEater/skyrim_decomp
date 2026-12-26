// Source exposure: mixed (community declarations and sibling-build symbol names through BGSProjectile_2660b0.h; the pinned image listing).
// Code origin: the choice by projectile type follows the merged 0x2660b0 (skyrim_shared/refs/BGSProjectile_2660b0), checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x266100 Function266100
// CI hash: 0x266100 ?Function266100@@YAIPEBVBGSProjectile@@@Z
// Adapted bodies: the switch, from the merged skyrim_shared/refs/BGSProjectile_2660b0.cpp.
#include "FreeFunction_266100.h"

// Returns the collision layer that goes with the projectile type: one for cones, one for arrows and one for all others.
std::uint32_t Function266100(const BGSProjectile* a_projectile)
{
    std::uint32_t layer = kLayerDefault;
    switch (a_projectile->data.flagsAndType & kTypeMask) {
    case kTypeCone:
        layer = kLayerCone;
        break;
    case kTypeArrow:
        layer = kLayerArrow;
        break;
    }
    return layer;
}
