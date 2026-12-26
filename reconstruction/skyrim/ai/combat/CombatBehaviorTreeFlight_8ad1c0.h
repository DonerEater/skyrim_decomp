// Source exposure: mixed (the image's run-time type information; the pinned image listing; through CombatBehaviorTree_8c4bd0.h, CombatBehaviorSavedData.h, CombatBehaviorExpression.h and SettingT.h, labelled there, CrashLogger PDB names, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code, of which no text stands in this file).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original; the class names and template arguments are from the image's run-time type information, the bodies from the pinned image listing
// CombatBehaviorTreeFlight, CombatBehaviorDiveBomb, CombatBehaviorOrbitDistant, CombatBehaviorTakeoff: EXE_RTTI
// CombatBehaviorTreeNodeCondition: EXE_RTTI STANDIN; a view of the node class of the same name, whose merged form derives from a base without a constructor
// expression, ConditionNode, a_name, a_expression, a_condition, kFlyStateCruise, kFlyStatePerch, kRepeatFlagsUnk2, GetSettingValue, a_setting, g_setting20a2978, g_setting20a2990, Function8ae790, Function8ae7d0, Function8f2310, Function8f2340, Function8f23b0, Function8f2420, Function8f2490, a_actor, a_target, kText_1803ff0, kText_18c8898, kText_18c88bc, kText_19604f8, kText_1960508, kText_1960510, kText_1960520, kText_1960530, kText_1960550, kText_1960560, kText_1960570, kText_1960580, kText_1960590, kText_19605a0, kText_19605b0, kText_19605c0, kText_19605d0, kText_19605e8, kText_1960600, kText_1960610, kText_1960620, kText_1960630, kText_1960640: GUESS(low)
// CombatBehaviorTree_8c4bd0, CombatBehaviorTreeHeapNode, BuildTree, CreateTree, CreateNode, TreeBuilder, ValueNode, ConditionalNode, MemberFunc, Func, GetNode, CombatBehaviorTreeNode: from skyrim/ai/combat/CombatBehaviorTree_8c4bd0.h and skyrim/ai/combat/CombatBehaviorTreeNode_8752f0.h, labelled there
// SettingT, data, f: from bsmain/SettingT.h, labelled there
// CombatBehaviorTree, CombatBehaviorAttacker, CombatBehaviorTarget, Actor, ActorState, CombatBehaviorExpression, Function673bb0, Function8b0db0, Function8b0dc0, GameSettingCollection, FLY_STATE: from skyrim/ai/combat/CombatBehaviorExpression.h, labelled there
// CombatBehaviorDynamicSelector, CombatBehaviorFallbackSelector, CombatBehaviorGroundAttack, CombatBehaviorHover, CombatBehaviorLand, CombatBehaviorLandNearby, CombatBehaviorOrbit, CombatBehaviorPerchAttack, CombatBehaviorRepeat, CombatBehaviorSequence, NextChildSelector, WeightedRandomChildSelector, CombatBehaviorFlyingAttack, ConditionalChildSelector, FLAGS: from skyrim/ai/combat/CombatBehaviorSavedData.h, labelled there
#pragma once

#include "CombatBehaviorExpression.h"
#include "CombatBehaviorSavedData.h"
#include "CombatBehaviorTree_8c4bd0.h"
#include "../../../bsmain/SettingT.h"

class CombatBehaviorDiveBomb;
class CombatBehaviorFlyingAttack;
class CombatBehaviorOrbitDistant;
class CombatBehaviorTakeoff;
class ConditionalChildSelector;

// The texts are defined in the image; the tree only needs their addresses.
extern const char kText_1803ff0[];  // 0x1803ff0, the name of a node for CombatBehaviorLand
extern const char kText_18c8898[];  // 0x18c8898, the name of a node for CombatBehaviorHover
extern const char kText_18c88bc[];  // 0x18c88bc, the name of a node for CombatBehaviorOrbit
extern const char kText_19604f8[];  // 0x19604f8, the name of a node for CombatBehaviorSequence
extern const char kText_1960508[];  // 0x1960508, the name of a node for CombatBehaviorTakeoff
extern const char kText_1960510[];  // 0x1960510, the name of a node for CombatBehaviorDynamicSelector<ConditionalChildSelector>
extern const char kText_1960520[];  // 0x1960520, the name of a node for CombatBehaviorRepeat
extern const char kText_1960530[];  // 0x1960530, the name of a node for CombatBehaviorFallbackSelector<NextChildSelector>
extern const char kText_1960550[];  // 0x1960550, the name of a node for CombatBehaviorOrbitDistant
extern const char kText_1960560[];  // 0x1960560, the name of a node for CombatBehaviorSequence
extern const char kText_1960570[];  // 0x1960570, the name of a node for CombatBehaviorFallbackSelector<WeightedRandomChildSelector>
extern const char kText_1960580[];  // 0x1960580, the name of a node for CombatBehaviorGroundAttack
extern const char kText_1960590[];  // 0x1960590, the name of a node for CombatBehaviorDiveBomb
extern const char kText_19605a0[];  // 0x19605a0, the name of a node for CombatBehaviorPerchAttack
extern const char kText_19605b0[];  // 0x19605b0, the name of a node for CombatBehaviorFlyingAttack
extern const char kText_19605c0[];  // 0x19605c0, the name of a node for CombatBehaviorTakeoff
extern const char kText_19605d0[];  // 0x19605d0, the name of a node for CombatBehaviorSequence
extern const char kText_19605e8[];  // 0x19605e8, the name of a node for CombatBehaviorRepeat
extern const char kText_1960600[];  // 0x1960600, the name of a node for the condition
extern const char kText_1960610[];  // 0x1960610, the name of a node for CombatBehaviorFallbackSelector<NextChildSelector>
extern const char kText_1960620[];  // 0x1960620, the name of a node for CombatBehaviorLandNearby
extern const char kText_1960630[];  // 0x1960630, the name of a node for CombatBehaviorLand
extern const char kText_1960640[];  // 0x1960640, the name of a node for CombatBehaviorOrbit

// The settings of the game that the nodes read.
extern SettingT<GameSettingCollection> g_setting20a2978;  // 0x20a2978, defined in the image
extern SettingT<GameSettingCollection> g_setting20a2990;  // 0x20a2990, defined in the image

bool Function8ae790(Actor* a_actor, Actor* a_target);  // callee at 0x8ae790
bool Function8ae7d0(Actor* a_actor);  // callee at 0x8ae7d0
float Function8f2310(Actor* a_actor);  // callee at 0x8f2310
float Function8f2340(Actor* a_actor);  // callee at 0x8f2340
float Function8f23b0(Actor* a_actor);  // callee at 0x8f23b0
float Function8f2420(Actor* a_actor);  // callee at 0x8f2420
float Function8f2490(Actor* a_actor);  // callee at 0x8f2490

constexpr FLY_STATE kFlyStateCruise = static_cast<FLY_STATE>(2);
constexpr FLY_STATE kFlyStatePerch = static_cast<FLY_STATE>(5);
constexpr CombatBehaviorRepeat::FLAGS kRepeatFlagsUnk2 = static_cast<CombatBehaviorRepeat::FLAGS>(2);

// Reads the value of a setting.
inline float GetSettingValue(const SettingT<GameSettingCollection>& a_setting)
{
    return a_setting.data.f;
}

// Guess from its name: a node that fails when its expression does not hold.
template <class EXPRESSION>
class CombatBehaviorTreeNodeCondition : public CombatBehaviorTreeHeapNode
{
public:
    explicit CombatBehaviorTreeNodeCondition(const EXPRESSION& a_expression) : expression(a_expression) {}
    ~CombatBehaviorTreeNodeCondition() override;

    EXPRESSION expression;  // 28
};

// These instances have bodies of their own in the image and are called there.
// noinline: the target calls this instance out of line
template <>
CombatBehaviorTreeNode* CombatBehaviorTree_8c4bd0::CreateNode<CombatBehaviorSequence>();  // callee at 0x878770
// noinline: the target calls this instance out of line
template <>
CombatBehaviorTreeNode* CombatBehaviorTree_8c4bd0::CreateNode<CombatBehaviorFallbackSelector<NextChildSelector>>();  // callee at 0x8879b0
// noinline: the target calls this instance out of line
template <>
CombatBehaviorTreeNode* CombatBehaviorTree_8c4bd0::CreateNode<CombatBehaviorOrbit>();  // callee at 0x8aecd0
// noinline: the target calls this instance out of line
template <>
CombatBehaviorTreeNode* CombatBehaviorTree_8c4bd0::CreateNode<CombatBehaviorTakeoff>();  // callee at 0x8aed60

// Guess from its name: the tree of an actor that can fly while it fights.
class CombatBehaviorTreeFlight : public CombatBehaviorTree_8c4bd0
{
public:
    // Names a node that fails when the given condition does not hold.
    template <class E>
    static TreeBuilder ConditionNode(const char* a_name, const CombatBehaviorExpression<E>& a_condition)
    {
        return TreeBuilder(a_name, new CombatBehaviorTreeNodeCondition<CombatBehaviorExpression<E>>(a_condition));
    }

    void BuildTree() override;  // 00, compared: 0x8ad1c0
};
