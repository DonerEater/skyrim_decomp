// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x449940 TESObjectREFR_449940::Function449940
// Adapted bodies: none.
#include "TESObjectREFR_449940.h"

#include <cmath>

// Test whether the other reference lies within the distance of this one: the height difference is
// checked against at least a minimum range, the flat distance against at least a reach chosen by the other.
bool TESObjectREFR_449940::Function449940(TESObjectREFR_449940* a_other, float a_distance)
{
    if (!IsInSameSpace(a_other, true)) {
        return false;
    }
    const float heightRange = g_minHeightRange_20a0298 > a_distance ? g_minHeightRange_20a0298 : a_distance;
    float reach;
    if (a_other->baseObject == g_markerBase_31df270 || a_other->baseObject == g_markerBase_31df268) {
        reach = g_markerReach_209f9e0;
    } else if (a_other->Function2ffa40()) {
        reach = g_flaggedReach_209f9c8;
    } else {
        reach = g_defaultReach_20a0280;
    }
    a_distance = a_distance > reach ? a_distance : reach;
    if (std::fabs(position.z - a_other->position.z) > heightRange) {
        return false;
    }
    const float dx = position.x - a_other->position.x;
    const float dy = position.y - a_other->position.y;
    return dy * dy + dx * dx <= a_distance * a_distance;
}
