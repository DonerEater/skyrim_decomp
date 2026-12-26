// Source exposure: mixed (the pinned image listing; CrashLogger names; community headers through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// hkgpConvexHull10f3c70, hkgpConvexHull10f3c70::GetOrientedBox, Transform10f3c70, axisX, axisY, axisZ, translation, unk00, impl, FunctionTiny10f3c70, a_halfExtents, a_transform, a_hull, a_minimum, a_maximum, SmallerOf, LargerOf, a_left, a_right: GUESS(low) STANDIN
// hkgpConvexHull::getDimensions: CRASHLOGGER_PDB(59818@2026.10.24)
// hkVector4: from hkVector4.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkVector4.h"

struct Transform10f3c70
{
    hkVector4 axisX;        // 00
    hkVector4 axisY;        // 10
    hkVector4 axisZ;        // 20
    hkVector4 translation;  // 30
};
static_assert(sizeof(Transform10f3c70) == 0x40, "Transform10f3c70 size");

// Partial view of a convex hull with the two functions that are called here.
class hkgpConvexHull10f3c70
{
public:
    // Fills in half the size and the placement of a box around the hull.
    void GetOrientedBox(hkVector4& a_halfExtents, Transform10f3c70& a_transform);  // callee at 0x10f3490
    std::int32_t getDimensions();                                                  // callee at 0x10f3230

    std::uint8_t unk00[0x10];  // 00
    void*        impl;         // 10
};
static_assert(offsetof(hkgpConvexHull10f3c70, impl) == 0x10, "impl offset");

// The smaller of two values; the right one when they are equal.
inline const float& SmallerOf(const float& a_left, const float& a_right)
{
    return a_left < a_right ? a_left : a_right;
}

// The larger of two values; the right one when they are equal. When one of them is not a number this gives the left one,
// SmallerOf the right one.
inline const float& LargerOf(const float& a_left, const float& a_right)
{
    return a_left <= a_right ? a_right : a_left;
}

// Gives the smallest and the largest half size of the box around the hull. The merged
// unmapped/support/FreeFunction_10f3c10.h, a caller, declares it with a hull of unknown type (void*).
void FunctionTiny10f3c70(hkgpConvexHull10f3c70* a_hull, float* a_minimum, float* a_maximum);  // compared: 0x10f3c70
