// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; the pinned image listing; leaves/StaticDataReaders.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x2e6250 ProcessFlaggedNodes_2e6250
// CI hash: 0x2e6250 ?ProcessFlaggedNodes_2e6250@@YA_NPEAVNiNode@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403f0000_6_o2.cpp:380
// Adapted bodies: ProcessFlaggedNodes_2e6250, from src/f4staging/f4blk_1403f0000_6_o2.cpp (0x1403f6710) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_2e6250.h"

// When the node's pending bit is set, passes it to the callee; then visits every child that is a node; returns whether the node itself was passed on, and false for a null node.
bool ProcessFlaggedNodes_2e6250(NiNode* node)
{
    bool processed = false;
    if (!node) {
        return false;
    }
    if (TestBit(node->flags, 17)) {
        Functioncccaf0(StaticDataReaders::ReadStaticcca610(), node, 0.0f, 0);
        processed = true;
    }
    for (std::uint32_t i = 0; i < node->childrenSize; ++i) {
        NiAVObject* child = node->children[i];
        if (child) {
            NiNode* childNode = child->AsNode();
            if (childNode) {
                ProcessFlaggedNodes_2e6250(childNode);
            }
        }
    }
    return processed;
}
