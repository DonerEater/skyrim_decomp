// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; unmapped/support/CombatGroup_81c560.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x81c740 CombatGroup_81c560::ComputeTotalBoundingSphere
// CI hash: 0x81c740 ?ComputeTotalBoundingSphere@CombatGroup_81c560@@QEBAMAEAUNiPoint3_81c560@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141020000_a_o2.cpp:107
// Adapted bodies: CombatGroup_81c560::ComputeTotalBoundingSphere, from src/f4staging/f4blk_141020000_a_o2.cpp (0x14102acc0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "CombatGroup_81c560_81c740.h"

// Stores the midpoint of the first and last of eight corner points and returns the squared distance between them; guess: the corners are filled by the two functions called, the second adding to the first.
float CombatGroup_81c560::ComputeTotalBoundingSphere(NiPoint3_81c560& arCenter) const
{
    NiPoint3_81c560 corners[8];
    Function81c850(corners, false);
    Function81ca00(corners, true);
    arCenter = (corners[0] + corners[7]) * 0.5f;
    return (corners[0] - corners[7]).SqrLength();
}
