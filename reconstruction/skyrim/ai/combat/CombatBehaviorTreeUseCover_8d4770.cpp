// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; declarations of CombatBehaviorTree_8c4bd0.h, CombatBehaviorTreeNode_8752f0.h, CombatBehaviorSavedData.h, CombatPath.h, CombatBlackboardFlag_b04e0.h, CombatBehaviorTreeActionEquipmentSelector_87a740.h and CombatBehaviorTreeNodeObject2_8d4770.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: follows the merged unit CombatBehaviorTreeAcquireWeapon_877a00 (skyrim/ai/combat) in the form of the tree; the nodes, their order and their arguments are from the pinned image listing, the class names and template arguments from the image's run-time type information
// 0x8d4770 CombatBehaviorTreeUseCover::BuildTree
// CI hash: 0x8d4770 ?BuildTree@CombatBehaviorTreeUseCover@@UEAAXXZ
// Adapted bodies: the form of the compared body, from the merged unit 0x877a00 (skyrim/ai/combat/CombatBehaviorTreeAcquireWeapon_877a00.cpp); its nodes are from the pinned image listing
#include "CombatBehaviorTreeUseCover_8d4770.h"

#include "CombatBehaviorTree_8c4bd0.h"

// Builds the tree. Guess from the names of its nodes: the actor finds cover, then waits behind it and attacks from it, while a
// repeating node calls a check of the cover.
void CombatBehaviorTreeUseCover::BuildTree()
{
    TreeBuilder coverCheck(CreateEvaluateNode(MemberFunc<CombatBehaviorContextCover>(&CombatBehaviorContextCover::Function8d3180)));

    CreateTree(
        TreeBuilder(kText_1966e88, CreateContextNode<CombatBehaviorContextCover>())
            [TreeBuilder(kText_1966e98, CreateNode<CombatBehaviorSequence>())
                 [TreeBuilder(kText_1966eb0, CreateNode<CombatBehaviorFindCover>())
                  << TreeBuilder(kText_1966ec0, CreateNode<CombatBehaviorEnableBlackboardFlag>(&g_usingCoverFlag3255838))
                         [TreeBuilder(kText_1966ed8, CreateNode<CombatBehaviorParallel>())
                              [TreeBuilder(kText_1b58020, CreateNode<CombatBehaviorRepeat>(kRepeatDelay, kRepeatFlagsUnk1))
                                   [coverCheck]
                               << TreeBuilder(kText_1966ef0, CreateNode<CombatBehaviorRepeat>(kRepeatFlagsUnk1))
                                      [TreeBuilder(kText_1966f08, CreateNode<CombatBehaviorSequence>())
                                           [TreeBuilder(kText_1966f20, CreateNode<CombatBehaviorWaitBehindCover>())
                                            << TreeBuilder(kText_1966f38, CreateNode<CombatBehaviorAttackFromCover>())]]]]]]
            .GetNode());
}
