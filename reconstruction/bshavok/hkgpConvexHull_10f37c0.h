// Source exposure: mixed (sibling-build symbol names; CommonLibSSE-NG declarations through hkVector4_b06940.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkgpConvexHull, hkgpConvexHull::getPosition, hkgpConvexHull::Vertex: SYMBOLS(tesv-2013-map) STANDIN; the shared hkgpConvexHull_10f36d0.h does not declare the function or these fields
// HullTransform, HullTransform::unk000, HullTransform::origin, HullTransform::unk110, HullTransform::scale, hkgpConvexHull::unk00, hkgpConvexHull::impl: GUESS(low)
// Vertex::unk00, Vertex::x, Vertex::y, Vertex::z, a_vertex, grid, position: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkVector4_b06940.h"

// The part of the hull's data that maps its integer grid back to world space.
struct HullTransform
{
    std::uint8_t unk000[0x100];  // 000
    hkVector4    origin;         // 100
    std::uint8_t unk110[0x10];   // 110
    hkVector4    scale;          // 120
};
static_assert(offsetof(HullTransform, origin) == 0x100, "HullTransform::origin offset");
static_assert(offsetof(HullTransform, scale) == 0x120, "HullTransform::scale offset");

class hkgpConvexHull
{
public:
    // A corner of the hull, held on the integer grid.
    struct Vertex
    {
        std::uint8_t unk00[0x20];  // 00
        std::int32_t x;            // 20
        std::int32_t y;            // 24
        std::int32_t z;            // 28
    };
    static_assert(offsetof(Vertex, x) == 0x20, "Vertex::x offset");

    hkVector4 getPosition(const Vertex* a_vertex) const;  // compared: 0x10f37c0

    std::uint8_t         unk00[0x10];  // 00
    const HullTransform* impl;         // 10
};
static_assert(offsetof(hkgpConvexHull, impl) == 0x10, "hkgpConvexHull::impl offset");
