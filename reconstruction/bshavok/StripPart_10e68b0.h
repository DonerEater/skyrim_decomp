// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// StripPart_10e68b0, GetTriangleCount, indexCount, stripLengths, stripCount, kPerTriangle, triangles, stripIndices: GUESS(low) STANDIN; the lengths are taken for those of triangle strips because each gives two triangles less than it has indices, and what is left is divided by three
#pragma once

#include <cstddef>
#include <cstdint>

// A part of a mesh: first some triangle strips, then single triangles, all in one list of indices.
class StripPart_10e68b0
{
public:
    static constexpr std::int32_t kPerTriangle = 3;

    // The triangles of all strips and the single ones.
    std::int32_t GetTriangleCount() const;  // compared: 0x10e68b0

    std::uint8_t         unk00[0x28];   // 00
    std::int32_t         indexCount;    // 28
    const std::uint16_t* stripLengths;  // 30
    std::int32_t         stripCount;    // 38
};
static_assert(offsetof(StripPart_10e68b0, indexCount) == 0x28, "indexCount offset");
static_assert(offsetof(StripPart_10e68b0, stripCount) == 0x38, "stripCount offset");
