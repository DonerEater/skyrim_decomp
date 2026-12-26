// Source exposure: mixed (the executable's run-time type information; through BSFixedString.h, community declarations; CrashLogger PDB names; the pinned image listing; Fallout 4 sibling (f4_decomp) body named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatBehaviorTree, CombatBehaviorTree::CreateTree, CombatBehaviorTree::name, CombatBehaviorTree::root, CombatBehaviorTreeNode::name, CombatBehaviorTreeNode::parent, CombatBehaviorTreeNode::children: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatBehaviorTreeNode, CombatBehaviorTreeRootNode: EXE_RTTI
// BSFixedString, MemoryManager: from the merged headers bscore/BSFixedString.h and bscore/MemoryManager.h, labelled there
// CombatBehaviorTree::Slot00, CombatBehaviorTreeNode::Function875390, CombatBehaviorTreeNode::SetName, a_name, FormatString118990, kRootNameFormat, a_node, a_child, a_size, a_buffer, a_format: GUESS(low)
// Adapted bodies: none known. The origin check reports the bodies below as similar; none of those files was opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141170000_f_f4_mbstarray.cpp:54 resembles CombatBehaviorTreeNode::operator new (operatornew in the origin check) (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../bscore/BSFixedString.h"
#include "../../../bscore/MemoryManager.h"

int FormatString118990(char* a_buffer, std::size_t a_size, const char* a_format, ...);  // callee at 0x118990, declared only

extern const char kRootNameFormat[];  // rva: 0x19574e0, a prefix and the name of the tree

class CombatBehaviorTreeNode
{
public:
    CombatBehaviorTreeNode();           // callee at 0x8752f0
    virtual ~CombatBehaviorTreeNode();  // 00

    // Makes a_child the only child of this node.
    void Function875390(CombatBehaviorTreeNode* a_child);  // callee at 0x875390

    // The engine heap. The specification is throw() because the function tests the result before it constructs.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // Names the node by its own copy of the pooled string.
    void SetName(const char* a_name) { name = BSFixedString(a_name); }

    BSFixedString           name;         // 08
    CombatBehaviorTreeNode* parent;       // 10
    std::uint64_t           children[2];  // 18
};
static_assert(sizeof(CombatBehaviorTreeNode) == 0x28, "CombatBehaviorTreeNode size from the PDB layout");

class CombatBehaviorTreeRootNode : public CombatBehaviorTreeNode
{
public:
    ~CombatBehaviorTreeRootNode() override;
};

class CombatBehaviorTree
{
public:
    virtual void Slot00();  // 00

    void CreateTree(CombatBehaviorTreeNode* a_node);  // compared: 0x8741b0

    const char*             name;  // 08
    CombatBehaviorTreeNode* root;  // 10
};
static_assert(sizeof(CombatBehaviorTree) == 0x18, "CombatBehaviorTree size from the PDB layout");
