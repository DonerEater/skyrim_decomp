// Source exposure: mixed (the pinned image listing; through the included shared headers, CommonLibSSE-NG declarations, CrashLogger PDB names, 2013 map names and sibling decompilation names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function10eaff0, IsEqual, kAllLanes, Point_10eaff0, quad, a_other, a_points, a_point, a_left, a_right: GUESS(low)
// hkArray, hkArrayOps::PushBack, hkContainerHeapAllocator: from the included headers, labelled there
#pragma once

#include <cstdint>
#include <intrin.h>

#include "bshavok/hkArray.h"

// Four floats in one register, copied by an operator of its own as Havok's vector is. The merged hkVector4 types with such
// an operator come with array classes that cannot stand next to hkArray.h.
struct Point_10eaff0
{
    Point_10eaff0& operator=(const Point_10eaff0& a_other)
    {
        quad = a_other.quad;
        return *this;
    }

    __m128 quad;  // 00
};

// Gives the index of a point in an array, and adds the point if it is not there.
// Looks through the points from the first to the last; a point must agree in all four lanes.
std::int32_t Function10eaff0(hkArray<Point_10eaff0>& a_points, const Point_10eaff0& a_point);  // compared: 0x10eaff0
