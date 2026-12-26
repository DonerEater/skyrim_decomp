// Source exposure: mixed (names and declarations from the sibling decompilation; unmapped/support/NiPoint3_11ec460.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation momusdigital/f4_decomp@ac7151ed; adapted bodies: BSNavmeshMath_11fc300::DoCircleAndSegmentIntersect.
// kClosest, kSegment, fT, fLengthSq, kDiff: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// NiPoint3, squared, Dot: from unmapped/support/NiPoint3_11ec460.h, labelled there
// BSNavmeshMath_11fc300::DoCircleAndSegmentIntersect, BSNavmeshMath_11fc300, aCircleCenter, afCircleRadius, aSegmentStart, aSegmentEnd: GUESS(low); names of our own, the class with an address added
#pragma once

#include "NiPoint3_11ec460.h"

// What the code uses of BSNavmeshMath.
struct BSNavmeshMath_11fc300
{
    static bool DoCircleAndSegmentIntersect(const NiPoint3& aCircleCenter, float afCircleRadius, const NiPoint3& aSegmentStart, const NiPoint3& aSegmentEnd);
};
