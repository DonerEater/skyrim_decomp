// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; through the shared headers, CommonLibSSE-NG declarations).
// Code origin: follows the merged unit CombatBehaviorTreeReturnToCombatArea_8bcf40 (skyrim/ai/combat), which builds a tree of one node; this tree has two.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Names as labelled in the header.
// 0x8bcd80 CombatBehaviorTreeCheckUnreachableTarget::BuildTree
// CI hash: 0x8bcd80 ?BuildTree@CombatBehaviorTreeCheckUnreachableTarget@@UEAAXXZ
// Adapted bodies: the compared body, from the merged unit 0x8bcf40 (skyrim/ai/combat/CombatBehaviorTreeReturnToCombatArea_8bcf40.cpp)
#include "CombatBehaviorTreeCheckUnreachableTarget_8bcd80.h"

// Builds the tree from two nodes: a repeating one without a name, and in it the one that checks whether the target is out of reach.
void CombatBehaviorTreeCheckUnreachableTarget::BuildTree()
{
    CreateTree(TreeBuilder(g_emptyText1b58020, MakeNode<CombatBehaviorRepeat>())
                   [TreeBuilder(g_checkUnreachableTargetName1963930, MakeNode<CombatBehaviorCheckUnreachableTarget>())]
                       .GetNode());
}
