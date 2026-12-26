// Source exposure: mixed (the pinned image listing; gamebryo/nimain/NiAVObject_f23b90.h, gamebryo/nimain/NiOBBNode_f3f2d0.h and gamebryo/nimain/NiOBBox_f4e330.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Adapted bodies: none.
// NiOBBNode, TestCollision, FindCollisions, IsLeaf, UpdateBox, HasChildren, m_box, m_pLeft, m_pRight: from gamebryo/nimain/NiOBBNode_f3f2d0.h, labelled there
// TestIntersection, NiOBBRoot: from gamebryo/nimain/NiOBBox_f4e330.h, labelled there
// NiAVObject: from gamebryo/nimain/NiAVObject_f23b90.h, labelled there
// Functionf40680, a_node, a_other, a_root, a_otherRoot, a_object, a_otherObject, a_depth, a_otherDepth, a_stamp, a_otherStamp, a_results, depth, otherDepth, result: GUESS(low)
#pragma once

#include "NiOBBNode_f3f2d0.h"

// guess: tests the triangles of two nodes against each other.
int Functionf40680(NiOBBNode* a_node, NiOBBNode* a_other, NiOBBRoot* a_root, NiOBBRoot* a_otherRoot, NiAVObject* a_object, NiAVObject* a_otherObject, void* a_results);  // callee at 0xf40680, declared only
