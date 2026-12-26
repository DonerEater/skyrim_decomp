// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation through the origin check only; community declarations and symbol names of sibling builds through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140c41520.cpp:95 resembles FreeBlock (found by the origin check after drafting; the body was not opened; nothing was adapted from it; CC0-1.0)
// BlockNode_eb3930, item, next, IsEmpty, PopFront, ScratchBlocks_eb3930, list, Free, FreeBlock: GUESS(low) STANDIN
// Adapted bodies: none
#pragma once

#include "../bscore/MemoryManager.h"

#include <cstdint>

// A linked list whose first node is part of the list; an empty list has a first node without an item.
struct BlockNode_eb3930
{
    // NOTE: a quirk of the original, the item is cleared although the node ends here.
    ~BlockNode_eb3930() { item = nullptr; }

    bool IsEmpty() const { return !next && !item; }

    // Drops the first item; the second node is moved into the first.
    void PopFront()
    {
        BlockNode_eb3930* second = next;
        if (second) {
            next = second->next;
            item = second->item;
            // NOTE: a quirk of the original, the link is cleared although the node is deleted next.
            second->next = nullptr;
            delete second;
        } else {
            item = nullptr;
        }
    }

    void*             item;  // 00
    BlockNode_eb3930* next;  // 08
};
static_assert(sizeof(BlockNode_eb3930) == 0x10, "BlockNode_eb3930 size");

// The owner of a list of memory blocks.
class ScratchBlocks_eb3930
{
public:
    void Free();  // compared: 0xeb3930

    BlockNode_eb3930* list;  // 00
};
