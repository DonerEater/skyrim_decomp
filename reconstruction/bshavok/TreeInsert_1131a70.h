// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Aabb_1131a70, TreeNode_1131a70, NodePool_1131a70, TreeInsert_1131a70: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

struct alignas(16) Aabb_1131a70
{
    __m128 min; // 00
    __m128 max; // 10
};

struct alignas(16) TreeNode_1131a70
{
    __m128        min;      // 00
    __m128        max;      // 10
    std::uint64_t userData; // 20
    std::uint16_t flags;    // 28
    std::uint16_t sibling;  // 2A
    std::uint32_t unk2C;    // 2C
};

struct NodePool_1131a70
{
    std::uint16_t   AllocLeaf(TreeNode_1131a70** a_rootNode, std::uint16_t* a_rootIndex, const TreeNode_1131a70* a_init);
    TreeNode_1131a70* RecordAt(std::uint16_t a_index);
    void            AllocInternal(TreeNode_1131a70** a_rootNode, std::uint16_t* a_rootIndex, std::uint16_t* a_outIndex);

    std::uint64_t unk00; // 00
};

class TreeInsert_1131a70
{
public:
    void          LinkNodes(std::uint16_t a_rootIndex, std::uint16_t a_leafIndex, std::uint16_t a_parentIndex);
    std::uint16_t Insert(const Aabb_1131a70& a_aabb, std::uint64_t a_userData);

    std::uint8_t      unk00[0x10]; // 00
    TreeNode_1131a70* rootNode;    // 10
    std::uint16_t     rootIndex;   // 18
    std::uint16_t     unk1A;       // 1A
    std::int32_t      count;       // 1C
    NodePool_1131a70  pool;        // 20
};
