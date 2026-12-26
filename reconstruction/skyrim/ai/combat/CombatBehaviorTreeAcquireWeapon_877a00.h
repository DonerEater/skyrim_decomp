// Source exposure: mixed (the image's run-time type information; the pinned image listing; declarations of CombatBehaviorTree_8c4bd0.h, CombatBehaviorTreeNode_8752f0.h, CombatBehaviorSavedData.h and CombatBehaviorAcquireItem.h, labelled there; the Fallout 4 sibling, named by the origin check only).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original; the class names and template arguments are from the image's run-time type information, the bodies from the pinned image listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140840000_e_f4.cpp:657 resembles CombatBehaviorTreeNodeObject3::CombatBehaviorTreeNodeObject3 (named by the origin check; nothing was adapted from it; CC0-1.0)
// CombatBehaviorTreeAcquireWeapon: EXE_RTTI STANDIN; the class of CombatBehaviorTreeRanged_912d0.h, which declares only its constructor there and not BuildTree
// CombatBehaviorTreeNodeObject3: EXE_RTTI STANDIN; a view of the node class of CombatBehaviorTreeNodeObject_55f3e0.h, which lacks a constructor with the three arguments and whose base declares no constructor
// arg0, arg1, arg2, a_arg0, a_arg1, a_arg2, kAcquireFlagUnk4, kAimPriorityUnk4, kText_1837610, kText_1845aa8, kText_1957c58, kText_1957c70, kText_1957c88, kText_1957c98, kText_1957cb8, kText_1957cd0, kText_1957ce0, kText_1957cf8, kText_1957d08, kText_1957d20, kText_1957d38, kText_1957d48, kText_1957d60, kText_1957d70, kText_1b58020: GUESS(low)
// CombatBehaviorTree_8c4bd0, CombatBehaviorTreeHeapNode, BuildTree, CreateTree, CreateNode, CreateContextNode, TreeBuilder, ConditionalNode, MemberFunc, GetNode, CombatBehaviorTreeNode: from skyrim/ai/combat/CombatBehaviorTree_8c4bd0.h and skyrim/ai/combat/CombatBehaviorTreeNode_8752f0.h, labelled there
// CombatAcquireItem, CombatBehaviorAcquireItem, CombatBehaviorContextAcquireWeapon, CombatBehaviorFindWeapon, Function879e60, Function879ed0, Function879ee0, Function879ef0: from skyrim/ai/combat/CombatBehaviorAcquireItem.h, labelled there
// BSFixedString, FLAG, PRIORITY, CombatAimController, CombatBehaviorAcquireResource, CombatBehaviorDisableAim, CombatBehaviorFollowPath, CombatBehaviorIdle, CombatBehaviorParallel, CombatBehaviorRepeat, CombatBehaviorSequence: from skyrim/ai/combat/CombatBehaviorSavedData.h, labelled there
// Adapted bodies: none known in this unit; the included CombatBehaviorSavedData.h names its own. The origin check reports CombatBehaviorTreeNodeObject3::CombatBehaviorTreeNodeObject3 as similar to momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140840000_e_f4.cpp:657 (CC0-1.0)
#pragma once

#include "CombatBehaviorAcquireItem.h"
#include "CombatBehaviorSavedData.h"
#include "CombatBehaviorTree_8c4bd0.h"

// The texts are defined in the image; the tree only needs their addresses.
extern const char kText_1837610[];  // 0x1837610, the name of a resource the tree acquires
extern const char kText_1845aa8[];  // 0x1845aa8, the name of a resource the tree acquires
extern const char kText_1957c58[];  // 0x1957c58, the name of a node for CombatBehaviorContextAcquireWeapon
extern const char kText_1957c70[];  // 0x1957c70, the name of a node for CombatBehaviorSequence
extern const char kText_1957c88[];  // 0x1957c88, the name of a node for CombatBehaviorFindWeapon
extern const char kText_1957c98[];  // 0x1957c98, the name of a node for CombatBehaviorAcquireResource
extern const char kText_1957cb8[];  // 0x1957cb8, the name of a node for CombatBehaviorParallel
extern const char kText_1957cd0[];  // 0x1957cd0, the name of a node for CombatBehaviorDisableAim
extern const char kText_1957ce0[];  // 0x1957ce0, the name of a node for CombatBehaviorSequence
extern const char kText_1957cf8[];  // 0x1957cf8, the name of a node for CombatBehaviorFollowPath
extern const char kText_1957d08[];  // 0x1957d08, the name of a node for CombatBehaviorAcquireResource
extern const char kText_1957d20[];  // 0x1957d20, the name of a node for CombatBehaviorSequence
extern const char kText_1957d38[];  // 0x1957d38, the name of a node for CombatBehaviorAcquireItem
extern const char kText_1957d48[];  // 0x1957d48, the name of a node for CombatBehaviorSequence
extern const char kText_1957d60[];  // 0x1957d60, the name of a node for CombatBehaviorAcquireItem
extern const char kText_1957d70[];  // 0x1957d70, the name of a node for CombatBehaviorIdle
extern const char kText_1b58020[];  // 0x1b58020, the name of a node for CombatBehaviorRepeat

constexpr CombatBehaviorAcquireResource::FLAG kAcquireFlagUnk4 = static_cast<CombatBehaviorAcquireResource::FLAG>(4);
constexpr CombatAimController::PRIORITY kAimPriorityUnk4 = static_cast<CombatAimController::PRIORITY>(4);

// A node that builds its behavior with three arguments.
template <class T, class ARG0, class ARG1, class ARG2>
class CombatBehaviorTreeNodeObject3 : public CombatBehaviorTreeHeapNode
{
public:
    // Keeps the arguments until the behavior is built.
    CombatBehaviorTreeNodeObject3(const ARG0& a_arg0, const ARG1& a_arg1, const ARG2& a_arg2) : arg0(a_arg0), arg1(a_arg1), arg2(a_arg2) {}
    ~CombatBehaviorTreeNodeObject3() override;

    ARG0 arg0;  // 28
    ARG1 arg1;
    ARG2 arg2;
};

// These instances have bodies of their own in the image and are called there.
// noinline: the target calls this instance out of line
template <>
CombatBehaviorTreeNode* CombatBehaviorTree_8c4bd0::CreateNode<CombatBehaviorSequence>();  // callee at 0x878770

// Guess from its name: the tree of an actor that looks for a weapon and fetches it.
class CombatBehaviorTreeAcquireWeapon : public CombatBehaviorTree_8c4bd0
{
public:
    using CombatBehaviorTree_8c4bd0::CreateNode;

    // Makes a node whose behavior takes three arguments.
    template <class T, class ARG0, class ARG1, class ARG2>
    static CombatBehaviorTreeNode* CreateNode(const ARG0& a_arg0, const ARG1& a_arg1, const ARG2& a_arg2)
    {
        return new CombatBehaviorTreeNodeObject3<T, ARG0, ARG1, ARG2>(a_arg0, a_arg1, a_arg2);
    }

    void BuildTree() override;  // 00, compared: 0x877a00
};
