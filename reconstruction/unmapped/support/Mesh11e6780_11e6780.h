// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Mesh11e6780, Path11e6780, Step11e6780, Triangle11e6780, GetHighestLevel, GetLevel, a_path, flags, highest, i, stepCount, steps, triangle, triangleCount, triangles, unk00, unk02, unk38, unk44, unk50: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Triangle11e6780
{
    // Gives the three bits from bit 13 on.
    std::uint32_t GetLevel() const { return (flags >> 13) & 7; }

    std::uint8_t  unk00[0xC];  // 00
    std::uint32_t flags;       // 0C
};
static_assert(sizeof(Triangle11e6780) == 0x10, "Triangle11e6780 size");

// A step has more than the number of its triangle.
struct Step11e6780
{
    std::uint16_t triangle;    // 00
    std::uint16_t unk02[5];    // 02
};
static_assert(sizeof(Step11e6780) == 0xC, "Step11e6780 size");

struct Path11e6780
{
    std::uint8_t   unk00[0x30];  // 00
    std::uint16_t* triangles;    // 30
    std::uint64_t  unk38;        // 38
    std::uint32_t  triangleCount;  // 40
    std::uint32_t  unk44;        // 44
    Step11e6780*        steps;        // 48
    std::uint64_t  unk50;        // 50
    std::uint32_t  stepCount;    // 58
};
static_assert(offsetof(Path11e6780, stepCount) == 0x58, "Path11e6780::stepCount offset");

class Mesh11e6780
{
public:
    // Gives the highest level of the triangles on a path.
    std::uint32_t GetHighestLevel(const Path11e6780& a_path) const;  // compared: 0x11e6780

    std::uint8_t     unk00[0x28];  // 00
    Triangle11e6780* triangles;    // 28
};
static_assert(offsetof(Mesh11e6780, triangles) == 0x28, "Mesh11e6780::triangles offset");
