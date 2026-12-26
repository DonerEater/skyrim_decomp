// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; skyrim_shared/forms/TESRegionPoint2595a0.h and unmapped/support/Obj259560.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Function25b2d0: GUESS(low); the name is our own
// root, observer, best, wrapped, current, next, da, db, len, lensq, proj, mn: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// pointer00, pointer08: GUESS(low)
// Node_25b2d0: STANDIN GUESS(low)
// TESRegionPoint2595a0, GetDistanceSquared: from skyrim_shared/forms/TESRegionPoint2595a0.h, labelled there
// Obj259560, DistanceTo: from unmapped/support/Obj259560.h, labelled there
#pragma once

#include <cfloat>
#include <cmath>

#include "../../skyrim_shared/forms/TESRegionPoint2595a0.h"
#include "Obj259560.h"

// A link of the point list: the point and the next link.
struct Node_25b2d0
{
    const TESRegionPoint2595a0* pointer00;  // 00
    const Node_25b2d0*          pointer08;  // 08
};

// Returns the smallest distance from the observer to the segments of the closed point list.
float Function25b2d0(const Node_25b2d0* root, const TESRegionPoint2595a0* observer);
