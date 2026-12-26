// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; skyrim_shared/forms/BGSWorldLocation_2a0ef0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: Function81e780.
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x81e780 Function81e780
// CI hash: 0x81e780 ?Function81e780@@YA_NPEAUObject_81e780@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141020000_c_f2.cpp:7
// Adapted bodies: Function81e780, from src/f4staging/f4blk_141020000_c_f2.cpp (0x14102cf50) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_81e780.h"

// Updates the object and, if its number moved past a tolerance or its location moved far enough, calls a further function and returns true; otherwise false.
bool Function81e780(Object_81e780* apArg1)
{
    Function81dac0(apArg1);
    BGSWorldLocation oldLocation;
    oldLocation.Point.x = apArg1->location.Point.x;
    oldLocation.Point.y = apArg1->location.Point.y;
    oldLocation.Point.z = apArg1->location.Point.z;
    oldLocation.pSpace = apArg1->location.pSpace;
    const float oldNumber = apArg1->number118;
    Function81e070(apArg1);
    if (oldNumber > apArg1->number118 + g_number1820e34 || oldNumber < apArg1->number118 - g_number1820e34 ||
        oldLocation.GetDistanceSquared(apArg1->location) > g_number17ff7dc) {
        Function81e850(apArg1);
        return true;
    }
    return false;
}
