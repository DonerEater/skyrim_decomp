// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; declarations of CombatBehaviorTree_8c4bd0.h, CombatBehaviorTreeNode_8752f0.h, CombatBehaviorSavedData.h, CombatPath.h, CombatBlackboardFlag_b04e0.h, CombatBehaviorTreeActionEquipmentSelector_87a740.h and CombatBehaviorTreeNodeObject2_8d4770.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: follows the merged unit CombatBehaviorTreeAcquireWeapon_877a00 (skyrim/ai/combat) in the form of the tree; the nodes, their order and their arguments are from the pinned image listing, the class names and template arguments from the image's run-time type information
// CombatBehaviorTreeUseCover: EXE_RTTI STANDIN; a second declaration of the class of the same name in CombatBehaviorTreeLowCombat_afad0.h, where it has a constructor and no BuildTree
// CombatBehaviorAttackFromCover: EXE_RTTI
// CombatBehaviorContextCover: EXE_RTTI STANDIN; a view of the class of the same name in CombatPath.h, which cannot be included here: its CombatPath is a second definition of the one of CombatBehaviorExpression.h. The class there also has Function8a0d90 and the member coverLocation.
// CombatBehaviorContextCover::Function8d3180: GUESS(low); the merged CombatPath.h declares it under this name
// CreateEvaluateNode, coverCheck, a_function, a_arg0, a_arg1, kRepeatFlagsUnk1, kRepeatDelay, kText_1966e88, kText_1966e98, kText_1966eb0, kText_1966ec0, kText_1966ed8, kText_1966ef0, kText_1966f08, kText_1966f20, kText_1966f38, kText_1b58020: GUESS(low)
// CombatBehaviorTree_8c4bd0, BuildTree, CreateTree, CreateNode, CreateContextNode, TreeBuilder, MemberFunc, CombatBehaviorExpression, GetNode: from skyrim/ai/combat/CombatBehaviorTree_8c4bd0.h, labelled there
// CombatBehaviorTreeNodeEvaluateFunction, CombatBehaviorTreeNodeObject2: from skyrim/ai/combat/CombatBehaviorTreeActionEquipmentSelector_87a740.h and skyrim/ai/combat/CombatBehaviorTreeNodeObject2_8d4770.h, labelled there
// CombatBlackboardFlag, g_usingCoverFlag3255838: from skyrim/ai/combat/CombatBlackboardFlag_b04e0.h, labelled there
// CombatBehaviorEnableBlackboardFlag, CombatBehaviorFindCover, CombatBehaviorParallel, CombatBehaviorRepeat, FLAGS, CombatBehaviorSequence, CombatBehaviorWaitBehindCover: from skyrim/ai/combat/CombatBehaviorSavedData.h, labelled there
#pragma once

#include "CombatBehaviorSavedData.h"
#include "CombatBehaviorTreeActionEquipmentSelector_87a740.h"
#include "CombatBehaviorTreeNodeObject2_8d4770.h"
#include "CombatBehaviorTree_8c4bd0.h"
#include "CombatBlackboardFlag_b04e0.h"

class CombatBehaviorAttackFromCover;

// The context of the behaviors that fight from cover.
class CombatBehaviorContextCover
{
public:
    bool Function8d3180() const;  // callee at 0x8d3180
};

// The texts are defined in the image; the tree only needs their addresses.
extern const char kText_1966e88[];  // 0x1966e88, the name of a node for CombatBehaviorContextCover
extern const char kText_1966e98[];  // 0x1966e98, the name of a node for CombatBehaviorSequence
extern const char kText_1966eb0[];  // 0x1966eb0, the name of a node for CombatBehaviorFindCover
extern const char kText_1966ec0[];  // 0x1966ec0, the name of a node for CombatBehaviorEnableBlackboardFlag
extern const char kText_1966ed8[];  // 0x1966ed8, the name of a node for CombatBehaviorParallel
extern const char kText_1966ef0[];  // 0x1966ef0, the name of a node for CombatBehaviorRepeat
extern const char kText_1966f08[];  // 0x1966f08, the name of a node for CombatBehaviorSequence
extern const char kText_1966f20[];  // 0x1966f20, the name of a node for CombatBehaviorWaitBehindCover
extern const char kText_1966f38[];  // 0x1966f38, the name of a node for CombatBehaviorAttackFromCover
extern const char kText_1b58020[];  // 0x1b58020, an empty name, of a node for CombatBehaviorRepeat

constexpr CombatBehaviorRepeat::FLAGS kRepeatFlagsUnk1 = static_cast<CombatBehaviorRepeat::FLAGS>(1);
constexpr float kRepeatDelay = 0.5f;

// Guess from its name: the tree of an actor that fights from behind cover.
class CombatBehaviorTreeUseCover : public CombatBehaviorTree_8c4bd0
{
public:
    using CombatBehaviorTree_8c4bd0::CreateNode;

    // Makes a node whose behavior takes two arguments.
    template <class T, class ARG0, class ARG1>
    static CombatBehaviorTreeNode* CreateNode(const ARG0& a_arg0, const ARG1& a_arg1)
    {
        return new CombatBehaviorTreeNodeObject2<T, ARG0, ARG1>(a_arg0, a_arg1);
    }

    // Makes a node that evaluates the given function.
    template <class E>
    static CombatBehaviorTreeNode* CreateEvaluateNode(const CombatBehaviorExpression<E>& a_function)
    {
        return new CombatBehaviorTreeNodeEvaluateFunction<CombatBehaviorExpression<E>>(a_function);
    }

    void BuildTree() override;  // 00, compared: 0x8d4770
};
