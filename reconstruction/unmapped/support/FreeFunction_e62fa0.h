// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Point_e62fa0, PointList_e62fa0, x, y, size, blocks, at, Functione62fa0, PointBounds_e62ed0, points, unk28, minX, minY, maxX, maxY, Update: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Point_e62fa0
{
    float x;
    float y;
};

struct PointList_e62fa0
{
    std::uint8_t   unk00[0x8];
    std::size_t    size;
    std::uint8_t   unk10[0x10];
    Point_e62fa0** blocks;

    const Point_e62fa0& at(std::size_t index) const
    {
        return blocks[index >> 8][index & 0xFF];
    }
};

void Functione62fa0(const PointList_e62fa0& points, float& minX, float& minY, float& maxX, float& maxY);

// A list of points and the box around them.
struct PointBounds_e62ed0
{
    void Update();  // compared: 0xe62ed0

    PointList_e62fa0 points;    // 00
    std::uint64_t    unk28[6];  // 28
    float            minX;      // 58
    float            minY;      // 5C
    float            maxX;      // 60
    float            maxY;      // 64
};
static_assert(offsetof(PointBounds_e62ed0, minX) == 0x58, "PointBounds_e62ed0::minX offset");
