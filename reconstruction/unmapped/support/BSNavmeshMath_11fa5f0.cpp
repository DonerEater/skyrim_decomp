// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x11fa5f0 BSNavmeshMath_11fa5f0::IsPointInsideTriangle
// CI hash: 0x11fa5f0 ?IsPointInsideTriangle@BSNavmeshMath_11fa5f0@@SA_NAEBUNiPoint3_11fa5f0@@000AEAMMM@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424c0000_6_f2.cpp:9
// Adapted bodies: BSNavmeshMath_11fa5f0::IsPointInsideTriangle, from src/f4staging/f4blk_1424c0000_6_f2.cpp (0x1424c6560) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "BSNavmeshMath_11fa5f0.h"

// Tests in x and y whether a location lies in a triangle; if its height difference is inside the limits, stores it and returns true.
bool BSNavmeshMath_11fa5f0::IsPointInsideTriangle(const NiPoint3_11fa5f0& aTriVert1Loc, const NiPoint3_11fa5f0& aTriVert2Loc,
                                                  const NiPoint3_11fa5f0& aTriVert3Loc, const NiPoint3_11fa5f0& aLocation, float& afZDiff,
                                                  float afMaxZdistAbove, float afMaxZdistBelow)
{
    float ay = aTriVert1Loc.y;
    float ax = aTriVert1Loc.x;
    float by = aTriVert2Loc.y;
    float bx = aTriVert2Loc.x;
    float cy = aTriVert3Loc.y;
    float cx = aTriVert3Loc.x;
    float area = (bx - ax) * (cy - ay) - (cx - ax) * (by - ay);
    if (area == 0.0f) {
        return false;
    }
    float px = aLocation.x;
    float py = aLocation.y;
    float dx2 = bx - px;
    float dx3 = cx - px;
    float dy2 = by - py;
    float dy3 = cy - py;
    float invArea = 1.0f / area;
    float w0 = (dy3 * dx2 - dy2 * dx3) * invArea;
    if (!(w0 >= 0.0f)) {
        return false;
    }
    float dy0 = ay - py;
    float dx0 = ax - px;
    float w1 = (dy0 * dx3 - dx0 * dy3) * invArea;
    if (!(w1 >= 0.0f)) {
        return false;
    }
    float w2 = (dx0 * dy2 - dy0 * dx2) * invArea;
    if (!(w2 >= 0.0f)) {
        return false;
    }
    float z = w1 * aTriVert2Loc.z + w0 * aTriVert1Loc.z + w2 * aTriVert3Loc.z - aLocation.z;
    if (z > afMaxZdistAbove) {
        return false;
    }
    float lower = -afMaxZdistBelow;
    if (!(z >= lower)) {
        return false;
    }
    afZDiff = z;
    return true;
}
