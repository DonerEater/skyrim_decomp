// Source exposure: mixed (2013 map symbol names; community and sibling declarations through the included bsshader/ShadowSceneNode.h; the public Fallout 4 sibling decompilation; the pinned image listing; CrashLogger PDB names through the included headers).
// Code origin: written from the pinned image listing; the test for room follows BSTArray125c000::Reserve of this author's own unit for 0x125c000 (unmapped/support/FreeFunction_125c000); the step that adds an element and ConstructItems are adapted from the sibling body cited below.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140088e30.cpp:98 BSTArray::Add, BSTArray::ConstructItems (CC0-1.0)
// Adapted bodies: BSTArray_52e550::ConstructItems and the step of AppendTo that adds an element, from the cited sibling; BSTArray_52e550::Reserve, FirstItem and LastItem, after reconstruction/unmapped/support/FreeFunction_125c000.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x52e550 BSTArray_52e550<NiPointer<BSMultiBoundAABB_52e550>>::AppendTo
// CI hash: 0x52e550 ?AppendTo@?$BSTArray_52e550@V?$NiPointer@VBSMultiBoundAABB_52e550@@@@@@QEBA_NAEAV1@@Z
#include "BSTArray_52e550.h"

// Adds every bounding box of one array to the end of another.
template bool BSTArray_52e550<NiPointer<BSMultiBoundAABB_52e550>>::AppendTo(BSTArray_52e550<NiPointer<BSMultiBoundAABB_52e550>>&) const;
