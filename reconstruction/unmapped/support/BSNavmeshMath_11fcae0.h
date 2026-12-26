// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: BSNavmeshMath_11fcae0::CheckArcAgainstCircle.
// radius1, radius2, delta, distanceXYSquared, distanceSquared, sum, sumSquared, difference, differenceSquared, radiusSquared, inverseDistance, inverseRadius, along, across, angle1, angle2: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp; an address at the end of a name is added here
// BSNavmeshMath_11fcae0::CheckArcAgainstCircle, BSNavmeshMath_11fcae0, AngleSinCosArc_11fcae0, AngleSinCos_11fcae0, WithinRange, Dot, SqrXYLength, Center, fRadius, x, y, z, aCircle1, aArc, aCircle2, angle, pt, r: GUESS(low); names chosen here (an address at the end, or a class so named), body adapted from the file named in the .cpp
// NiPoint3_11fcae0, Sphere_11fcae0: STANDIN GUESS(low); names chosen here (an address at the end, or a class so named), body adapted from the file named in the .cpp
// unk00, unk04: GUESS(low); names chosen here: unk and Unk_ names say the place, the others the use
#pragma once

#include <cmath>

// Partial view of NiPoint3: x, y and z.
struct NiPoint3_11fcae0
{
    // The dot product with another vector.
    float Dot(const NiPoint3_11fcae0& pt) const
    {
        return x * pt.x + y * pt.y + z * pt.z;
    }
    // The squared length in the x-y plane.
    float SqrXYLength() const
    {
        return x * x + y * y;
    }
    // The difference of two vectors.
    NiPoint3_11fcae0 operator-(const NiPoint3_11fcae0& pt) const
    {
        NiPoint3_11fcae0 r;
        r.x = x - pt.x;
        r.y = y - pt.y;
        r.z = z - pt.z;
        return r;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3_11fcae0) == 0xC, "NiPoint3_11fcae0 size");

// What the code uses of Sphere: Center and fRadius.
struct Sphere_11fcae0
{
    NiPoint3_11fcae0 Center;   // 00
    float            fRadius;  // 0C
};

// The two values that give one direction from the first centre.
struct AngleSinCos_11fcae0
{
    float unk00;  // 00
    float unk04;  // 04
};
static_assert(sizeof(AngleSinCos_11fcae0) == 0x8, "AngleSinCos_11fcae0 size");

// What the code uses of AngleSinCosArc.
struct AngleSinCosArc_11fcae0
{
    // Not reconstructed here; guess: tells whether the angle lies within the arc.
    bool WithinRange(const AngleSinCos_11fcae0& angle) const;  // callee at 0x11fd3e0
};

// What the code uses of BSNavmeshMath.
struct BSNavmeshMath_11fcae0
{
    // Returns true when either radius is zero, the circles are too far apart, or one lies inside the other; false when the
    // centres have no distance in the x-y plane. In the remaining case computes both points where the circles cross, as directions from
    // the first centre, and returns false when aArc holds either of them.
    static bool CheckArcAgainstCircle(const Sphere_11fcae0& aCircle1, const AngleSinCosArc_11fcae0& aArc, const Sphere_11fcae0& aCircle2);
};
