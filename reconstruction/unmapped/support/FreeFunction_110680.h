// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function110680, TreeNode_110680, Tree_110680, NodeAllocator_110a30, their members and g_tree_369ad10: GUESS(low)
// TreeNode_110680::color, TreeNode_110680::isNil, TreeNode_110680::value: GUESS(low); as in the node of the standard library's ordered map
#pragma once

#include <cstddef>
#include <string>
#include <utility>

struct TreeNode_110680
{
    TreeNode_110680* left;    // 00
    TreeNode_110680* parent;  // 08
    TreeNode_110680* right;   // 10
    char color;               // 18
    char isNil;               // 19
    std::pair<const std::string, void*> value;  // 20
};
static_assert(offsetof(TreeNode_110680, parent) == 0x08, "parent offset");
static_assert(offsetof(TreeNode_110680, right) == 0x10, "right offset");

struct Tree_110680
{
    TreeNode_110680* head;  // 00
    std::size_t size;    // 08
};
static_assert(offsetof(Tree_110680, size) == 0x08, "size offset");

class NodeAllocator_110a30
{
public:
    void Erase_110a30(TreeNode_110680* a_root);  // callee at 0x110a30, declared only
};

extern Tree_110680 g_tree_369ad10;

// noexcept: the target's exception data marks this function itself as noexcept (the flag in its record)
void Function110680(NodeAllocator_110a30* a_allocator) noexcept;  // compared: 0x110680
