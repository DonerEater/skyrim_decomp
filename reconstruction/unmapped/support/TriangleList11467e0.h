// Source exposure: mixed (the pinned image listing; through hkArray.h and hkArrayUtil.h, CommonLibSSE-NG declarations; names from the 2013 linker map; community headers, CrashLogger names through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// TriangleList11467e0, TriangleList11467e0::CollectSorted, Triangle11467e0, TriangleOrder1150120, SortTriangles1150120, next, index, first, count, unk00, unk08, a_triangles, a_first, a_last, a_order, a_clearIndices: GUESS(low) STANDIN
// hkArray: from bshavok/hkArray.h, labelled there
// hkArrayUtil, hkContainerHeapAllocator: from their headers in bshavok, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/hkArray.h"

struct Triangle11467e0
{
    Triangle11467e0* next;         // 00
    std::uint8_t     unk08[0x4C];  // 08
    std::int32_t     index;        // 54
};
static_assert(offsetof(Triangle11467e0, index) == 0x54, "index offset");

// The order the triangles are sorted in; it has no state.
struct TriangleOrder1150120
{
};

// callee at 0x1150120
void SortTriangles1150120(Triangle11467e0** a_triangles, std::int32_t a_first, std::int32_t a_last, TriangleOrder1150120 a_order);

// Partial view: the linked list of all triangles.
class TriangleList11467e0
{
public:
    void CollectSorted(hkArray<Triangle11467e0*>& a_triangles, bool a_clearIndices) const;  // compared: 0x11467e0

    std::uint8_t     unk00[0x30];  // 00
    Triangle11467e0* first;        // 30
    std::int32_t     count;        // 38
};
static_assert(offsetof(TriangleList11467e0, first) == 0x30, "first offset");
