// Source exposure: mixed (the pinned image listing and its run-time type information; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing; the loop over the children is written like the one in the merged unit BGSQueuedObjectUpgrade_51ae70.cpp, which is adapted from momusdigital/f4_decomp@ac7151ed (CC0-1.0)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// TerrainBlockHandle, TerrainBlockHandle::entry, Request5108c0, a_node, a_level, a_cellX, a_cellY, newBlocks, kTerrainUpgrade, i, child, cellX, cellY: GUESS(low)
// Slot01, Slot02, Slot03, Slot04, Slot05: GUESS(low); named after their slot
// BGSQueuedTerrainUpgrade: EXE_RTTI
// BGSQueuedTerrainUpdate, BGSTerrainNode: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "BGSQueuedObjectUpgrade_51ae70.h"

// Holds the request for the terrain of one node.
class TerrainBlockHandle
{
public:
    TerrainBlockHandle();   // callee at 0x51c180, declared only
    ~TerrainBlockHandle();  // callee at 0x512840, declared only

    void Request5108c0(BGSTerrainNode* a_node, std::uint32_t a_level, std::int16_t a_cellX, std::int16_t a_cellY);  // callee at 0x5108c0, declared only

    void* entry;  // 00
};

// Puts the terrain of the four children of a node in place of the terrain of the node.
class BGSQueuedTerrainUpgrade : public BGSQueuedTerrainUpdate
{
public:
    explicit BGSQueuedTerrainUpgrade(BGSTerrainNode* a_node);  // compared: 0x51a840

    ~BGSQueuedTerrainUpgrade() override;  // 00
    void Slot01() override;               // 01
    void Slot02() override;               // 02
    void Slot03() override;               // 03
    void Slot04() override;               // 04
    void Slot05() override;               // 05

    TerrainBlockHandle newBlocks[4];  // 18
};
static_assert(offsetof(BGSQueuedTerrainUpgrade, newBlocks) == 0x18, "BGSQueuedTerrainUpgrade::newBlocks offset");
