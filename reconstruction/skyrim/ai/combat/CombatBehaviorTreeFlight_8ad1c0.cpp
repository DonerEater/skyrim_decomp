// Source exposure: mixed (the image's run-time type information; the pinned image listing; through CombatBehaviorTree_8c4bd0.h, CombatBehaviorSavedData.h, CombatBehaviorExpression.h and SettingT.h, labelled there, CrashLogger PDB names, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code, of which no text stands in this file).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original; the class names and template arguments are from the image's run-time type information, the bodies from the pinned image listing
// 0x8ad1c0 CombatBehaviorTreeFlight::BuildTree
// CI hash: 0x8ad1c0 ?BuildTree@CombatBehaviorTreeFlight@@UEAAXXZ
// Adapted bodies: none known
#include "CombatBehaviorTreeFlight_8ad1c0.h"

#include "CombatBehaviorTree_8c4bd0.h"

// Builds the tree. Guess from the names of its nodes: the actor takes off, repeats orbits and attacks from the air while it can fly, and lands otherwise.
void CombatBehaviorTreeFlight::BuildTree()
{
    CreateTree(
        TreeBuilder(kText_19604f8, CreateNode<CombatBehaviorSequence>())
            [ConditionalNode(kText_1960508, Func(Function8ae7d0, CombatBehaviorTree::CombatBehaviorAttacker()), CreateNode<CombatBehaviorTakeoff>(), false)
             << TreeBuilder(kText_1960510, CreateNode<CombatBehaviorDynamicSelector<ConditionalChildSelector>>(1.0f))
                    [ValueNode(kText_1960520, MemberFunc<Actor>(&Actor::Function673bb0), CreateNode<CombatBehaviorRepeat>())
                         [TreeBuilder(kText_1960530, CreateNode<CombatBehaviorFallbackSelector<NextChildSelector>>())
                              [ConditionalNode(kText_1960550, !Func(Function8ae790, CombatBehaviorTree::CombatBehaviorAttacker(), CombatBehaviorTree::CombatBehaviorTarget()), CreateNode<CombatBehaviorOrbitDistant>())
                               << ConditionalNode(kText_1960560, MemberFunc<Actor>(&ActorState::Function8b0db0) == kFlyStateCruise, CreateNode<CombatBehaviorSequence>())
                                      [TreeBuilder(kText_18c88bc, CreateNode<CombatBehaviorOrbit>())
                                       << TreeBuilder(kText_1960570, CreateNode<CombatBehaviorFallbackSelector<WeightedRandomChildSelector>>())
                                              [ValueNode<float>(kText_1960580, Func(Function8f23b0, CombatBehaviorTree::CombatBehaviorAttacker()), CreateNode<CombatBehaviorGroundAttack>())
                                               << ValueNode<float>(kText_18c8898, Func(Function8f2340, CombatBehaviorTree::CombatBehaviorAttacker()), CreateNode<CombatBehaviorHover>())
                                               << ValueNode<float>(kText_1960590, Func(Function8f2310, CombatBehaviorTree::CombatBehaviorAttacker()), CreateNode<CombatBehaviorDiveBomb>())
                                               << ValueNode<float>(kText_19605a0, Func(Function8f2420, CombatBehaviorTree::CombatBehaviorAttacker()), CreateNode<CombatBehaviorPerchAttack>())
                                               << ValueNode<float>(kText_19605b0, Func(Function8f2490, CombatBehaviorTree::CombatBehaviorAttacker()), CreateNode<CombatBehaviorFlyingAttack>())]]]]
                     << ValueNode(kText_19605c0, MemberFunc<Actor>(&ActorState::Function8b0db0) == kFlyStatePerch, CreateNode<CombatBehaviorTakeoff>())
                     << ValueNode(kText_19605d0, MemberFunc<Actor>(&ActorState::Function8b0dc0), CreateNode<CombatBehaviorSequence>())
                            [TreeBuilder(kText_19605e8, CreateNode<CombatBehaviorRepeat>(kRepeatFlagsUnk2))
                                 [ConditionNode(kText_1960600, MemberFunc<Actor>(&ActorState::Function8b0db0) == kFlyStateCruise)]
                             << TreeBuilder(kText_1960610, CreateNode<CombatBehaviorFallbackSelector<NextChildSelector>>())
                                    [TreeBuilder(kText_1803ff0, CreateNode<CombatBehaviorLand>(GetSettingValue(g_setting20a2978)))
                                     << TreeBuilder(kText_1960620, CreateNode<CombatBehaviorLandNearby>(GetSettingValue(g_setting20a2990)))
                                     << TreeBuilder(kText_1960630, CreateNode<CombatBehaviorLand>())
                                     << TreeBuilder(kText_1960640, CreateNode<CombatBehaviorOrbit>())]]]]
            .GetNode());
}
