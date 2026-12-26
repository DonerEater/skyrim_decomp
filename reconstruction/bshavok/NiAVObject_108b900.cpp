// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names, the sibling decompilations, symbol names of sibling builds and run-time type names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x108b900 TraverseScenegraphObjects<NamedTriangleVisitor>
// Adapted bodies: none
#include "NiAVObject_108b900.h"

// Hands the strip geometry of the matching objects of a subtree to a shape and remembers whether any matched.
template BSVisitControl TraverseScenegraphObjects<NamedTriangleVisitor>(NiAVObject* a_object, NamedTriangleVisitor& a_visitor);
