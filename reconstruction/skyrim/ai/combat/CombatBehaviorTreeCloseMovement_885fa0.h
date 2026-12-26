// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through CombatBehaviorTree_8c4bd0.h, CombatBehaviorSavedData.h, CombatBehaviorExpression.h and FreeFunction_4270d0.h, labelled there, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code, of which no text stands in this file).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original; the class names and template arguments are from the image's run-time type information, the bodies from the pinned image listing
// CombatBehaviorTreeCloseMovement, CombatBehaviorChildSelector, CombatBehaviorCircleDistant, CombatBehaviorSurround: EXE_RTTI
// CheckShouldFallbackToRanged: CRASHLOGGER_PDB(59818@2026.10.24)
// kRandomNodeFormat_18ed420, RandomNode, a_name, a_chance, a_node, Function8f1e00, Function8f1ec0, Function8f2080, Function8f2090, a_actor, kText_195a8c8, kText_195a8e0, kText_195a8f0, kText_195a908, kText_195a928, kText_195a940, kText_195a948, kText_195a958, kText_195a968, kText_195a980, kText_195a9a8, kText_195a9b8, kText_195a9d8, kText_195a9f8, kText_195aa04, kText_195aa10: GUESS(low)
// CombatBehaviorTree_8c4bd0, BuildTree, CreateTree, CreateNode, CreateContextNode, TreeBuilder, ValueNode, ConditionalNode, MemberFunc, Func, GetNode, CombatBehaviorTreeNode: from skyrim/ai/combat/CombatBehaviorTree_8c4bd0.h and skyrim/ai/combat/CombatBehaviorTreeNode_8752f0.h, labelled there
// Function4270d0: from unmapped/support/FreeFunction_4270d0.h, labelled there
// CombatBehaviorTree, CombatBehaviorAttacker, Actor: from skyrim/ai/combat/CombatBehaviorExpression.h, labelled there
// CombatBehaviorAdvance, CombatBehaviorBackoff, CombatBehaviorCircle, CombatBehaviorContextCloseMovement, CombatBehaviorFallback, CombatBehaviorFallbackSelector, CombatBehaviorFallbackToRanged, CombatBehaviorIdle, CombatBehaviorRepeat, CombatBehaviorReposition, NextChildSelector, RandomValueChildSelector, Function882350, Function882580, ConditionalChildSelector: from skyrim/ai/combat/CombatBehaviorSavedData.h, labelled there
#pragma once

#include "CombatBehaviorExpression.h"
#include "CombatBehaviorSavedData.h"
#include "CombatBehaviorTree_8c4bd0.h"
#include "../../../unmapped/support/FreeFunction_4270d0.h"

class CombatBehaviorCircleDistant;
class CombatBehaviorSurround;
class ConditionalChildSelector;
template <class T>
class CombatBehaviorChildSelector;

// The texts are defined in the image; the tree only needs their addresses.
extern const char kText_195a8c8[];  // 0x195a8c8, the name of a node for CombatBehaviorContextCloseMovement
extern const char kText_195a8e0[];  // 0x195a8e0, the name of a node for CombatBehaviorRepeat
extern const char kText_195a8f0[];  // 0x195a8f0, the name of a node for CombatBehaviorChildSelector<ConditionalChildSelector>
extern const char kText_195a908[];  // 0x195a908, the name of a node for CombatBehaviorFallbackSelector<NextChildSelector>
extern const char kText_195a928[];  // 0x195a928, the name of a node for CombatBehaviorFallbackToRanged
extern const char kText_195a940[];  // 0x195a940, the name of a node for CombatBehaviorAdvance
extern const char kText_195a948[];  // 0x195a948, the name of two nodes for CombatBehaviorSurround
extern const char kText_195a958[];  // 0x195a958, the name of a node for CombatBehaviorCircleDistant
extern const char kText_195a968[];  // 0x195a968, the name of three nodes for CombatBehaviorIdle
extern const char kText_195a980[];  // 0x195a980, the name of a node for CombatBehaviorFallbackSelector<NextChildSelector>
extern const char kText_195a9a8[];  // 0x195a9a8, the name of a node for CombatBehaviorReposition
extern const char kText_195a9b8[];  // 0x195a9b8, the name of a node for CombatBehaviorFallbackSelector<NextChildSelector>
extern const char kText_195a9d8[];  // 0x195a9d8, the name of a node for CombatBehaviorChildSelector<RandomValueChildSelector>
extern const char kText_195a9f8[];  // 0x195a9f8, the name of a node for CombatBehaviorFallback
extern const char kText_195aa04[];  // 0x195aa04, the name of a node for CombatBehaviorCircle
extern const char kText_195aa10[];  // 0x195aa10, the name of a node for CombatBehaviorBackoff

float Function8f1e00(Actor* a_actor);  // callee at 0x8f1e00
float Function8f1ec0(Actor* a_actor);  // callee at 0x8f1ec0
float Function8f2080();  // callee at 0x8f2080
float Function8f2090(Actor* a_actor);  // callee at 0x8f2090

extern const char kRandomNodeFormat_18ed420[];  // 0x18ed420, defined in the image; the format of the name of a node that is entered by chance

// These instances have bodies of their own in the image and are called there.
// noinline: the target calls this instance out of line
template <>
CombatBehaviorTreeNode* CombatBehaviorTree_8c4bd0::CreateNode<CombatBehaviorFallbackSelector<NextChildSelector>>();  // callee at 0x8879b0
// noinline: the target calls this instance out of line
template <>
CombatBehaviorTreeNode* CombatBehaviorTree_8c4bd0::CreateNode<CombatBehaviorSurround>();  // callee at 0x887a40

// Guess from its name: the tree of an actor that moves while it fights at close range.
class CombatBehaviorTreeCloseMovement : public CombatBehaviorTree_8c4bd0
{
public:
    // Names a node that is entered with the given chance.
    template <class CHANCE>
    static TreeBuilder RandomNode(const char* a_name, const CHANCE& a_chance, CombatBehaviorTreeNode* a_node)
    {
        return ConditionalNode(a_name, Func(Function4270d0, a_chance), a_node, true, kRandomNodeFormat_18ed420);
    }

    void BuildTree() override;  // 00, compared: 0x885fa0
};
