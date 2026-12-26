// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; the sibling parts of the included NiPointer.h are not used).
// Code origin: original reconstruction from the pinned image listing; MeshAt adapts BGSDistantObjectBlock::GetMesh of reconstruction/skyrim_shared/world/BGSDistantObjectBlock_505690.cpp.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Member110, Visitor: GUESS(low); declared in the included reconstruction/unmapped/support/Object31eeb80.h
// BGSDistantObjectBlock: CRASHLOGGER_PDB(59818@2026.10.24)
// BlockEntry506030, unk10, block, g_tombstone20b3328, MeshAt, HasFinishedEntry, a_table, a_block, a_index, entry, state, subNode: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include <intrin.h>

#include "../../gamebryo/nimain/BSSubIndexTriShape.h"
#include "../../gamebryo/nimain/NiPointer.h"
#include "../../skyrim_shared/world/BGSDistantObjectBlock_505690.h"
#include "../../skyrim_shared/world/BGSQueuedObjectDowngrade_51b280.h"
#include "Object31eeb80.h"

// A database entry whose resource is a distant object block.
class BlockEntry506030 : public QueuedTaskEntry51b280
{
public:
    std::uint8_t           unk10[0x18];  // 10
    BGSDistantObjectBlock* block;        // 28
};

// Marks a slot of the table whose entry was removed.
extern std::uint32_t g_tombstone20b3328;

// Gives the mesh under one child of the block's root node, or none past the last child.
inline DistantObjectChild* MeshAt(const BGSDistantObjectBlock* a_block, const std::uint32_t& a_index)
{
    if (a_index < a_block->rootNode->childCount) {
        DistantObjectNode* subNode = a_block->rootNode->children[a_index]->AsNode();
        return static_cast<DistantObjectChild*>(subNode->children[0]->AsGeometry());
    }
    return nullptr;
}

// Tells whether a slot holds an entry that is loaded or failed; an empty slot and one whose entry was removed do not.
inline bool HasFinishedEntry(const Member110* a_table, std::uint32_t a_index)
{
    const BlockEntry506030* entry = a_table->table[a_index];
    if (!entry || entry == reinterpret_cast<const BlockEntry506030*>(&g_tombstone20b3328)) {
        return false;
    }
    const std::uint32_t state = entry->state & Member110::kStateMask506030;
    return state == Member110::kLoaded || state == Member110::kFailed;
}
