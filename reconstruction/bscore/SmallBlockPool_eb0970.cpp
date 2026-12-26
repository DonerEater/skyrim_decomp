// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged unit unmapped/support/FreeFunction_eb0570 (the step that puts a block back into its chunk); the search and the locking are written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xeb0970 SmallBlockPool_eb0970::ReturnBlock
// 0xeb0b90 SmallBlockPool3281568::ReturnBlock
// CI hash: 0xeb0970 ?ReturnBlock@SmallBlockPool_eb0970@@QEAAXPEAE@Z
// CI hash: 0xeb0b90 ?ReturnBlock@SmallBlockPool3281568@@QEAAXPEAX_K@Z
// Adapted bodies: PutBack in the header, from Functioneb0570 in unmapped/support/FreeFunction_eb0570.cpp
#include "SmallBlockPool_eb0970.h"

// Finds the chunk that a_block belongs to and puts the block back, all under the lock.
// NOTE: original goes on with a null chunk when no chunk holds the block.
void SmallBlockPool_eb0970::ReturnBlock(unsigned char* a_block)
{
    EnterCriticalSection(&lock);
    current = FindChunk(a_block);
    PutBack(a_block);
    LeaveCriticalSection(&lock);
}

// Puts a block of a_size bytes back into the pool for that size; the pool for one byte comes first.
void SmallBlockPool3281568::ReturnBlock(void* a_block, std::size_t a_size)
{
    pools[a_size - 1].ReturnBlock(static_cast<unsigned char*>(a_block));
}
