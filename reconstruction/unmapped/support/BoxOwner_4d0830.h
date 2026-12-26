// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BoxOwner, Box4d0830, Vector4d0830, a_other, UpdateIsLarge, box, g_height20b3270, g_width20b3288, height, isLarge, maximum, minimum, result, size, unk00, unk94, width, x, y, z: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Vector4d0830
{
    // Gives the difference of each part.
    Vector4d0830 operator-(const Vector4d0830& a_other) const
    {
        Vector4d0830 result;
        result.x = x - a_other.x;
        result.y = y - a_other.y;
        result.z = z - a_other.z;
        return result;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct Box4d0830
{
    std::uint8_t  unk00[0x7C];  // 00
    Vector4d0830  minimum;      // 7C
    Vector4d0830  maximum;      // 88
    std::uint32_t unk94;        // 94
    bool          isLarge;      // 98
};
static_assert(offsetof(Box4d0830, isLarge) == 0x98, "Box4d0830::isLarge offset");

extern float g_height20b3270;  // data at 0x20b3270
extern float g_width20b3288;   // data at 0x20b3288

class BoxOwner
{
public:
    // Finds out whether the box counts as large.
    void UpdateIsLarge();  // compared: 0x4d0830

    Box4d0830* box;  // 00
};
