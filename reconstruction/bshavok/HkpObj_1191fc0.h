// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// TreeNode_1191fc0, HkpObj_1191fc0, UnlinkNode, next, prev, unk10, parent, left, right, index, bitmap, roots: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct TreeNode_1191fc0
{
    TreeNode_1191fc0* next;         // 00
    TreeNode_1191fc0* prev;         // 08
    std::uint8_t      unk10[0x18];  // 10
    TreeNode_1191fc0* parent;       // 28
    TreeNode_1191fc0* left;         // 30
    TreeNode_1191fc0* right;        // 38
    std::uint64_t     index;        // 40
};

struct HkpObj_1191fc0
{
    void UnlinkNode(TreeNode_1191fc0* a_node);

    std::uint64_t     bitmap;     // 00
    TreeNode_1191fc0* roots[64];  // 08
};
