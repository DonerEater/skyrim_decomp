// Source exposure: mixed (the image's run-time type information; the pinned image listing; through CombatBehaviorTree_8c4bd0.h, CombatBehaviorSavedData.h, CombatBehaviorExpression.h and CombatBehaviorSearch.h, labelled there, CrashLogger PDB names, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code, of which no text stands in this file).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original; the class names and template arguments are from the image's run-time type information, the bodies from the pinned image listing
// CombatBehaviorTreeSearch, CombatBehaviorForceFail, CombatBehaviorSearchCenter, CombatBehaviorSearchWander: EXE_RTTI
// CombatBehaviorTreeNodeUpdateFunction: EXE_RTTI STANDIN; a view of the node class of the same name, whose merged form derives from a base without a constructor
// expression, CreateUpdateNode, a_expression, kSearchPriorityLow, kSearchPriorityHigh, g_setting20a3ae8, g_setting20a3c20, g_setting20a3c38, Function8ce1d0, a_setting, kText_1837640, kText_1965970, kText_1965980, kText_1965990, kText_19659a8, kText_19659b8, kText_19659c8, kText_19659d8, kText_19659e8, kText_1965a08, kText_1965a18, kText_1965a28, kText_1965a38, kText_1965a48, kText_1965a58, kText_1965a70, kText_1965a88, kText_1b58020, kText_1b59d38: GUESS(low)
// CombatBehaviorTree_8c4bd0, CombatBehaviorTreeHeapNode, BuildTree, CreateTree, CreateNode, CreateContextNode, TreeBuilder, ConditionalNode, MemberFunc, Func, GetNode, CombatBehaviorTreeNode: from skyrim/ai/combat/CombatBehaviorTree_8c4bd0.h and skyrim/ai/combat/CombatBehaviorTreeNode_8752f0.h, labelled there
// CombatBehaviorContextSearch, CombatBehaviorSearch, CombatBehaviorSearchLocation, CombatBehaviorSearchInvestigateDoor, COMBAT_SEARCH_PRIORITY, Function8c67c0, Function8d0670: from skyrim/ai/combat/CombatBehaviorSearch.h, labelled there
// CombatBehaviorFallbackSelector, CombatBehaviorIdle, CombatBehaviorParallel, CombatBehaviorRepeat, CombatBehaviorSequence, NextChildSelector: from skyrim/ai/combat/CombatBehaviorSavedData.h, labelled there
// GameSettingCollection, SettingT: from skyrim/ai/combat/CombatBehaviorExpression.h, labelled there
#pragma once

#include <cstdint>

#include "CombatBehaviorExpression.h"
#include "CombatBehaviorSearch.h"
#include "CombatBehaviorSavedData.h"
#include "CombatBehaviorTree_8c4bd0.h"

class CombatBehaviorForceFail;
class CombatBehaviorSearchCenter;
class CombatBehaviorSearchWander;

// The texts are defined in the image; the tree only needs their addresses.
extern const char kText_1837640[];  // 0x1837640, the name of a node for CombatBehaviorIdle
extern const char kText_1965970[];  // 0x1965970, the name of a node for CombatBehaviorContextSearch
extern const char kText_1965980[];  // 0x1965980, the name of two nodes for CombatBehaviorSequence
extern const char kText_1965990[];  // 0x1965990, the name of a node for CombatBehaviorIdle
extern const char kText_19659a8[];  // 0x19659a8, the name of a node for CombatBehaviorRepeat
extern const char kText_19659b8[];  // 0x19659b8, the name of a node for CombatBehaviorParallel
extern const char kText_19659c8[];  // 0x19659c8, the name of a node for CombatBehaviorFallbackSelector<NextChildSelector>
extern const char kText_19659d8[];  // 0x19659d8, the name of a node for CombatBehaviorSearchLocation
extern const char kText_19659e8[];  // 0x19659e8, the name of a node for CombatBehaviorSearchLocation
extern const char kText_1965a08[];  // 0x1965a08, the name of a node for CombatBehaviorSearchWander
extern const char kText_1965a18[];  // 0x1965a18, the name of a node for CombatBehaviorSearchCenter
extern const char kText_1965a28[];  // 0x1965a28, the name of a node for CombatBehaviorSequence
extern const char kText_1965a38[];  // 0x1965a38, the name of a node for CombatBehaviorIdle
extern const char kText_1965a48[];  // 0x1965a48, the name of a node for CombatBehaviorForceFail
extern const char kText_1965a58[];  // 0x1965a58, the name of a node for CombatBehaviorFallbackSelector<NextChildSelector>
extern const char kText_1965a70[];  // 0x1965a70, the name of a node for CombatBehaviorSearchInvestigateDoor
extern const char kText_1965a88[];  // 0x1965a88, the name of a node for CombatBehaviorIdle
extern const char kText_1b58020[];  // 0x1b58020, the name of a node for the function called at each update
extern const char kText_1b59d38[];  // 0x1b59d38, the name of a node for CombatBehaviorSearch

// The settings of the game that the nodes read.
extern SettingT<GameSettingCollection> g_setting20a3ae8;  // 0x20a3ae8, defined in the image
extern SettingT<GameSettingCollection> g_setting20a3c20;  // 0x20a3c20, defined in the image
extern SettingT<GameSettingCollection> g_setting20a3c38;  // 0x20a3c38, defined in the image

float Function8ce1d0(SettingT<GameSettingCollection>* a_setting);  // callee at 0x8ce1d0

// guess: the two priorities that the nodes of the search get; only the numbers are known.
constexpr COMBAT_SEARCH_PRIORITY kSearchPriorityLow = static_cast<COMBAT_SEARCH_PRIORITY>(0);
constexpr COMBAT_SEARCH_PRIORITY kSearchPriorityHigh = static_cast<COMBAT_SEARCH_PRIORITY>(30);

// Guess from its name: a node that calls its function at each update.
template <class EXPRESSION>
class CombatBehaviorTreeNodeUpdateFunction : public CombatBehaviorTreeHeapNode
{
public:
    explicit CombatBehaviorTreeNodeUpdateFunction(EXPRESSION a_expression) : expression(a_expression) {}
    ~CombatBehaviorTreeNodeUpdateFunction() override;

    EXPRESSION expression;  // 28
};

// These instances have bodies of their own in the image and are called there.
// noinline: the target calls this instance out of line
template <>
CombatBehaviorTreeNode* CombatBehaviorTree_8c4bd0::CreateNode<CombatBehaviorSequence>();  // callee at 0x878770
// noinline: the target calls this instance out of line
template <>
CombatBehaviorTreeNode* CombatBehaviorTree_8c4bd0::CreateNode<CombatBehaviorFallbackSelector<NextChildSelector>>();  // callee at 0x8879b0

// Guess from its name: the tree of an actor that searches for a target it has lost.
class CombatBehaviorTreeSearch : public CombatBehaviorTree_8c4bd0
{
public:
    // Makes a node that calls the given function at each update.
    template <class EXPRESSION>
    static CombatBehaviorTreeNode* CreateUpdateNode(EXPRESSION a_expression)
    {
        return new CombatBehaviorTreeNodeUpdateFunction<EXPRESSION>(a_expression);
    }

    void BuildTree() override;  // 00, compared: 0x8c8b10
};
