// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names, the sibling decompilations, symbol names of sibling builds and run-time type names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1054670 TraverseScenegraphObjects<ScaleMassVisitor>
// Adapted bodies: none
#include "NiAVObject_1054670.h"

// Multiplies the mass of every rigid body of a subtree by the visitor's factor.
template BSVisitControl TraverseScenegraphObjects<ScaleMassVisitor>(NiAVObject* a_object, ScaleMassVisitor& a_visitor);
