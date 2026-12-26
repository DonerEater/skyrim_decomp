// Source exposure: mixed (community declarations; the image run-time type information; CrashLogger PDB names; permitted sibling game code and sibling sources, through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the lock, the array and the allocation classes come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this file; the included headers disclose their own.
// DataAreacdc470, DataAreacdc470::unk00, DataAreacdc470::size, DataAreacdc470::start, DataAreacdc470::unk18, DataAreacdc470::current, a_start, a_size: STANDIN GUESS(low); what the five members mean is a guess from the values they start with
// Buffercdc470: STANDIN GUESS(low); the merged unit bscore/BSTSmallArray_178ec30 names the type and leaves its members open
// Buffercdc470::unk00, Buffercdc470::unk08, Buffercdc470::data, Buffercdc470::area, kPoolMemoryContext, kMaxFreeBuffers: GUESS(low)
// FreeFunction_cdc470, FreeFunction_cdc630, a_buffer, g_lock3273b40: GUESS(low); named for their addresses
// g_freeBuffers20cc970: GUESS(low); the name is that of bscore/BSTSmallArray_178ec30.cpp, which keeps the array to itself
// BSTSmallArrayHeapAllocator, QBuffer: from unmapped/support/FreeFunction_873bc0.h; BSTArray, BSTArrayBase, iSize, Add: from bscore/BSTArray_3aa130.h; AutoMemContext: from bscore/AutoMemContext.h; BSSpinLockGuard and BSSpinLock: from bscore/BSSpinLockGuard_441af0.h; MemoryManager, Instance: from bscore/MemoryManager.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/AutoMemContext.h"
#include "../bscore/BSSpinLockGuard_441af0.h"
#include "../bscore/BSTArray_3aa130.h"
#include "../bscore/MemoryManager.h"
#include "../unmapped/support/FreeFunction_873bc0.h"

// The allocation context both functions work in.
constexpr std::uint32_t kPoolMemoryContext = 0x2E;

// How many unused blocks are kept.
constexpr std::uint32_t kMaxFreeBuffers = 8;

// Describes a data area: presumably where it starts, how large it is and how far it is used.
struct DataAreacdc470
{
    // Covers the given bytes and starts with none of them used.
    DataAreacdc470(std::uint8_t* a_start, std::uint32_t a_size) :
        unk00(0),
        size(a_size),
        start(a_start),
        unk18(0),
        current(a_start)
    {
    }

    std::uint64_t unk00;    // 00
    std::uint32_t size;     // 08
    std::uint8_t* start;    // 10
    std::uint64_t unk18;    // 18
    std::uint8_t* current;  // 20
};
static_assert(offsetof(DataAreacdc470, start) == 0x10, "DataAreacdc470::start offset");
static_assert(sizeof(DataAreacdc470) == 0x28, "DataAreacdc470 size");

// One block of the pool: 0x10000 bytes of data and the description of them.
struct Buffercdc470
{
    // Clears the first member and describes the data area as unused; the data and unk08 are left alone.
    Buffercdc470() :
        unk00(0),
        area(data, sizeof(data))
    {
    }

    // Takes the memory of a new block from the process allocator.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    std::uint64_t  unk00;          // 00000
    std::uint8_t   unk08[0x100];   // 00008
    std::uint8_t   data[0x10000];  // 00108
    DataAreacdc470 area;           // 10108
};
static_assert(offsetof(Buffercdc470, data) == 0x108, "Buffercdc470::data offset");
static_assert(offsetof(Buffercdc470, area) == 0x10108, "Buffercdc470::area offset");
static_assert(sizeof(Buffercdc470) == 0x10130, "Buffercdc470 size");

// The unused blocks and the lock they are changed under.
extern BSTArray<Buffercdc470*, BSTSmallArrayHeapAllocator<4 * sizeof(void*)>> g_freeBuffers20cc970;
extern BSSpinLock                                                             g_lock3273b40;

// Gives a block back to the pool.
void FreeFunction_cdc470(Buffercdc470* a_buffer);  // compared: 0xcdc470

// Hands out a block of the pool.
Buffercdc470* FreeFunction_cdc630();  // compared: 0xcdc630
