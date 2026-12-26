// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Function11faea0.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x11faea0 Function11faea0
// CI hash: 0x11faea0 ?Function11faea0@@YAXAEBUNavPoint2_11faea0@@000AEAU1@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424c0000_7_o2.cpp:7
// Adapted bodies: Function11faea0, from src/f4staging/f4blk_1424c0000_7_o2.cpp (0x1424c7180) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_11faea0.h"

// Writes where two lines cross, or the nearer of the first two points when those lie on the same side of the second line.
void Function11faea0(const NavPoint2_11faea0& a, const NavPoint2_11faea0& b, const NavPoint2_11faea0& c, const NavPoint2_11faea0& d, NavPoint2_11faea0& result)
{
    float sideB = twiceArea_11faea0(b, c, d);
    float sideA = twiceArea_11faea0(a, c, d);
    float sideC = twiceArea_11faea0(c, a, b);
    float sideD = sideC + sideA - sideB;
    float fraction = sideC / (sideC - sideD);
    NavPoint2_11faea0 intersection(c);
    NavPoint2_11faea0 delta(d);
    delta -= c;
    intersection += delta * fraction;
    if (sideA * sideB > 0.0f) {
        // NOTE: original tests "not at least as long", which also takes this branch when a length is NaN.
        if (!((intersection - a).lengthSquared() >= (intersection - b).lengthSquared())) {
            result = a;
        } else {
            result = b;
        }
    } else {
        result = intersection;
    }
}
