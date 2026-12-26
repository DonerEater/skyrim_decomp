// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names, the sibling decompilations, symbol names of sibling builds and run-time type names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x107a150 TraverseScenegraphObjects<RagdollOwnershipVisitor>
// Adapted bodies: none
#include "NiAVObject_107a150.h"

// Clears the visitor's flag when a subtree has a rigid body outside the ragdoll.
template BSVisitControl TraverseScenegraphObjects<RagdollOwnershipVisitor>(NiAVObject* a_object, RagdollOwnershipVisitor& a_visitor);
