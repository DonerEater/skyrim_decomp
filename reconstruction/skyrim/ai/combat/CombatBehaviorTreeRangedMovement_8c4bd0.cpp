// Source exposure: mixed (the image's run-time type information; the pinned image listing; through CombatBehaviorTree_8c4bd0.h, CombatBehaviorSavedData.h and CombatBehaviorExpression.h, labelled there, CrashLogger PDB names, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code, of which no text stands in this file).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original; the class names and template arguments are from the image's run-time type information, the bodies from the pinned image listing
// 0x8c4bd0 CombatBehaviorTreeRangedMovement::BuildTree
// CI hash: 0x8c4bd0 ?BuildTree@CombatBehaviorTreeRangedMovement@@UEAAXXZ
// Adapted bodies: none known
#include "CombatBehaviorTreeRangedMovement_8c4bd0.h"

#include "CombatBehaviorTree_8c4bd0.h"

// Builds the tree. Guess from the names of its nodes: outside the range the actor finds an attack location or takes cover, inside it the actor takes cover or strafes.
void CombatBehaviorTreeRangedMovement::BuildTree()
{
    CreateTree(
        TreeBuilder(kText_1964258, CreateContextNode<CombatBehaviorContextRangedMovement>())
            [TreeBuilder(kText_1964270, CreateNode<CombatBehaviorRepeat>())
                 [TreeBuilder(kText_1964288, CreateNode<CombatBehaviorChildSelector<ConditionalChildSelector>>())
                      [ValueNode(kText_195a908, MemberFunc<CombatBehaviorContextRangedMovement>(&CombatBehaviorContextRangedMovement::Function8c3e70), CreateNode<CombatBehaviorFallbackSelector<NextChildSelector>>())
                           [TreeBuilder(kText_19642b8, CreateLink(kText_19642a8))
                            << TreeBuilder(kText_195c0b8, CreateLink(kText_195b6e8))
                            << TreeBuilder(kText_19642c8, CreateNode<CombatBehaviorMaintainOptimalRange>())
                            << RandomNode(kText_19642e0, Func(Function8f3650, CombatBehaviorTree::CombatBehaviorAttacker()), CreateNode<CombatBehaviorChildSelector<ConditionalChildSelector>>())
                                   [ValueNode(kText_19642f0, MemberFunc<Actor>(&IMovementState::Function11d69f0), CreateNode<CombatBehaviorStrafe>())
                                    << ValueNode(kText_195aa04, 1, CreateNode<CombatBehaviorCircle>())]
                            << TreeBuilder(kText_19642f8, CreateNode<CombatBehaviorIdle>(0.25f))]
                       << ValueNode(kText_195a9b8, 1, CreateNode<CombatBehaviorFallbackSelector<NextChildSelector>>())
                           [TreeBuilder(kText_19642b8, CreateLink(kText_19642a8))
                            << TreeBuilder(kText_195c0b8, CreateLink(kText_195b6e8))
                            << RandomNode(kText_19642e0, Func(Function8f3650, CombatBehaviorTree::CombatBehaviorAttacker()), CreateNode<CombatBehaviorChildSelector<ConditionalChildSelector>>())
                                   [ValueNode(kText_19642f0, MemberFunc<Actor>(&IMovementState::Function11d69f0), CreateNode<CombatBehaviorStrafe>())
                                    << ValueNode(kText_195aa04, 1, CreateNode<CombatBehaviorCircle>())]
                            << TreeBuilder(kText_19642f8, CreateNode<CombatBehaviorIdle>(0.25f))]]]]
            .GetNode());
}
