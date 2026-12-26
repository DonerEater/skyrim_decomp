// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// area, invArea, w0, w1, w2, dx0, dx2, dx3, dy0, dy2, dy3, lower: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSNavmeshMath_11fa5f0::IsPointInsideTriangle, x, y, z, aTriVert1Loc, aTriVert2Loc, aTriVert3Loc, aLocation, afZDiff, afMaxZdistAbove, afMaxZdistBelow: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); in a class named here
// BSNavmeshMath_11fa5f0: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); with an address added here
// ax, ay, bx, by, cx, cy, px, py: GUESS(low)
// NiPoint3_11fa5f0: STANDIN GUESS(low); partial view of NiPoint3, only what the code uses is declared
#pragma once

// Partial view of NiPoint3.
struct NiPoint3_11fa5f0
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3_11fa5f0) == 0x0C, "NiPoint3_11fa5f0 size");

// Holds the triangle test.
struct BSNavmeshMath_11fa5f0
{
    // Tests in x and y whether a location lies in a triangle; if its height difference is inside the limits, stores it and returns true.
    static bool IsPointInsideTriangle(const NiPoint3_11fa5f0& aTriVert1Loc, const NiPoint3_11fa5f0& aTriVert2Loc, const NiPoint3_11fa5f0& aTriVert3Loc,
                                      const NiPoint3_11fa5f0& aLocation, float& afZDiff, float afMaxZdistAbove, float afMaxZdistBelow);
};
