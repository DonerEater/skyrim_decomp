// Source exposure: mixed (community PDB declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1049360 bhkWorld::GetOrigin
// Adapted bodies: none
// kHavokToGameScale: GUESS(low)
#include "bhkWorld_1049360.h"

namespace
{
constexpr float kHavokToGameScale = 69.99125f;
}

// Return the world origin in game units, scaled and copied one component at a time.
void bhkWorld::GetOrigin(NiPoint3& a_origin) const
{
    hkVector4 scaled;
    scaled.quad[0] = origin.quad[0] * kHavokToGameScale;
    a_origin.x = scaled.quad[0];
    scaled.quad[1] = origin.quad[1] * kHavokToGameScale;
    a_origin.y = scaled.quad[1];
    scaled.quad[2] = origin.quad[2] * kHavokToGameScale;
    a_origin.z = scaled.quad[2];
}
