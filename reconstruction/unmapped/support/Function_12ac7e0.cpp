// Source exposure: mixed (FO4 sibling source that resembles FreeBlock, not opened while drafting; the pinned image listing and existing tree declarations through Function_12ac7e0.h; declarations of unmapped/support/Function_10c540.h, labelled there); bscore/BSString_10d710.h, labelled there.
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from this project's reconstruction of 0x10c540 (unmapped/support/Function_10c540.cpp).
// Adapted bodies: adapted from this project's reconstruction of 0x10c540 (unmapped/support/Function_10c540.cpp).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140c41520.cpp:95 resembles FreeBlock (not opened while drafting; nothing was adapted from it; CC0-1.0)
// FreeBlock, a_block: GUESS(low)
// 0x12ac7e0 Function_12ac7e0::~Function_12ac7e0
// CI hash: 0x12ac7e0 ??1Function_12ac7e0@@QEAA@XZ
#include "Function_12ac7e0.h"

namespace
{
// Gives a block back to the memory manager.
// noexcept: the target's exception data has a terminate state (its action is __std_terminate) covering this call
inline void FreeBlock(void* a_block) noexcept
{
    MemoryManager::Instance().Deallocate(a_block, false);
}
}

// Frees the block; the texts go after it.
Function_12ac7e0::~Function_12ac7e0()
{
    if (block != nullptr)
    {
        FreeBlock(block);
    }
}
