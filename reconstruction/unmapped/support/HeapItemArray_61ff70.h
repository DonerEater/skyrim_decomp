// Source exposure: mixed (community declarations through the included headers; the pinned image listing).
// Code origin: written from the pinned image listing; the shape of the function follows the merged unit reconstruction/unmapped/support/Unit201ce0.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HeapItemArray, HeapItemArray::DeleteItems, HeapItem61ff70, HeapItem61ff70::unk00, a_block, a_release, it, last: GUESS(low) STANDIN; the owner and the item type are not identified, the items only have no destructor of their own
// BSTArray, BSTArrayHeapAllocator, BSTArrayBase: from bscore/BSTArray.h, labelled there
// MemoryManager: from bscore/MemoryManager.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray.h"
#include "../../bscore/MemoryManager.h"

// A block from the game heap; what it holds is unknown.
struct HeapItem61ff70
{
    // Gives the block back to the game heap.
    static void operator delete(void* a_block) { MemoryManager::Instance().Deallocate(a_block, false); }

    std::uint64_t unk00;  // 00
};

// An array that owns the items it points to.
class HeapItemArray : public BSTArray<HeapItem61ff70*>
{
public:
    void DeleteItems(bool a_release);  // compared: 0x61ff70
};
static_assert(sizeof(HeapItemArray) == 0x18, "HeapItemArray size");
