// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: Functionce9610.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xce9610 Functionce9610
// CI hash: 0xce9610 ?Functionce9610@@YAXPEAUPool_ce9610@@PEAUChunk_ce9610@@PEAE@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b10000_b_o2.cpp:917
// Adapted bodies: Functionce9610.
#include "FreeFunction_ce9610.h"

// Carves an 8 KiB block into a free list inside chunk and links chunk into pool's circular list.
void Functionce9610(Pool_ce9610* pool, Chunk_ce9610* chunk, std::uint8_t* memory)
{
    std::uint32_t blockSize = pool->blockSize;
    void* previous = 0;

    chunk->magic = 0xdeafu;
    chunk->blockSize = static_cast<std::uint16_t>(blockSize);
    chunk->next = 0;
    chunk->prev = 0;

    std::uint32_t remaining = 0x2000u;
    std::uint16_t count = 0;
    std::uint8_t* block = memory;
    while (remaining >= blockSize)
    {
        *reinterpret_cast<void**>(block) = previous;
        remaining -= blockSize;
        previous = block;
        block += blockSize;
        ++count;
    }

    chunk->count = count;
    chunk->used = count;
    chunk->block = previous;

    pool->count += count;
    pool->freeCount += chunk->count - count;
    pool->totalSize += 0x2000u;

    if (pool->tail != 0)
    {
        chunk->prev = pool->tail;
        chunk->next = pool->tail->next;
        pool->tail->next->prev = chunk;
        pool->tail->next = chunk;
    }
    else
    {
        chunk->prev = chunk;
        chunk->next = chunk;
    }

    pool->tail = chunk;
    if (pool->head == 0)
        pool->head = chunk;
}
