// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// Functionce9610, next, prev, block, count, used, blockSize, magic, tail, head, freeCount, totalSize: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// Functionce9610, Chunk_ce9610, Pool_ce9610: GUESS(low); initializes a fixed-size small-block pool chunk and links it into the pool ring
#pragma once

#include <cstdint>

struct Chunk_ce9610
{
    Chunk_ce9610* next;
    Chunk_ce9610* prev;
    void* block;
    std::uint16_t count;
    std::uint16_t used;
    std::uint16_t blockSize;
    std::uint16_t magic;
};

struct Pool_ce9610
{
    Chunk_ce9610* tail;
    Chunk_ce9610* head;
    std::uint32_t count;
    std::uint32_t freeCount;
    std::uint32_t totalSize;
    std::uint32_t blockSize;
};

void Functionce9610(Pool_ce9610* pool, Chunk_ce9610* chunk, std::uint8_t* memory);
