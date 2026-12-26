// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; unmapped/support/CombatGroup_81c560.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x81c650 CombatGroup_81c560::Function81c650
// CI hash: 0x81c650 ?Function81c650@CombatGroup_81c560@@QEBAMAEAUNiPoint3_81c560@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141020000_a_o2.cpp:37
// Adapted bodies: CombatGroup_81c560::Function81c650, from src/f4staging/f4blk_141020000_a_o2.cpp (0x14102ab20) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "CombatGroup_81c560_81c650.h"

// Stores the midpoint of the first and last of eight corner points and returns the squared distance between them; guess: the corners are filled by the function called.
float CombatGroup_81c560::Function81c650(NiPoint3_81c560& arCenter) const
{
    NiPoint3_81c560 corners[8];
    Function81ca00(corners, false);
    arCenter = (corners[0] + corners[7]) * 0.5f;
    return (corners[0] - corners[7]).SqrLength();
}
