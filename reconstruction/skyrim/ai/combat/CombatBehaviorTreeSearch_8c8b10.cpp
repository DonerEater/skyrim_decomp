// Source exposure: mixed (the image's run-time type information; the pinned image listing; through CombatBehaviorTree_8c4bd0.h, CombatBehaviorSavedData.h, CombatBehaviorExpression.h and CombatBehaviorSearch.h, labelled there, CrashLogger PDB names, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code, of which no text stands in this file).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original; the class names and template arguments are from the image's run-time type information, the bodies from the pinned image listing
// 0x8c8b10 CombatBehaviorTreeSearch::BuildTree
// CI hash: 0x8c8b10 ?BuildTree@CombatBehaviorTreeSearch@@UEAAXXZ
// Adapted bodies: none known
#include "CombatBehaviorTreeSearch_8c8b10.h"

#include "CombatBehaviorTree_8c4bd0.h"

// Builds the tree. Guess from the names of its nodes: after a pause the actor repeats a search, and looks into what it noticed when the places to search run out.
void CombatBehaviorTreeSearch::BuildTree()
{
    CreateTree(
        TreeBuilder(kText_1965970, CreateContextNode<CombatBehaviorContextSearch>())
            [TreeBuilder(kText_1965980, CreateNode<CombatBehaviorSequence>())
                 [TreeBuilder(kText_1965990, CreateNode<CombatBehaviorIdle>(Func(Function8ce1d0, &g_setting20a3ae8)))
                  << TreeBuilder(kText_19659a8, CreateNode<CombatBehaviorRepeat>())
                         [TreeBuilder(kText_19659b8, CreateNode<CombatBehaviorParallel>())
                              [TreeBuilder(kText_1b58020, CreateUpdateNode(MemberFunc<CombatBehaviorContextSearch>(&CombatBehaviorContextSearch::Function8c67c0)))
                               << TreeBuilder(kText_1965980, CreateNode<CombatBehaviorSequence>())
                                      [TreeBuilder(kText_19659c8, CreateNode<CombatBehaviorFallbackSelector<NextChildSelector>>())
                                           [TreeBuilder(kText_19659d8, CreateNode<CombatBehaviorSearchLocation>(kSearchPriorityHigh))
                                            << TreeBuilder(kText_1b59d38, CreateNode<CombatBehaviorSearch>(kSearchPriorityHigh))
                                            << TreeBuilder(kText_19659e8, CreateNode<CombatBehaviorSearchLocation>(kSearchPriorityLow))
                                            << TreeBuilder(kText_1965a08, CreateNode<CombatBehaviorSearchWander>(kSearchPriorityLow))
                                            << TreeBuilder(kText_1965a18, CreateNode<CombatBehaviorSearchCenter>(kSearchPriorityLow))
                                            << TreeBuilder(kText_1965a28, CreateNode<CombatBehaviorSequence>())
                                                   [TreeBuilder(kText_1965a38, CreateNode<CombatBehaviorIdle>(0.25f))
                                                    << TreeBuilder(kText_1965a48, CreateNode<CombatBehaviorForceFail>())]]
                                       << TreeBuilder(kText_1965a58, CreateNode<CombatBehaviorFallbackSelector<NextChildSelector>>())
                                              [TreeBuilder(kText_1965a70, CreateNode<CombatBehaviorSearchInvestigateDoor>())
                                               << ConditionalNode(kText_1965a88, MemberFunc<CombatBehaviorContextSearch>(&CombatBehaviorContextSearch::Function8d0670) > 30u, CreateNode<CombatBehaviorIdle>(Func(Function8ce1d0, &g_setting20a3c20)))
                                               << TreeBuilder(kText_1837640, CreateNode<CombatBehaviorIdle>(Func(Function8ce1d0, &g_setting20a3c38)))]]]]]]
            .GetNode());
}
