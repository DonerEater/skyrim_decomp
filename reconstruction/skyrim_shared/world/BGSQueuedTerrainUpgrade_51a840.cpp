// Source exposure: mixed (the pinned image listing and its run-time type information; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing; the loop over the children is written like the one in the merged unit BGSQueuedObjectUpgrade_51ae70.cpp, which is adapted from momusdigital/f4_decomp@ac7151ed (CC0-1.0)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// 0x51a840 BGSQueuedTerrainUpgrade::BGSQueuedTerrainUpgrade
// CI hash: 0x51a840 ??0BGSQueuedTerrainUpgrade@@QEAA@PEAVBGSTerrainNode@@@Z
// Adapted bodies: none
#include "BGSQueuedTerrainUpgrade_51a840.h"

// The type number that the constructor stores.
constexpr std::uint32_t kTerrainUpgrade = 1;

// Requests the terrain of the four children.
// NOTE: the original reads the child without a null test, although it takes a node without children into account.
BGSQueuedTerrainUpgrade::BGSQueuedTerrainUpgrade(BGSTerrainNode* a_node)
{
    type = kTerrainUpgrade;
    node = a_node;

    for (std::uint32_t i = 0; i < 4; ++i) {
        BGSTerrainNode* const child = a_node->children ? &a_node->children[i] : nullptr;
        const std::int16_t cellX = child->baseCellX;
        const std::int16_t cellY = child->baseCellY;
        newBlocks[i].Request5108c0(child, child->GetLevel(), cellX, cellY);
    }
}
