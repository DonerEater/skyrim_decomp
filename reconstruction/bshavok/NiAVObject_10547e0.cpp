// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names, the sibling decompilations, symbol names of sibling builds and run-time type names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10547e0 TraverseScenegraphObjects<SetLayerAndGroupVisitor>
// Adapted bodies: none
#include "NiAVObject_10547e0.h"

// Gives every rigid body of a subtree the visitor's collision layer and group.
template BSVisitControl TraverseScenegraphObjects<SetLayerAndGroupVisitor>(NiAVObject* a_object, SetLayerAndGroupVisitor& a_visitor);
