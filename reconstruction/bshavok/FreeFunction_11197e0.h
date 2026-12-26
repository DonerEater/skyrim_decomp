// Source exposure: mixed (CrashLogger PDB names, the public New Vegas sibling decompilation and the public Fallout 3 sibling decompilation through hkBool.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Point_11197e0, IsOrderedBefore, x, y, z, a_left, a_right: GUESS(low)
// hkBool: from bshavok/hkBool.h, labelled there
#pragma once

#include "bshavok/hkBool.h"

struct Point_11197e0
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// Orders points by x, then y, then z.
hkBool IsOrderedBefore(const Point_11197e0& a_left, const Point_11197e0& a_right);  // compared: 0x11197e0
