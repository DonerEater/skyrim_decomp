// Source exposure: mixed (the image's run-time type information; the pinned image listing; declarations of CombatBehaviorTree_8c4bd0.h, CombatBehaviorTreeNode_8752f0.h, CombatBehaviorSavedData.h and CombatBehaviorExpression.h, labelled there; the Fallout 4 sibling, named by the origin check only).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original; the class names and template arguments are from the image's run-time type information, the bodies from the pinned image listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410d0000_9_f4.cpp:321 resembles CombatBehaviorTreeNodeEvaluateFunction::CombatBehaviorTreeNodeEvaluateFunction (named by the origin check; nothing was adapted from it; CC0-1.0)
// CombatBehaviorTreeActionEquipmentSelector: EXE_RTTI STANDIN; the class of CombatBehaviorTreeRanged_912d0.h, which declares only its constructor there and not BuildTree
// CombatBehaviorChildSelector, CombatBehaviorEquipObject, CombatBehaviorEquipRangedWeapon, CombatBehaviorEquipShout, CombatBehaviorEquipSpell, CombatBehaviorPause: EXE_RTTI
// CombatBehaviorTreeNodeEvaluateFunction: EXE_RTTI STANDIN; a view of the node class of CombatBehaviorTreeConditionalNode_55f290.h, which lacks a constructor with the expression and whose base declares no constructor
// CreateEvaluateNode, a_function, expression, a_expression, kItemTypeNone, kItemTypeMelee, kItemTypeRanged, kItemTypeShield, kItemTypeMagic, kItemTypeShout, kItemTypeStaff, kItemTypePotion, kItemTypeScroll, kText_181459c, kText_1845408, kText_18628a0, kText_18ecda8, kText_1958700, kText_1958728, kText_1958758, kText_1958768, kText_1958788, kText_1958798, kText_19587a8, kText_19587b0, kText_19587c0, kText_19587d0, kText_19587e0, kText_19587f0, kText_1958800, kText_1958810, kText_1958820, kText_1958830, kText_1958840, kText_1958850, kText_1958860, kText_1958870, kText_1958880, kText_1958890, kText_19588a0, kText_19588b0, kText_19588c0, kText_19588d0, kText_19588e0, kText_19588f0, kText_1958900, kText_1958910, kText_1958920, kText_1958930: GUESS(low)
// CombatBehaviorTree_8c4bd0, CombatBehaviorTreeHeapNode, BuildTree, CreateTree, CreateNode, CreateLink, TreeBuilder, ValueNode, ConditionalNode, MemberFunc, GetNode, CombatBehaviorTreeNode: from skyrim/ai/combat/CombatBehaviorTree_8c4bd0.h and skyrim/ai/combat/CombatBehaviorTreeNode_8752f0.h, labelled there
// CombatBehaviorDynamicConditionalNode, CombatBehaviorEquipContext, CombatBehaviorRepeat, CombatBehaviorSequence, CombatInventoryItem, EquipItem, Function88ccf0, Function88cde0, Function88ce80, TYPE, ValueChildSelector: from skyrim/ai/combat/CombatBehaviorSavedData.h, labelled there
// CombatBehaviorExpression: from skyrim/ai/combat/CombatBehaviorExpression.h, labelled there
// Adapted bodies: none known in this unit; the included CombatBehaviorSavedData.h names its own. The origin check reports CombatBehaviorTreeNodeEvaluateFunction::CombatBehaviorTreeNodeEvaluateFunction as similar to momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410d0000_9_f4.cpp:321 (CC0-1.0)
#pragma once

#include "CombatBehaviorExpression.h"
#include "CombatBehaviorSavedData.h"
#include "CombatBehaviorTree_8c4bd0.h"

class CombatBehaviorEquipObject;
class CombatBehaviorEquipRangedWeapon;
class CombatBehaviorEquipShout;
class CombatBehaviorEquipSpell;
class CombatBehaviorPause;
template <class T>
class CombatBehaviorChildSelector;

// The texts are defined in the image; the tree only needs their addresses.
extern const char kText_181459c[];  // 0x181459c, the name of a linked tree
extern const char kText_1845408[];  // 0x1845408, the name of a linked tree
extern const char kText_18628a0[];  // 0x18628a0, the name of a linked tree
extern const char kText_18ecda8[];  // 0x18ecda8, the name of a linked tree
extern const char kText_1958700[];  // 0x1958700, the name of two nodes for CombatBehaviorRepeat
extern const char kText_1958728[];  // 0x1958728, the name of a node for CombatBehaviorDynamicConditionalNode
extern const char kText_1958758[];  // 0x1958758, the name of a node for CombatBehaviorSequence
extern const char kText_1958768[];  // 0x1958768, the name of a node for CombatBehaviorChildSelector<ValueChildSelector>
extern const char kText_1958788[];  // 0x1958788, the name of a node for CombatBehaviorSequence
extern const char kText_1958798[];  // 0x1958798, the name of a node for CombatBehaviorEquipObject and the name of a node for CombatBehaviorEquipRangedWeapon
extern const char kText_19587a8[];  // 0x19587a8, the name of a linked tree
extern const char kText_19587b0[];  // 0x19587b0, the name of a node for a link to another tree
extern const char kText_19587c0[];  // 0x19587c0, the name of a node for CombatBehaviorSequence
extern const char kText_19587d0[];  // 0x19587d0, the name of a node for a link to another tree
extern const char kText_19587e0[];  // 0x19587e0, the name of a node for CombatBehaviorSequence
extern const char kText_19587f0[];  // 0x19587f0, the name of a node for CombatBehaviorEquipObject
extern const char kText_1958800[];  // 0x1958800, the name of a node for a link to another tree
extern const char kText_1958810[];  // 0x1958810, the name of a node for CombatBehaviorSequence
extern const char kText_1958820[];  // 0x1958820, the name of a node for CombatBehaviorEquipSpell
extern const char kText_1958830[];  // 0x1958830, the name of a node for a link to another tree
extern const char kText_1958840[];  // 0x1958840, the name of a node for CombatBehaviorSequence
extern const char kText_1958850[];  // 0x1958850, the name of a node for the function called once
extern const char kText_1958860[];  // 0x1958860, the name of a linked tree
extern const char kText_1958870[];  // 0x1958870, the name of a node for a link to another tree
extern const char kText_1958880[];  // 0x1958880, the name of a node for CombatBehaviorSequence
extern const char kText_1958890[];  // 0x1958890, the name of a node for CombatBehaviorEquipShout
extern const char kText_19588a0[];  // 0x19588a0, the name of a node for a link to another tree
extern const char kText_19588b0[];  // 0x19588b0, the name of a node for CombatBehaviorSequence
extern const char kText_19588c0[];  // 0x19588c0, the name of a node for CombatBehaviorEquipObject
extern const char kText_19588d0[];  // 0x19588d0, the name of a node for a link to another tree
extern const char kText_19588e0[];  // 0x19588e0, the name of a node for CombatBehaviorSequence
extern const char kText_19588f0[];  // 0x19588f0, the name of a node for CombatBehaviorEquipObject
extern const char kText_1958900[];  // 0x1958900, the name of a node for a link to another tree
extern const char kText_1958910[];  // 0x1958910, the name of a node for CombatBehaviorSequence
extern const char kText_1958920[];  // 0x1958920, the name of a node for the function called once
extern const char kText_1958930[];  // 0x1958930, the name of a node for CombatBehaviorPause

// The kinds of an item; the names are guesses from the names of the nodes that stand for them.
constexpr CombatInventoryItem::TYPE kItemTypeNone = static_cast<CombatInventoryItem::TYPE>(0);
constexpr CombatInventoryItem::TYPE kItemTypeMelee = static_cast<CombatInventoryItem::TYPE>(1);
constexpr CombatInventoryItem::TYPE kItemTypeRanged = static_cast<CombatInventoryItem::TYPE>(2);
constexpr CombatInventoryItem::TYPE kItemTypeShield = static_cast<CombatInventoryItem::TYPE>(3);
constexpr CombatInventoryItem::TYPE kItemTypeMagic = static_cast<CombatInventoryItem::TYPE>(4);
constexpr CombatInventoryItem::TYPE kItemTypeShout = static_cast<CombatInventoryItem::TYPE>(5);
constexpr CombatInventoryItem::TYPE kItemTypeStaff = static_cast<CombatInventoryItem::TYPE>(6);
constexpr CombatInventoryItem::TYPE kItemTypePotion = static_cast<CombatInventoryItem::TYPE>(7);
constexpr CombatInventoryItem::TYPE kItemTypeScroll = static_cast<CombatInventoryItem::TYPE>(8);

// A node that calls its function once and fails when the result is false.
template <class EXPRESSION>
class CombatBehaviorTreeNodeEvaluateFunction : public CombatBehaviorTreeHeapNode
{
public:
    explicit CombatBehaviorTreeNodeEvaluateFunction(const EXPRESSION& a_expression) : expression(a_expression) {}
    ~CombatBehaviorTreeNodeEvaluateFunction() override;

    EXPRESSION expression;  // 28
};

// These instances have bodies of their own in the image and are called there.
// noinline: the target calls this instance out of line
template <>
CombatBehaviorTreeNode* CombatBehaviorTree_8c4bd0::CreateNode<CombatBehaviorSequence>();  // callee at 0x878770
// noinline: the target calls this instance out of line
template <>
CombatBehaviorTreeNode* CombatBehaviorTree_8c4bd0::CreateNode<CombatBehaviorEquipObject>();  // callee at 0x87be90
// noinline: the target calls this instance out of line
template <>
CombatBehaviorTreeNode* CombatBehaviorTree_8c4bd0::CreateNode<CombatBehaviorRepeat>();  // callee at 0x87bf20

// Guess from its name: the tree of an actor that chooses what to fight with.
class CombatBehaviorTreeActionEquipmentSelector : public CombatBehaviorTree_8c4bd0
{
public:
    // Makes a node that calls the given function once.
    template <class E>
    static CombatBehaviorTreeNode* CreateEvaluateNode(const CombatBehaviorExpression<E>& a_function)
    {
        return new CombatBehaviorTreeNodeEvaluateFunction<CombatBehaviorExpression<E>>(a_function);
    }

    void BuildTree() override;  // 00, compared: 0x87a740
};
