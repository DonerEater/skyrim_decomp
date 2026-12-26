// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: BSNavmeshMath_11fd0e0::FindPointOnCircleAtGivenOffsetFromLine.
// fEnter, fExit, bFound, fDeltaX, fDeltaY, fDx, fDy, fA, fB, fDiscriminant, uiRoots, fInv, fRoot: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp; an address at the end of a name is added here
// BSNavmeshMath_11fd0e0::FindPointOnCircleAtGivenOffsetFromLine, BSNavmeshMath_11fd0e0, RaySphereIntersection, x, y, z, arPointOnLine, arLineTangent, arLineOffset, arCircleCenter, afCircleRadius, arOutPointOnCircle, arRayStart, arRayDelta, arSphereCenter, afSphereRadius, arfRetTOI, arfRetTOE, pt, fScalar, fX, fY, fZ: GUESS(low); names chosen here (an address at the end, or a class so named), body adapted from the file named in the .cpp
// NiPoint3_11fd0e0: STANDIN GUESS(low); names chosen here (an address at the end, or a class so named), body adapted from the file named in the .cpp
#pragma once

#include <cfloat>
#include <cmath>
#include <cstdint>

// Partial view of NiPoint3: x, y and z.
struct NiPoint3_11fd0e0
{
    // Builds a point from its components.
    NiPoint3_11fd0e0(float fX, float fY, float fZ)
    {
        x = fX;
        y = fY;
        z = fZ;
    }
    // Assigns the components.
    NiPoint3_11fd0e0& operator=(const NiPoint3_11fd0e0& pt)
    {
        x = pt.x;
        y = pt.y;
        z = pt.z;
        return *this;
    }
    // The sum of two vectors.
    NiPoint3_11fd0e0 operator+(const NiPoint3_11fd0e0& pt) const
    {
        return NiPoint3_11fd0e0(x + pt.x, y + pt.y, z + pt.z);
    }
    // The vector scaled by a number.
    NiPoint3_11fd0e0 operator*(float fScalar) const
    {
        return NiPoint3_11fd0e0(x * fScalar, y * fScalar, z * fScalar);
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3_11fd0e0) == 0xC, "NiPoint3_11fd0e0 size");

// What the code uses of BSNavmeshMath.
struct BSNavmeshMath_11fd0e0
{
    // Intersects the ray with the circle around the centre in the x-y plane. When there are two roots it stores both ray
    // parameters and returns 2; otherwise it leaves the parameters at the largest float and returns 0.
    static std::uint32_t RaySphereIntersection(const NiPoint3_11fd0e0& arRayStart, const NiPoint3_11fd0e0& arRayDelta, const NiPoint3_11fd0e0& arSphereCenter, float afSphereRadius, float& arfRetTOI, float& arfRetTOE);
    // Moves the line point by the offset and intersects the line along the tangent with the circle. When there are two
    // intersections it stores the one with the smaller parameter and returns true; otherwise it returns false.
    static bool FindPointOnCircleAtGivenOffsetFromLine(const NiPoint3_11fd0e0& arPointOnLine, const NiPoint3_11fd0e0& arLineTangent, const NiPoint3_11fd0e0& arLineOffset, const NiPoint3_11fd0e0& arCircleCenter, float afCircleRadius, NiPoint3_11fd0e0& arOutPointOnCircle);
};

// Intersects the ray with the circle around the centre in the x-y plane. When there are two roots it stores both ray
// parameters and returns 2; otherwise it leaves the parameters at the largest float and returns 0.
inline std::uint32_t BSNavmeshMath_11fd0e0::RaySphereIntersection(const NiPoint3_11fd0e0& arRayStart, const NiPoint3_11fd0e0& arRayDelta,
                                                                  const NiPoint3_11fd0e0& arSphereCenter, float afSphereRadius, float& arfRetTOI,
                                                                  float& arfRetTOE)
{
    std::uint32_t uiRoots = 0;
    arfRetTOI = FLT_MAX;
    arfRetTOE = FLT_MAX;
    float fDeltaX = arRayDelta.x;
    float fDeltaY = arRayDelta.y;
    float fDx = arRayStart.x - arSphereCenter.x;
    float fDy = arRayStart.y - arSphereCenter.y;
    float fA = fDeltaX * fDeltaX + fDeltaY * fDeltaY;
    float fB = (fDx * fDeltaX + fDy * fDeltaY) * 2.0f;
    float fDiscriminant = fB * fB - 4.0f * fA * (fDx * fDx + fDy * fDy - afSphereRadius * afSphereRadius);
    if (fDiscriminant > 0.0f) {
        float fInv = 1.0f / (2.0f * fA);
        float fRoot = sqrtf(fDiscriminant);
        arfRetTOI = (-fB - fRoot) * fInv;
        arfRetTOE = (fRoot - fB) * fInv;
        uiRoots = 2;
    }
    return uiRoots;
}
