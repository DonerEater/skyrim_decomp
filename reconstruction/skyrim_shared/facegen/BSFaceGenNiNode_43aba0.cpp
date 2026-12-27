// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names; the public Fallout 4 sibling decompilation, for one name; through NiPointer.h, the names and sources labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x43aba0 BSFaceGenNiNode::`scalar deleting destructor'
// CI hash: 0x43aba0 ??_GBSFaceGenNiNode@@UEAAPEAXI@Z
// Adapted bodies: none
#include "BSFaceGenNiNode_43aba0.h"

// Takes the morphing data off the geometries of the face before the node goes.
BSFaceGenNiNode::~BSFaceGenNiNode()
{
    cachedValue = g_faceGenValue219e55c;
    DoClearMorphingData visitor;
    TraverseScenegraphGeometries43aac0(this, visitor);
}
