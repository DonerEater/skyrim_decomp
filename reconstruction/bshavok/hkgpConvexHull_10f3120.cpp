// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: hkgpConvexHull_10f3120::ClipLine.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x10f3120 hkgpConvexHull_10f3120::ClipLine
// CI hash: 0x10f3120 ?ClipLine@hkgpConvexHull_10f3120@@QEBA?AVhkBool_10f3120@@AEBUhkVector4f_10f3120@@0AEAM1M@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141810000_8_o2.cpp:149
// Adapted bodies: hkgpConvexHull_10f3120::ClipLine.
#include "hkgpConvexHull_10f3120.h"

// Passes the line and the two parameters to the implementation.
hkBool_10f3120 hkgpConvexHull_10f3120::ClipLine(const hkVector4f_10f3120& a_start, const hkVector4f_10f3120& a_end, float& a_startT, float& a_endT, float a_epsilon) const
{
    return impl->ClipLine(a_start, a_end, a_startT, a_endT, a_epsilon);
}
