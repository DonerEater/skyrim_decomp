// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; a name from sibling decompilation code; declarations of CombatBehaviorTree_8c4bd0.h, CombatBehaviorTreeNode_8752f0.h, CombatBehaviorSavedData.h and CombatPath.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: follows the merged unit CombatBehaviorTreeAcquireWeapon_877a00 (skyrim/ai/combat) in the form of the tree; the nodes, their order and their arguments are from the pinned image listing, the class names and template arguments from the image's run-time type information
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141110000_7_f4.cpp:282-295 has CombatBehaviorContextFlankingMovement::CheckShouldStalk; its name is used here, its code is not (CC0-1.0)
// CombatBehaviorTreeFlankingMovement: EXE_RTTI STANDIN; a second declaration of the class of the same name in CombatBehaviorTreeRanged_912d0.h, where it has a constructor and no BuildTree
// CombatBehaviorContextFlankingMovement: EXE_RTTI STANDIN; a view of the class of the same name in CombatPath.h, which cannot be included here: its CombatPath is a second definition of the one of CombatBehaviorExpression.h. The class there also has CheckShouldStop and the member targetLocation.
// CombatBehaviorContextFlankingMovement::CheckShouldStalk: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kText_195d6b8, kText_195d6d8, kText_195d6e8, kText_195d6f8, kText_195d700, kText_195d710, kText_195d718, kText_195d720, kText_195d730: GUESS(low)
// CombatBehaviorTree_8c4bd0, BuildTree, CreateTree, CreateNode, CreateContextNode, TreeBuilder, ConditionalNode, MemberFunc, GetNode: from skyrim/ai/combat/CombatBehaviorTree_8c4bd0.h, labelled there
// CombatBehaviorChase, CombatBehaviorFallbackSelector, NextChildSelector, CombatBehaviorFlank, CombatBehaviorFlankDistant, CombatBehaviorRepeat, CombatBehaviorSequence, CombatBehaviorStalk, CombatBehaviorWatchTarget: from skyrim/ai/combat/CombatBehaviorSavedData.h, labelled there
#pragma once

#include "CombatBehaviorSavedData.h"
#include "CombatBehaviorTree_8c4bd0.h"

// The context of the behaviors that go around the target.
class CombatBehaviorContextFlankingMovement
{
public:
    bool CheckShouldStalk() const;  // callee at 0x896ce0
};

// The texts are defined in the image; the tree only needs their addresses.
extern const char kText_195d6b8[];  // 0x195d6b8, the name of a node for CombatBehaviorContextFlankingMovement
extern const char kText_195d6d8[];  // 0x195d6d8, the name of a node for CombatBehaviorRepeat
extern const char kText_195d6e8[];  // 0x195d6e8, the name of a node for CombatBehaviorSequence
extern const char kText_195d6f8[];  // 0x195d6f8, the name of a node for CombatBehaviorStalk
extern const char kText_195d700[];  // 0x195d700, the name of a node for CombatBehaviorFallbackSelector<NextChildSelector>
extern const char kText_195d710[];  // 0x195d710, the name of a node for CombatBehaviorFlank
extern const char kText_195d718[];  // 0x195d718, the name of a node for CombatBehaviorChase
extern const char kText_195d720[];  // 0x195d720, the name of a node for CombatBehaviorFlankDistant
extern const char kText_195d730[];  // 0x195d730, the name of a node for CombatBehaviorWatchTarget

// Guess from its name: the tree of an actor that goes around its target.
class CombatBehaviorTreeFlankingMovement : public CombatBehaviorTree_8c4bd0
{
public:
    void BuildTree() override;  // 00, compared: 0x899130
};
