// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; a name from sibling decompilation code; declarations of CombatBehaviorTree_8c4bd0.h, CombatBehaviorTreeNode_8752f0.h, CombatBehaviorSavedData.h and CombatPath.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: follows the merged unit CombatBehaviorTreeAcquireWeapon_877a00 (skyrim/ai/combat) in the form of the tree; the nodes, their order and their arguments are from the pinned image listing, the class names and template arguments from the image's run-time type information
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141110000_7_f4.cpp:282-295 has CombatBehaviorContextFlankingMovement::CheckShouldStalk; its name is used here, its code is not (CC0-1.0)
// 0x899130 CombatBehaviorTreeFlankingMovement::BuildTree
// CI hash: 0x899130 ?BuildTree@CombatBehaviorTreeFlankingMovement@@UEAAXXZ
// Adapted bodies: the form of the compared body, from the merged unit 0x877a00 (skyrim/ai/combat/CombatBehaviorTreeAcquireWeapon_877a00.cpp); its nodes are from the pinned image listing
#include "CombatBehaviorTreeFlankingMovement_899130.h"

#include "CombatBehaviorTree_8c4bd0.h"

// Builds the tree. Guess from the names of its nodes: the actor stalks its target when a check passes, and flanks, chases or
// watches it.
void CombatBehaviorTreeFlankingMovement::BuildTree()
{
    CreateTree(
        TreeBuilder(kText_195d6b8, CreateContextNode<CombatBehaviorContextFlankingMovement>())
            [TreeBuilder(kText_195d6d8, CreateNode<CombatBehaviorRepeat>())
                 [TreeBuilder(kText_195d6e8, CreateNode<CombatBehaviorSequence>())
                      [ConditionalNode(kText_195d6f8, MemberFunc<CombatBehaviorContextFlankingMovement>(&CombatBehaviorContextFlankingMovement::CheckShouldStalk), CreateNode<CombatBehaviorStalk>(), false)
                       << TreeBuilder(kText_195d700, CreateNode<CombatBehaviorFallbackSelector<NextChildSelector>>())
                              [TreeBuilder(kText_195d710, CreateNode<CombatBehaviorFlank>())
                               << TreeBuilder(kText_195d718, CreateNode<CombatBehaviorChase>())
                               << TreeBuilder(kText_195d720, CreateNode<CombatBehaviorFlankDistant>())
                               << TreeBuilder(kText_195d730, CreateNode<CombatBehaviorWatchTarget>(1.0f))]]]]
            .GetNode());
}
