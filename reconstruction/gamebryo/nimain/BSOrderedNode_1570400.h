// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; gamebryo/nimain/BSOrderedNode.h and declarations/NiNode.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1428b0000_e_f2.cpp:165
// Adapted bodies: BSOrderedNode::IsEqual, from src/f4staging/f4blk_1428b0000_e_f2.cpp (0x1428be880) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// SameBound_1570400: GUESS(low)
// a_left, a_right: GUESS(low)
// BSOrderedNode, BSOrderedNode::IsEqual, orderedBound, useStaticBound, NiBound, center, radius, x, y, z: from gamebryo/nimain/BSOrderedNode.h, labelled there
// NiNode, NiNode::IsEqual, NiObject, a_object: from declarations/NiNode.h, labelled there
#pragma once

#include "gamebryo/nimain/BSOrderedNode.h"

// True when both centers and both radii are equal.
inline bool SameBound_1570400(const NiBound& a_left, const NiBound& a_right)
{
    return a_left.center.x == a_right.center.x && a_left.center.y == a_right.center.y &&
           a_left.center.z == a_right.center.z && a_left.radius == a_right.radius;
}
