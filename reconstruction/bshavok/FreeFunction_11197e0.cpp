// Source exposure: mixed (CrashLogger PDB names, the public New Vegas sibling decompilation and the public Fallout 3 sibling decompilation through hkBool.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-root-includes.json
// 0x11197e0 IsOrderedBefore
// Adapted bodies: none
#include "FreeFunction_11197e0.h"

// A later coordinate only counts when all earlier ones are equal.
hkBool IsOrderedBefore(const Point_11197e0& a_left, const Point_11197e0& a_right)
{
    if (a_left.x < a_right.x) {
        return true;
    }
    if (a_left.x == a_right.x && a_left.y < a_right.y) {
        return true;
    }
    if (a_left.x == a_right.x && a_left.y == a_right.y && a_left.z < a_right.z) {
        return true;
    }
    return false;
}
