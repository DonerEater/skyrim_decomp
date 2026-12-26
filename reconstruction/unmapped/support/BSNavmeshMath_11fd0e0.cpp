// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: BSNavmeshMath_11fd0e0::FindPointOnCircleAtGivenOffsetFromLine.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x11fd0e0 BSNavmeshMath_11fd0e0::FindPointOnCircleAtGivenOffsetFromLine
// CI hash: 0x11fd0e0 ?FindPointOnCircleAtGivenOffsetFromLine@BSNavmeshMath_11fd0e0@@SA_NAEBUNiPoint3_11fd0e0@@000MAEAU2@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424c0000_9_f2_mnipoint3copy-nipoint3ops-nipoint3.cpp:12
// Adapted bodies: BSNavmeshMath_11fd0e0::FindPointOnCircleAtGivenOffsetFromLine, from src/f4staging/f4blk_1424c0000_9_f2_mnipoint3copy-nipoint3ops-nipoint3.cpp (0x1424c94b0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "BSNavmeshMath_11fd0e0.h"

// Moves the line point by the offset and intersects the line along the tangent with the circle. When there are two
// intersections it stores the one with the smaller parameter and returns true; otherwise it returns false.
bool BSNavmeshMath_11fd0e0::FindPointOnCircleAtGivenOffsetFromLine(const NiPoint3_11fd0e0& arPointOnLine, const NiPoint3_11fd0e0& arLineTangent,
                                                                   const NiPoint3_11fd0e0& arLineOffset, const NiPoint3_11fd0e0& arCircleCenter,
                                                                   float afCircleRadius, NiPoint3_11fd0e0& arOutPointOnCircle)
{
    float fEnter;
    float fExit;
    bool bFound = RaySphereIntersection(arPointOnLine + arLineOffset, arLineTangent, arCircleCenter, afCircleRadius, fEnter, fExit) == 2;
    if (bFound) {
        arOutPointOnCircle = arPointOnLine + arLineOffset + arLineTangent * fEnter;
    }
    return bFound;
}
