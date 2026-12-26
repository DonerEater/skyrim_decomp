// Source exposure: mixed (this project's unit for 0x17c03e0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// ProcessMemory14cc9e0, Block14cc9e0, Member630200, Block630200: GUESS(low) STANDIN
// a_memory, references, unk00, Clear, unk08, Block, ReleaseBlock14cc9e0, a_block: GUESS(low)
// MemoryManager: declared and labelled in bscore/MemoryManager.h
#pragma once

#include "bscore/MemoryManager.h"

#include <cstdint>

// The memory of the two blocks comes from the process allocator.
struct ProcessMemory14cc9e0
{
    static void operator delete(void* a_memory) { MemoryManager::Instance().Deallocate(a_memory, false); }
};

// Two shared blocks; both start with the number of their owners.
struct Block14cc9e0 : ProcessMemory14cc9e0
{
    ~Block14cc9e0();  // callee at 0x149bce0

    volatile long references;  // 00 // volatile: owners on several threads change it
};

// The second one has a member with a destructor of its own.
struct Member630200
{
    ~Member630200();  // callee at 0xeb1100

    void* unk00;  // 00
};

struct Block630200 : ProcessMemory14cc9e0
{
    ~Block630200() { Clear(); }

    void Clear();  // callee at 0x14988f0

    volatile long references;  // 00 // volatile: as above
    Member630200  unk08;  // 08
};

// Drops one reference to a block and deletes it with the last one; null is allowed.
template <class Block>
void ReleaseBlock14cc9e0(Block* a_block);
