// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the names and the body follow the merged unit 0x11b1340.
// SPDX-License-Identifier: CC0-1.0
// TreeNode_11a52d0, TreeRoot_11a52d0, parent00, left08, right10, root00, Function11a52d0: GUESS(low)
#pragma once

#include <cstddef>

// A node that keeps its links at its start; the merged TreeNode_11b1340 keeps them at 0x28.
struct TreeNode_11a52d0
{
    TreeNode_11a52d0* parent00;  // 00
    TreeNode_11a52d0* left08;    // 08
    TreeNode_11a52d0* right10;   // 10
};
static_assert(offsetof(TreeNode_11a52d0, left08) == 0x08, "TreeNode_11a52d0::left08 offset");
static_assert(offsetof(TreeNode_11a52d0, right10) == 0x10, "TreeNode_11a52d0::right10 offset");

struct TreeRoot_11a52d0
{
    TreeNode_11a52d0* root00;  // 00
};

// Takes a node out of the tree.
void Function11a52d0(TreeRoot_11a52d0* a_tree, TreeNode_11a52d0* a_node);  // compared: 0x11a52d0
