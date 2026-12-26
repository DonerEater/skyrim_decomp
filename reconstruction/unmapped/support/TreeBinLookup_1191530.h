// Source exposure: mixed (the pinned image listing; declarations in the included merged header Granulator_11a53f0.h).
// Code origin: original reconstruction from the pinned image listing; uses Scaleform::UpperBit from the included Granulator_11a53f0.h.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// TreeBinNode_1191530, TreeBinLookup_1191530, FindTreeNode, treeBins, size, child, unk00, unk28, a_size: GUESS(low) STANDIN; the original owners and member names are unknown
// Scaleform::UpperBit, g_upperBits1ab7ad0: declared and labelled in the included Granulator_11a53f0.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsscaleform/Granulator_11a53f0.h"

// A node in a size-indexed radix tree of free blocks.
struct TreeBinNode_1191530
{
    std::uint8_t         unk00[0x20];  // 00
    std::size_t          size;         // 20
    std::uint64_t        unk28;        // 28
    TreeBinNode_1191530* child[2];     // 30
};
static_assert(offsetof(TreeBinNode_1191530, size) == 0x20, "TreeBinNode_1191530::size offset");
static_assert(offsetof(TreeBinNode_1191530, child) == 0x30, "TreeBinNode_1191530::child offset");
static_assert(sizeof(TreeBinNode_1191530) == 0x40, "TreeBinNode_1191530 size");

// A table of 64 size-bucketed radix trees used to locate a free block of an exact size.
class TreeBinLookup_1191530
{
public:
    // Finds the first node matching a_size in its size-bucket radix tree, or returns nullptr.
    TreeBinNode_1191530* FindTreeNode(std::size_t a_size) const;  // compared: 0x1191530

    std::uint64_t        unk00;         // 00
    TreeBinNode_1191530* treeBins[64];  // 08
};
static_assert(offsetof(TreeBinLookup_1191530, treeBins) == 0x08, "TreeBinLookup_1191530::treeBins offset");
static_assert(sizeof(TreeBinLookup_1191530) == 0x208, "TreeBinLookup_1191530 size");
