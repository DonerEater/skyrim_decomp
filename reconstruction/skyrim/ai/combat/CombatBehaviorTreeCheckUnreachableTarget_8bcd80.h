// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; through the shared headers, CommonLibSSE-NG declarations).
// Code origin: follows the merged unit CombatBehaviorTreeReturnToCombatArea_8bcf40 (skyrim/ai/combat), which builds a tree of one node; this tree has two.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatBehaviorTreeCheckUnreachableTarget, CombatBehaviorTreeNodeObject, CombatBehaviorCheckUnreachableTarget, CombatBehaviorRepeat: EXE_RTTI; the function is slot 0 of the table of CombatBehaviorTreeCheckUnreachableTarget, so the destructor that CrashLogger names here does not fit
// CombatBehaviorTree_8bcd80, CreateTree, TreeBuilder, TreeBuilder::operator[], TreeBuilder::GetNode: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); a view of CombatBehaviorTree
// BuildTree, MakeNode, nodes, a_name, a_node, a_root, a_child, g_checkUnreachableTargetName1963930: GUESS(low)
// CombatBehaviorTreeNodeObject, CombatBehaviorTreeNode, BSTArray, g_emptyText1b58020: from the included headers, labelled there
#pragma once

#include "../../../bscore/BSTArray.h"
#include "CombatBehaviorTreeNode_8752f0.h"
#include "CombatBehaviorTreeReturnToCombatArea_8bcf40.h"

class CombatBehaviorCheckUnreachableTarget;
class CombatBehaviorRepeat;

extern const char g_checkUnreachableTargetName1963930[];  // the name of the inner node
extern const char g_emptyText1b58020[];

// Declared again: the view CombatBehaviorTree_8bcf40 has no operator that puts one tree below another.
class CombatBehaviorTree_8bcd80
{
public:
    // Collects the nodes of a tree.
    class TreeBuilder
    {
    public:
        TreeBuilder(const char* a_name, CombatBehaviorTreeNode* a_node);  // callee at 0x874040, declared only
        TreeBuilder& operator[](const TreeBuilder& a_child);              // callee at 0x873ee0, declared only; presumably puts the child below this node
        CombatBehaviorTreeNode* GetNode();                                // callee at 0x873f10, declared only

        BSTArray<CombatBehaviorTreeNode*> nodes;  // 00
    };
    static_assert(sizeof(TreeBuilder) == 0x18, "TreeBuilder size");

    virtual void BuildTree() = 0;  // 00

    void CreateTree(CombatBehaviorTreeNode* a_root);  // callee at 0x8741b0, declared only
};

// Makes a tree node that runs the behavior T.
template <class T>
inline CombatBehaviorTreeNode* MakeNode()
{
    return new CombatBehaviorTreeNodeObject<T>();
}

// Declared again: the class in CombatBehaviorTreeLowCombat_afad0.h has only its constructor, not the function that builds the tree.
class CombatBehaviorTreeCheckUnreachableTarget : public CombatBehaviorTree_8bcd80
{
public:
    void BuildTree() override;  // 00, compared: 0x8bcd80
};
