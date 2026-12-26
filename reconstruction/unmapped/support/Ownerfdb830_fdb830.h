// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cb0000_f_f2_mnipoint3copy-nipoint3ops-nipoint3.cpp:10
// Adapted bodies: Ownerfdb830::Functionfdb830, from src/f4staging/f4blk_141cb0000_f_f2_mnipoint3copy-nipoint3ops-nipoint3.cpp (0x141cbf140) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142880000_1_f4.cpp:34 resembles Dot (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Vector_fdb830, Plane_fdb830, PlaneSet_fdb830, x, y, z, normal, constant, planes, activePlanes, Dot, Distance: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Ownerfdb830, Functionfdb830, kPlaneCount, kTolerance, a_start, a_end, a_plane, a_planes, a_left, a_right: GUESS(low)
// bit, denominator, direction, i, parallel, point, t: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

// A point or direction in space.
struct Vector_fdb830
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// The dot product of two vectors.
inline float Dot(const Vector_fdb830& a_left, const Vector_fdb830& a_right)
{
    return a_left.y * a_right.y + a_left.x * a_right.x + a_left.z * a_right.z;
}

// A plane given by its normal and its distance from the origin.
struct Plane_fdb830
{
    // The signed distance of a point from the plane.
    float Distance(const Vector_fdb830 a_start) const
    {
        return (normal.y * a_start.y + normal.x * a_start.x + normal.z * a_start.z) - constant;
    }

    Vector_fdb830 normal;  // 00
    float constant;        // 0C
};

// The number of planes in a set.
constexpr int kPlaneCount = 6;

// Six planes and a bit for each that is in use.
struct PlaneSet_fdb830
{
    Plane_fdb830 planes[kPlaneCount];  // 00
    std::uint32_t activePlanes;        // 60
};
static_assert(offsetof(PlaneSet_fdb830, activePlanes) == 0x60, "activePlanes offset");

// The owner of the segment test.
class Ownerfdb830
{
public:
    // Returns false when the segment runs along the plane or meets it outside its two ends, or when the point of
    // meeting is at or beyond the tolerance behind an active plane of the set; otherwise true.
    static bool Functionfdb830(const Vector_fdb830& a_start, const Vector_fdb830& a_end, const Plane_fdb830& a_plane,
        const PlaneSet_fdb830& a_planes);
};
