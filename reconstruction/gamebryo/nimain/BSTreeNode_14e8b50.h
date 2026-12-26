// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; community declarations and sibling symbol-file names through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0x14e8770 (reconstruction/gamebryo/nimain/BSLeafAnimNode_14e8770.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTreeNode, BSLeafAnimNode, NiNode: EXE_RTTI
// BSTreeNode::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject, NiCloningProcess, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// Function14e7f80, CopyMembers, TreeNodeList, CopyTo, unk00, unk10, unk170, unk174, unk178, unk180, unk188, unk1A0, a_node, a_dest, a_cloning, a_size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

class NiNode : public NiObject
{
public:
    void Function14e7f80(NiNode* a_node);  // callee at 0x14e7f80
};

class BSLeafAnimNode : public NiNode
{
public:
    void CopyMembers(BSLeafAnimNode* a_dest, NiCloningProcess& a_cloning);  // callee at 0x14e8810

    std::uint64_t unk10[0x2C];  // 10
};
static_assert(sizeof(BSLeafAnimNode) == 0x170, "BSLeafAnimNode size");

// One of the two lists of a tree node; what it holds is not known.
struct TreeNodeList
{
    void CopyTo(TreeNodeList& a_dest) const;  // callee at 0x14e9930

    std::uint64_t unk00[3];  // 00
};
static_assert(sizeof(TreeNodeList) == 0x18, "TreeNodeList size");

class BSTreeNode : public BSLeafAnimNode
{
public:
    // The engine heap; CreateClone tests the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    BSTreeNode();  // callee at 0x14e9100

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // 17, compared: 0x14e8b50

    std::uint32_t unk170;  // 170
    std::uint32_t unk174;  // 174
    std::uint32_t unk178;  // 178
    std::uint64_t unk180;  // 180
    TreeNodeList  unk188;  // 188
    TreeNodeList  unk1A0;  // 1A0
};
static_assert(offsetof(BSTreeNode, unk188) == 0x188, "BSTreeNode unk188 offset");
static_assert(sizeof(BSTreeNode) == 0x1B8, "the allocation size CreateClone requests");
