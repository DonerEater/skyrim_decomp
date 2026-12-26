// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; Unk2b6540_2b6540.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bb0000_2_f2.cpp:89
// Adapted bodies: Functionefefc0, from src/f4staging/f4blk_141bb0000_2_f2.cpp (0x141bb2160) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Point_efefc0, Bound_efefc0: GUESS(low)
// Ownerefefc0, Ownerefefc0::Functionefefc0, Dot, a_point, a_factor, a_maxTime, a_first, a_firstVelocity, a_second, a_secondVelocity, a_time, a_wantNormals, a_firstNormal, a_secondNormal: GUESS(low)
// velocity, speedSquared, offset, distanceSquared, radii, radiusSquared, approach, travel, separation, discriminant, direction, displacement: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// x, y, z, center, radius: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the file named in the .cpp, in a class named here
// Unk2b6540, Function2b6540, Unk2b6540::x, Unk2b6540::y, Unk2b6540::z: from unmapped/leaves/Unk2b6540_2b6540.h, labelled there
#pragma once

#include <cstdint>

#include "../leaves/Unk2b6540_2b6540.h"

struct Point_efefc0
{
    // Leaves the coordinates unset.
    Point_efefc0() = default;
    // Copies the other point.
    Point_efefc0(const Point_efefc0& a_point) : x(a_point.x), y(a_point.y), z(a_point.z) {}
    // Copies the other point.
    Point_efefc0& operator=(const Point_efefc0& a_point)
    {
        x = a_point.x;
        y = a_point.y;
        z = a_point.z;
        return *this;
    }
    // Subtracts the other point.
    Point_efefc0& operator-=(const Point_efefc0& a_point)
    {
        x -= a_point.x;
        y -= a_point.y;
        z -= a_point.z;
        return *this;
    }
    // Adds the other point.
    Point_efefc0& operator+=(const Point_efefc0& a_point)
    {
        x += a_point.x;
        y += a_point.y;
        z += a_point.z;
        return *this;
    }
    // Scales the point.
    Point_efefc0& operator*=(float a_factor)
    {
        x *= a_factor;
        y *= a_factor;
        z *= a_factor;
        return *this;
    }
    // The dot product.
    float Dot(const Point_efefc0& a_point) const { return x * a_point.x + y * a_point.y + z * a_point.z; }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct Bound_efefc0
{
    Point_efefc0 center;  // 00
    float radius;         // 0C
};

// Holds only this static function; the class it belongs to is unknown.
class Ownerefefc0
{
public:
    // When the spheres approach each other, finds the first time, held within zero and the limit, at which they touch.
    // Spheres that already overlap give time zero and the middle of the two centres. Returns false when there is no
    // contact. The normals, when wanted, are the offset at the contact, guess: normalised, and its negation.
    static bool Functionefefc0(float a_maxTime, const Bound_efefc0& a_first, const Point_efefc0& a_firstVelocity,
        const Bound_efefc0& a_second, const Point_efefc0& a_secondVelocity, float& a_time, Point_efefc0& a_point,
        bool a_wantNormals, Unk2b6540& a_firstNormal, Unk2b6540& a_secondNormal);  // compared: 0xefefc0
};
