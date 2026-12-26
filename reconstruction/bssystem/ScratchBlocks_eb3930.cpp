// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation through the origin check only; community declarations and symbol names of sibling builds through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140c41520.cpp:95 resembles FreeBlock (found by the origin check after drafting; the body was not opened; nothing was adapted from it; CC0-1.0)
// 0xeb3930 ScratchBlocks_eb3930::Free
// Adapted bodies: none
#include "ScratchBlocks_eb3930.h"

// Gives a block back to the game heap.
// noexcept: the target's exception data has a terminate state covering this call.
inline void FreeBlock(void* a_block) noexcept
{
    MemoryManager::Instance().Deallocate(a_block, false);
}

// Frees every block of the list, then the list itself.
void ScratchBlocks_eb3930::Free()
{
    if (list) {
        while (!list->IsEmpty()) {
            FreeBlock(list->item);
            list->PopFront();
        }
        delete list;
    }
    list = nullptr;
}
