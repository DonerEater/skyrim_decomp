// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: adapted from the merged unit skyrim_shared/actors/Character_6a32c0.cpp (the wrap of the angle); the rest is original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x858be0 CombatTargetLocation858be0::Function858be0
// CI hash: 0x858be0 ?Function858be0@CombatTargetLocation858be0@@QEBA_NAEBUNiPoint3@@0M@Z
// Adapted bodies: the wrap of the angle, from 0x6a32c0 (skyrim_shared/actors/Character_6a32c0.cpp)
#include "CombatTargetLocation858be0.h"

#include <cmath>

// Whether the way from one point to the other lies inside the scaled cone around the heading.
bool CombatTargetLocation858be0::Function858be0(const NiPoint3& a_from, const NiPoint3& a_to, float a_scale) const
{
    NiPoint3 delta;
    delta.x = a_to.x - a_from.x;
    delta.y = a_to.y - a_from.y;
    delta.z = a_to.z - a_from.z;

    bool  inside = false;
    float diff = heading - Functionedbdc0(&delta);
    if (diff != 0.0f) {
        if (diff < 0.0f) {
            if (diff <= -3.1415927f) {
                diff += 6.2831855f;
            }
        } else if (diff > g_1b5be64) {
            diff = 6.2831855f - diff;
        }
    }
    if (width * 0.5f * a_scale > std::fabs(diff)) {
        inside = true;
    }
    return inside;
}
