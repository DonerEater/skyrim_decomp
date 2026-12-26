// Source exposure: mixed (the pinned image listing; through the included headers, CommonLibSSE-NG declarations, CrashLogger PDB names and sibling-build symbol names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkPooledAllocator_c76bc0: EXE_RTTI STANDIN; the class hkPooledAllocator, with the fields this function shows
// LargeBlockMap_c76bc0, FindUsed, GetFirst, GetNext, IsValid, GetBlock, GetSize, ClearAndDeallocate, Entry, block, size, entries, numEntries, hashMod, FreeAll, current, available, allocated, used, peakUsed, arrayAllocator, largeAllocator, blockAllocator, blockSize, largeBlocks, blocks, a_allocator, a_index, allocator, index, i: GUESS(low); offsets and sizes are from the listing
// hkArray, hkArrayUtil, hkMemoryAllocator, hkContainerHeapAllocator: from bshavok/hkReferencedObject_af3a50.h, labelled there
#pragma once

#include "hkReferencedObject_af3a50.h"

// The large blocks that were handed out, each with its size. An address of all ones marks an empty entry.
class LargeBlockMap_c76bc0
{
public:
    struct Entry
    {
        std::uint64_t block;  // 00
        std::uint64_t size;   // 08
    };

    // The first used entry at or after a place; past the end when there is none.
    int FindUsed(int a_index) const
    {
        while (a_index <= hashMod && entries[a_index].block == ~std::uint64_t(0)) {
            ++a_index;
        }
        return a_index;
    }
    std::intptr_t GetFirst() const { return FindUsed(0); }
    std::intptr_t GetNext(std::intptr_t a_index) const { return FindUsed(static_cast<int>(a_index) + 1); }
    bool          IsValid(std::intptr_t a_index) const { return static_cast<int>(a_index) <= hashMod; }
    void*         GetBlock(std::intptr_t a_index) const { return reinterpret_cast<void*>(entries[static_cast<int>(a_index)].block); }
    int           GetSize(std::intptr_t a_index) const { return static_cast<int>(entries[static_cast<int>(a_index)].size); }

    void ClearAndDeallocate(hkMemoryAllocator& a_allocator);  // callee at 0xc77ea0

    Entry*       entries;     // 00
    std::int32_t numEntries;  // 08
    std::int32_t hashMod;     // 0C, the number of entries less one
};
static_assert(sizeof(LargeBlockMap_c76bc0) == 0x10, "LargeBlockMap_c76bc0 size");

// Hands out small pieces of larger blocks; what does not fit in a block gets one of its own.
class hkPooledAllocator_c76bc0
{
public:
    virtual ~hkPooledAllocator_c76bc0();

    // Gives every block back and forgets the allocators.
    void FreeAll();  // compared: 0xc76bc0

    char*                current;         // 08, the free part of the newest block
    std::int32_t         available;       // 10, how much of it is left
    std::int32_t         allocated;       // 14
    std::int32_t         used;            // 18
    std::int32_t         peakUsed;        // 1C
    hkMemoryAllocator*   arrayAllocator;  // 20, for the map and the array below
    hkMemoryAllocator*   largeAllocator;  // 28
    hkMemoryAllocator*   blockAllocator;  // 30
    std::int32_t         blockSize;       // 38
    LargeBlockMap_c76bc0 largeBlocks;     // 40
    hkArray<void*>       blocks;          // 50
};
static_assert(offsetof(hkPooledAllocator_c76bc0, arrayAllocator) == 0x20, "arrayAllocator offset");
static_assert(offsetof(hkPooledAllocator_c76bc0, blocks) == 0x50, "blocks offset");
