// Source exposure: mixed (community declarations, sibling game-code names, 2013 map and CrashLogger PDB names through bscore/BSTArray_ce0a20.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; dynamic array and allocator functor from bscore/BSTArray_ce0a20.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator, BSTArrayAllocatorFunctor: from bscore/BSTArray_ce0a20.h, labelled there
// TreeNode_535660, AddChildNode_535660: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_ce0a20.h"

// Form-like tree node holding form metadata, parent/sibling links, and a BSTArray of child pointers.
struct TreeNode_535660 {
    std::uint8_t unk00[0x14];  // 0x00
    std::uint32_t formID;  // 0x14
    std::uint16_t unk18;  // 0x18
    std::uint8_t formType;  // 0x1A
    std::uint8_t unk1B[0x0D];  // 0x1B
    TreeNode_535660* parent;  // 0x28
    TreeNode_535660* prevSibling;  // 0x30
    std::uint8_t unk38[0x10];  // 0x38
    BSTArray<TreeNode_535660*, BSTArrayHeapAllocator> children;  // 0x48
};
static_assert(offsetof(TreeNode_535660, formID) == 0x14, "formID offset");
static_assert(offsetof(TreeNode_535660, formType) == 0x1A, "formType offset");
static_assert(offsetof(TreeNode_535660, parent) == 0x28, "parent offset");
static_assert(offsetof(TreeNode_535660, prevSibling) == 0x30, "prevSibling offset");
static_assert(offsetof(TreeNode_535660, children) == 0x48, "children offset");

// Adds or inserts a_child into a_parent->children and optionally updates sibling and parent pointers.
void AddChildNode_535660(
    TreeNode_535660* a_parent,
    TreeNode_535660* a_child,
    std::int32_t a_index,
    bool a_linkSiblings);  // compared: 0x535660
