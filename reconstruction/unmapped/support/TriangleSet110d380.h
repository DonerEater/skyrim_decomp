// Source exposure: mixed (the pinned image listing; through hkArray.h, CommonLibSSE-NG declarations; community headers through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// TriangleSet110d380, TriangleSet110d380::HasTriangle, Triangle110d380, vertices, triangles, unk00, unk0C, a_candidates, a_a, a_b, a_c: GUESS(low) STANDIN
// hkArray: from bshavok/hkArray.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/hkArray.h"

struct Triangle110d380
{
    std::int32_t vertices[3];  // 00
    std::int32_t unk0C;        // 0C
};
static_assert(sizeof(Triangle110d380) == 0x10, "Triangle110d380 size");

// Partial view: only the triangle list is known.
class TriangleSet110d380
{
public:
    bool HasTriangle(const hkArray<std::int32_t>& a_candidates, std::int32_t a_a, std::int32_t a_b, std::int32_t a_c) const;  // compared: 0x110d380

    std::uint8_t             unk00[0x40];  // 00
    hkArray<Triangle110d380> triangles;    // 40
};
static_assert(offsetof(TriangleSet110d380, triangles) == 0x40, "triangles offset");
