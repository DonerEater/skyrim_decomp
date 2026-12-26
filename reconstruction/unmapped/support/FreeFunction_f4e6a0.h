// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: Functionf4e6a0.
// Functionf4e6a0: GUESS(low); the name is our own, the body is adapted from the code the .cpp names
// box, origin, direction, distance, normal, entry, exit, entryAxis, exitAxis, offset, halfSize, i, projected, slope, inverse, nearTime, farTime, swap, axes: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// RayBox_f4e6a0, BoxVector_f4e6a0, BoxFrame_f4e6a0: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the code that the .cpp names, with an address added here
// world, x, y, z, center, axis, extent, other: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the code that the .cpp names, in a class named here
// unk00, unk38: GUESS(low); names chosen here: unk and Unk_ names say the place, the others the use
#pragma once

#include <cfloat>
#include <cmath>
#include <cstdint>

// What the code uses of BoxVector: x, y and z.
struct BoxVector_f4e6a0
{
    // Copies the three coordinates.
    BoxVector_f4e6a0& operator=(const BoxVector_f4e6a0& other)
    {
        x = other.x;
        y = other.y;
        z = other.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(BoxVector_f4e6a0) == 0xC, "BoxVector_f4e6a0 size");

// What the code uses of BoxFrame: center, axis and extent.
struct BoxFrame_f4e6a0
{
    BoxVector_f4e6a0 center;   // 00
    BoxVector_f4e6a0 axis[3];  // 0C
    BoxVector_f4e6a0 extent;   // 30
};
static_assert(sizeof(BoxFrame_f4e6a0) == 0x3C, "BoxFrame_f4e6a0 size");

// What the code uses of RayBox: world; the unknown members only keep the places.
struct RayBox_f4e6a0
{
    std::uint64_t   unk00[7];  // 00
    std::uint32_t   unk38;     // 38
    BoxFrame_f4e6a0 world;     // 3C
};

// Casts a ray against an oriented box; on a hit writes the distance and the face normal turned against the ray and returns 1, else returns 0.
int Functionf4e6a0(const RayBox_f4e6a0& box, const BoxVector_f4e6a0& origin, const BoxVector_f4e6a0& direction, float& distance, BoxVector_f4e6a0& normal);
