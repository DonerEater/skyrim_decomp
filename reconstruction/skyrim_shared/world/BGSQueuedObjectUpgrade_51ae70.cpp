// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; the executable's RTTI; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; the header names the file and lines
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// 0x51ae70 BGSQueuedObjectUpgrade::BGSQueuedObjectUpgrade
// CI hash: 0x51ae70 ??0BGSQueuedObjectUpgrade@@QEAA@PEAVBGSTerrainNode@@@Z
#include "BGSQueuedObjectUpgrade_51ae70.h"

constexpr std::uint32_t kObjectUpgrade = 2;
constexpr std::uint32_t kRequested = 1;

// Requests the objects of the children that have no request yet. The update is invalid when no request failed.
BGSQueuedObjectUpgrade::BGSQueuedObjectUpgrade(BGSTerrainNode* a_node)
{
    type = kObjectUpgrade;
    node = a_node;

    for (std::uint32_t i = 0; i < 4; ++i) {
        BGSTerrainNode* const child = a_node->children ? &a_node->children[i] : nullptr;
        if (child->IsObjectRequested()) {
            continue;
        }

        const std::int16_t cellX = child->baseCellX;
        const std::int16_t cellY = child->baseCellY;
        requestFailed[i] = RequestObjectBlock_504da0(newBlocks[i], child, child->GetLevel(), cellX, cellY) != kRequested;
        if (!requestFailed[i]) {
            child->nodeState &= ~BGSTerrainNode::kContentMask;
            child->nodeState |= 1 << BGSTerrainNode::kObjectRequestedShift;
        }
    }

    if (!requestFailed[0] && !requestFailed[1] && !requestFailed[2] && !requestFailed[3]) {
        invalid = true;
    }
}
