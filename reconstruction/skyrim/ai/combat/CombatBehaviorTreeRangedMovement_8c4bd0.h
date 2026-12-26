// Source exposure: mixed (the image's run-time type information; the pinned image listing; through CombatBehaviorTree_8c4bd0.h, CombatBehaviorSavedData.h and CombatBehaviorExpression.h, labelled there, CrashLogger PDB names, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code, of which no text stands in this file).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original; the class names and template arguments are from the image's run-time type information, the bodies from the pinned image listing
// CombatBehaviorTreeRangedMovement, CombatBehaviorStrafe, CombatBehaviorChildSelector: EXE_RTTI
// CombatBehaviorContextRangedMovement: STANDIN EXE_RTTI; the class of the tree's context; of its members only the function this tree asks is declared here
// Function8c3e70, Function8f3650, RandomNode, a_actor, a_name, a_chance, a_node: GUESS(low)
// CombatBehaviorTree_8c4bd0, BuildTree, CreateTree, CreateNode, TreeBuilder, ValueNode, GetNode, CombatBehaviorTreeNode, CreateLink, CreateContextNode, Func, MemberFunc: from skyrim/ai/combat/CombatBehaviorTree_8c4bd0.h and skyrim/ai/combat/CombatBehaviorTreeNode_8752f0.h, labelled there
// kText_1964258, kText_1964270, kText_1964288, kText_195a908, kText_195a9b8, kText_19642a8, kText_19642b8, kText_195b6e8, kText_195c0b8, kText_19642c8, kText_19642e0, kText_19642f0, kText_195aa04, kText_19642f8: GUESS(low)
// CombatBehaviorTree, CombatBehaviorAttacker, Actor, CombatBehaviorFunc1, Function11d69f0, IMovementState, CombatBehaviorExpression: from skyrim/ai/combat/CombatBehaviorExpression.h, labelled there
// CombatBehaviorCircle, CombatBehaviorFallbackSelector, CombatBehaviorIdle, CombatBehaviorMaintainOptimalRange, CombatBehaviorRepeat, NextChildSelector, ConditionalChildSelector: from skyrim/ai/combat/CombatBehaviorSavedData.h, labelled there
#pragma once

#include "CombatBehaviorExpression.h"
#include "CombatBehaviorSavedData.h"
#include "CombatBehaviorTree_8c4bd0.h"

class CombatBehaviorStrafe;
class ConditionalChildSelector;
template <class T>
class CombatBehaviorChildSelector;

// The texts are defined in the image; the tree only needs their addresses. The roles named beside them are guesses.
extern const char kText_1964258[];  // 0x1964258, the name of the context node
extern const char kText_1964270[];  // 0x1964270, the name of the node that repeats
extern const char kText_1964288[];  // 0x1964288, the name of the selector of the range
extern const char kText_195a908[];  // 0x195a908, the name of the selector outside the range
extern const char kText_195a9b8[];  // 0x195a9b8, the name of the selector inside the range
extern const char kText_19642a8[];  // 0x19642a8, the name of the linked tree for cover
extern const char kText_19642b8[];  // 0x19642b8, the name of the node that takes cover
extern const char kText_195b6e8[];  // 0x195b6e8, the name of the linked tree for the attack location
extern const char kText_195c0b8[];  // 0x195c0b8, the name of the node that finds an attack location
extern const char kText_19642c8[];  // 0x19642c8, the name of the node that keeps the range
extern const char kText_19642e0[];  // 0x19642e0, the name of the selector of the strafing kind
extern const char kText_19642f0[];  // 0x19642f0, the name of the strafing node
extern const char kText_195aa04[];  // 0x195aa04, the name of the circling node
extern const char kText_19642f8[];  // 0x19642f8, the name of the idle node

float Function8f3650(Actor* a_actor);  // callee at 0x8f3650

class CombatBehaviorContextRangedMovement
{
public:
    bool Function8c3e70();  // callee at 0x8c3e70
};

// These instances have their own bodies in the game; they are declared only.
// noinline: the target calls this instance out of line
template <>
CombatBehaviorTreeNode* CombatBehaviorTree_8c4bd0::CreateNode<CombatBehaviorCircle>();  // callee at 0x8c58f0
// noinline: the target calls this instance out of line
template <>
CombatBehaviorTreeNode* CombatBehaviorTree_8c4bd0::CreateNode<CombatBehaviorStrafe>();  // callee at 0x8c5980
// noinline: the target calls this instance out of line
template <>
CombatBehaviorTreeNode* CombatBehaviorTree_8c4bd0::CreateNode<CombatBehaviorChildSelector<ConditionalChildSelector>>();  // callee at 0x8c5860
// noinline: the target calls this instance out of line
template <>
CombatBehaviorTreeNode* CombatBehaviorTree_8c4bd0::CreateNode<CombatBehaviorFallbackSelector<NextChildSelector>>();  // callee at 0x8879b0

// Guess from its name: the tree of an actor that moves while it fights from a distance.
class CombatBehaviorTreeRangedMovement : public CombatBehaviorTree_8c4bd0
{
public:
    // guess from its arguments: adds a node that is entered with the given chance
    static TreeBuilder RandomNode(const char* a_name, CombatBehaviorExpression<CombatBehaviorFunc1<float (*)(Actor*), CombatBehaviorTree::CombatBehaviorAttacker>> a_chance, CombatBehaviorTreeNode* a_node);  // callee at 0x880fb0

    void BuildTree() override;  // 00, compared: 0x8c4bd0
};
