// Source exposure: mixed (the pinned image listing; through the included shared headers, CommonLibSSE-NG declarations, CrashLogger PDB names, 2013 map names and sibling decompilation names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// Recipe reason: Havok was built with the older compiler and without exception handling; the functions match only that way.
// 0x10eaff0 Function10eaff0
// Adapted bodies: none.
#include "FreeFunction_10eaff0.h"

#include "bshavok/hkArrayOps.h"

// One bit for each of the four lanes.
static constexpr int kAllLanes = 0xF;

// Whether all four lanes are the same.
static inline bool IsEqual(const Point_10eaff0& a_left, const Point_10eaff0& a_right)
{
    // Vectors are held in registers, so they are compared there.
    return _mm_movemask_ps(_mm_cmpeq_ps(a_left.quad, a_right.quad)) == kAllLanes;
}

// Looks through the points from the first to the last; a point must agree in all four lanes.
std::int32_t Function10eaff0(hkArray<Point_10eaff0>& a_points, const Point_10eaff0& a_point)
{
    const std::int32_t size = a_points._size;
    for (std::int32_t i = 0; i < size; ++i) {
        if (IsEqual(a_points._data[i], a_point)) {
            return i;
        }
    }
    hkArrayOps::PushBack(a_points, a_point);
    return a_points._size - 1;
}
