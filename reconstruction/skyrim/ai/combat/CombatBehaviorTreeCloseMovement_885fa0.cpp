// Source exposure: mixed (the image's run-time type information; the pinned image listing; through CombatBehaviorTree_8c4bd0.h, CombatBehaviorSavedData.h, CombatBehaviorExpression.h and FreeFunction_4270d0.h, labelled there, CrashLogger PDB names, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code, of which no text stands in this file).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original; the class names and template arguments are from the image's run-time type information, the bodies from the pinned image listing
// 0x885fa0 CombatBehaviorTreeCloseMovement::BuildTree
// CI hash: 0x885fa0 ?BuildTree@CombatBehaviorTreeCloseMovement@@UEAAXXZ
// Adapted bodies: none known
#include "CombatBehaviorTreeCloseMovement_885fa0.h"

#include "CombatBehaviorTree_8c4bd0.h"

// Builds the tree. Guess from the names of its nodes: the state of the fight decides whether the actor closes in, finds a better place, or circles and gives ground.
void CombatBehaviorTreeCloseMovement::BuildTree()
{
    CreateTree(
        TreeBuilder(kText_195a8c8, CreateContextNode<CombatBehaviorContextCloseMovement>())
            [TreeBuilder(kText_195a8e0, CreateNode<CombatBehaviorRepeat>())
                 [TreeBuilder(kText_195a8f0, CreateNode<CombatBehaviorChildSelector<ConditionalChildSelector>>())
                      [ValueNode(kText_195a908, MemberFunc<CombatBehaviorContextCloseMovement>(&CombatBehaviorContextCloseMovement::Function882350), CreateNode<CombatBehaviorFallbackSelector<NextChildSelector>>())
                           [ConditionalNode(kText_195a928, MemberFunc<CombatBehaviorContextCloseMovement>(&CombatBehaviorContextCloseMovement::CheckShouldFallbackToRanged), CreateNode<CombatBehaviorFallbackToRanged>())
                            << TreeBuilder(kText_195a940, CreateNode<CombatBehaviorAdvance>())
                            << TreeBuilder(kText_195a948, CreateNode<CombatBehaviorSurround>())
                            << RandomNode(kText_195a958, Func(Function8f2090, CombatBehaviorTree::CombatBehaviorAttacker()), CreateNode<CombatBehaviorCircleDistant>())
                            << TreeBuilder(kText_195a968, CreateNode<CombatBehaviorIdle>(0.25f))]
                       << ValueNode(kText_195a980, MemberFunc<CombatBehaviorContextCloseMovement>(&CombatBehaviorContextCloseMovement::Function882580), CreateNode<CombatBehaviorFallbackSelector<NextChildSelector>>())
                              [TreeBuilder(kText_195a9a8, CreateNode<CombatBehaviorReposition>())
                               << TreeBuilder(kText_195a948, CreateNode<CombatBehaviorSurround>())
                               << TreeBuilder(kText_195a968, CreateNode<CombatBehaviorIdle>(0.25f))]
                       << ValueNode(kText_195a9b8, 1, CreateNode<CombatBehaviorFallbackSelector<NextChildSelector>>())
                              [TreeBuilder(kText_195a9d8, CreateNode<CombatBehaviorChildSelector<RandomValueChildSelector>>())
                                   [ValueNode<float>(kText_195a9f8, Func(Function8f1e00, CombatBehaviorTree::CombatBehaviorAttacker()), CreateNode<CombatBehaviorFallback>())
                                    << ValueNode<float>(kText_195aa04, Func(Function8f1ec0, CombatBehaviorTree::CombatBehaviorAttacker()), CreateNode<CombatBehaviorCircle>())]
                               << RandomNode(kText_195aa10, Func(Function8f2080), CreateNode<CombatBehaviorBackoff>())
                               << TreeBuilder(kText_195a968, CreateNode<CombatBehaviorIdle>(0.25f))]]]]
            .GetNode());
}
