// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1408c0000_7_f2.cpp:9
// Adapted bodies: Owner566400::Function566400, from src/f4staging/f4blk_1408c0000_7_f2.cpp (0x1408c72a0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Owner566400, Point566400, Function566400, a_point, a_other, a_x, a_y, a_z, a_rhs, a_scale: GUESS(low)
// x, y, z, origin, direction, lengthSquared, Length, Dot: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

struct Point566400
{
    // Copies the three coordinates.
    Point566400(const Point566400& a_other) : x(a_other.x), y(a_other.y), z(a_other.z) {}
    // Builds a point from three coordinates.
    Point566400(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    // Difference of two points.
    Point566400 operator-(const Point566400& a_rhs) const { return Point566400(x - a_rhs.x, y - a_rhs.y, z - a_rhs.z); }
    // Sum of two points.
    Point566400 operator+(const Point566400& a_rhs) const { return Point566400(x + a_rhs.x, y + a_rhs.y, z + a_rhs.z); }
    // The point scaled by a number.
    Point566400 operator*(float a_scale) const { return Point566400(x * a_scale, y * a_scale, z * a_scale); }

    // Distance from the zero point.
    float Length() const { return sqrtf(Dot(*this)); }

    // Dot product with another point.
    float Dot(const Point566400& a_other) const { return x * a_other.x + y * a_other.y + z * a_other.z; }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

class Owner566400
{
public:
    // For a positive squared length, a weighted average of distances from a_point to points of the segment; otherwise
    // the distance from a_point to the origin.
    float Function566400(const Point566400& a_point) const;  // compared: 0x566400

    Point566400 origin;     // 00
    Point566400 direction;  // 0C
    float lengthSquared;    // 18
};
static_assert(offsetof(Owner566400, direction) == 0x0C, "direction offset");
static_assert(offsetof(Owner566400, lengthSquared) == 0x18, "squared length offset");
