// Source exposure: mixed (the executable's run-time type information; through BSFixedString.h, community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8741b0 CombatBehaviorTree::CreateTree
// CI hash: 0x8741b0 ?CreateTree@CombatBehaviorTree@@QEAAXPEAVCombatBehaviorTreeNode@@@Z
// Adapted bodies: none
#include "CombatBehaviorTree_8741b0.h"

// Makes the root node, names it after the tree and gives it a_node as its child.
void CombatBehaviorTree::CreateTree(CombatBehaviorTreeNode* a_node)
{
    root = new CombatBehaviorTreeRootNode;
    char rootName[260];
    FormatString118990(rootName, sizeof(rootName), kRootNameFormat, name);
    root->SetName(rootName);
    root->Function875390(a_node);
}
