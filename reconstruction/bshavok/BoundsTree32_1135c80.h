// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TreeNode32, minimum, maximum, left, right, parentAndLeaf, skip, NodePool32, Get, BoundsTree32, UpdateNode, unk00, nodes: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct TreeNode32
{
    __m128        minimum;        // 00
    __m128        maximum;        // 10
    std::uint32_t left;           // 20
    std::uint32_t right;          // 24
    std::uint32_t parentAndLeaf;  // 28
    std::uint32_t skip;           // 2C
};
struct NodePool32
{
    TreeNode32* Get(std::uint32_t a_index);  // callee at 0x1135e90
};
class BoundsTree32
{
public:
    void UpdateNode(TreeNode32* a_node, std::uint32_t a_index, std::uint32_t a_skip);

    std::uint8_t unk00[0x20];  // 00
    NodePool32   nodes;        // 20
};
