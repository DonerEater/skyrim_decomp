// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; community declarations and sibling symbol-file names through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0x14e8770 (reconstruction/gamebryo/nimain/BSLeafAnimNode_14e8770.cpp).
// Adapted bodies: BSTreeNode::CreateClone, from its twin 0x14e8770 (reconstruction/gamebryo/nimain/BSLeafAnimNode_14e8770.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTreeNode: EXE_RTTI
// BSTreeNode::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// 0x14e8b50 BSTreeNode::CreateClone
// CI hash: 0x14e8b50 ?CreateClone@BSTreeNode@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "BSTreeNode_14e8b50.h"

// Builds a new tree node, copies this node's members, lists and values to it and runs the fade-node step on the clone.
NiObject* BSTreeNode::CreateClone(NiCloningProcess& a_cloning)
{
    BSTreeNode* clone = new BSTreeNode;
    CopyMembers(clone, a_cloning);
    unk188.CopyTo(clone->unk188);
    unk1A0.CopyTo(clone->unk1A0);
    clone->unk170 = unk170;
    clone->unk174 = unk174;
    clone->unk178 = unk178;
    clone->Function14e7f80(clone);
    return clone;
}
