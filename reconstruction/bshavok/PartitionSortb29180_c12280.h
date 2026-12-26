// Source exposure: mixed (the pinned image listing; through hkpBpAxis_c11fc0.h, CommonLibSSE-NG declarations; community headers through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// EndPointLessc12280, a_left, a_right: GUESS(low) STANDIN
// PartitionSortb29180: from bshavok/PartitionSortb29180.h, labelled there
// hkp3AxisSweep, hkpBpEndPoint: from bshavok/hkpBpAxis_c11fc0.h, labelled there
#pragma once

#include "PartitionSortb29180.h"
#include "hkpBpAxis_c11fc0.h"

// Orders end points by their value.
struct EndPointLessc12280
{
    bool operator()(const hkp3AxisSweep::hkpBpEndPoint& a_left, const hkp3AxisSweep::hkpBpEndPoint& a_right) const
    {
        return a_left.value < a_right.value;
    }
};
