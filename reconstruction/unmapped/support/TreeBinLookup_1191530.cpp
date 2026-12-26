// Source exposure: mixed (the pinned image listing; declarations in the included merged header Granulator_11a53f0.h).
// Code origin: original reconstruction from the pinned image listing; uses Scaleform::UpperBit from the included Granulator_11a53f0.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1191530 TreeBinLookup_1191530::FindTreeNode
// CI hash: 0x1191530 ?FindTreeNode@TreeBinLookup_1191530@@QEBAPEAUTreeBinNode_1191530@@_K@Z
// Adapted bodies: none
#include "TreeBinLookup_1191530.h"

// Finds the first node matching a_size in its size-bucket radix tree, or returns nullptr.
TreeBinNode_1191530* TreeBinLookup_1191530::FindTreeNode(std::size_t a_size) const
{
    std::size_t       index;
    const std::size_t shifted = a_size >> 6;
    if (shifted == 0) {
        index = 0;
    } else {
        const std::size_t bit = Scaleform::UpperBit(shifted);
        index = (bit << 1) + ((a_size >> (bit + 5)) & 1);
    }

    TreeBinNode_1191530* node = treeBins[index];
    std::size_t          shift = 0;
    if (index < 63) {
        shift = 59 - (index >> 1);
    }

    std::size_t bits = a_size << shift;
    while (node != nullptr) {
        if (node->size == a_size) {
            break;
        }
        const std::size_t side = bits >> (sizeof(std::size_t) * 8 - 1);
        bits <<= 1;
        node = node->child[side];
    }
    return node;
}
