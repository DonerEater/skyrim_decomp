// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community headers; the public Fallout 4 sibling decompilation through the origin check only; the public Fallout 3 sibling decompilation through the origin check only; symbol names of sibling builds and run-time type names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:4166 resembles NiNode::GetAt (found by the origin check after drafting; the body was not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401d0000_0_o2.cpp:223 resembles NiNode::GetAt (found by the origin check after drafting; the body was not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2.cpp:19104 resembles IsKindOf (found by the origin check after drafting; the body was not opened; nothing was adapted from it; CC0-1.0)
// 0x1054aa0 TraverseScenegraphObjects<SetCollisionLayerVisitor>
// Adapted bodies: TraverseScenegraphObjects, IsKindOf and CastToCollisionObject, after the merged gamebryo/nimain/NiAVObject_766a90.h and NiAVObject_24c340.h
#include "NiAVObject_1054aa0.h"

// Puts every rigid body of a subtree in the visitor's collision layer.
template BSVisitControl TraverseScenegraphObjects<SetCollisionLayerVisitor>(NiAVObject* a_object, SetCollisionLayerVisitor& a_visitor);
