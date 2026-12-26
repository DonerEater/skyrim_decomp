// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names, the sibling decompilations, symbol names of sibling builds and run-time type names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1054930 TraverseScenegraphObjects<SetLayerAndSyncVisitor>
// Adapted bodies: none
#include "NiAVObject_1054930.h"

// Gives every rigid body of a subtree the visitor's collision layer, unless that is zero, and sets or clears the sync flag.
template BSVisitControl TraverseScenegraphObjects<SetLayerAndSyncVisitor>(NiAVObject* a_object, SetLayerAndSyncVisitor& a_visitor);
