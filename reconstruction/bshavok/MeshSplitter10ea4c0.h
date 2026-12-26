// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MeshSplitter10ea4c0, MeshSplitter10ea4c0::GetSide, MeshSplitter10ea4c0::unk00, MeshSplitter10ea4c0::unk04, MeshSplitter10ea4c0::unk08, MeshSplitter10ea4c0::maxCrossingExtent: GUESS(low) STANDIN; the owner class is not identified
// kMaxStep10ea4c0, a_first, a_second, a_third, a_plane, a_axis: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The largest value of a 16-bit number, as in coordinates stored in 16 bits.
const float kMaxStep10ea4c0 = 65535.0f;

// A partial view of the owner. guess: it divides the triangles of a mesh along an axis.
class MeshSplitter10ea4c0
{
public:
    // The side of the plane the triangle belongs to, 1 for the lower one and 0 for the upper one, or -1 when it
    // crosses the plane and is too long for either.
    int GetSide(
        const float* a_first, const float* a_second, const float* a_third, float a_plane, int a_axis);  // compared: 0x10ea4c0

    // guess: the product of the first two members with the largest step is the longest extent that is allowed
    float        unk00;              // 00
    float        unk04;              // 04
    std::uint8_t unk08[0x80];        // 08
    float        maxCrossingExtent;  // 88
};
static_assert(offsetof(MeshSplitter10ea4c0, maxCrossingExtent) == 0x88, "maxCrossingExtent offset");
