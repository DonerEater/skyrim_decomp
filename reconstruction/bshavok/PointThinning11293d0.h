// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations and sibling-build symbol names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PointThinning1119190: from bshavok/PointThinning1119190.h, labelled there
// PointThinning11293d0, PointThinning11293d0::RemoveClosePoints: GUESS(low) STANDIN
// a_limitSquared, a_points, a_count, keep, kept, slot, source, earlier, remaining, ahead, count: GUESS(low) STANDIN
#pragma once

#include <cstdint>

#include "PointThinning1119190.h"

// A second copy of the point thinning; it does the same as PointThinning1119190.
class PointThinning11293d0
{
public:
    // Drops a point when its squared distance to a kept point is below the limit. The search
    // back from a point stops at a kept point more than kSortSlack behind it in x; the points that follow a kept point
    // are compared with it at any distance. a_count receives the number of points left.
    static void RemoveClosePoints(float a_limitSquared, hkArray<__m128>& a_points, std::int32_t& a_count);  // compared: 0x11293d0
};
