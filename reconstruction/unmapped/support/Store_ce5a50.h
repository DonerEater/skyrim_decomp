// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed and bscore/ZeroOverheadHeap.h, labelled there; the pinned image listing; declarations of bscore/Store_ce7410.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: Store_ce5a50::GetHeapStats.
// storeBlockBytes, committedBytes, allocated, freeBytes, blocks, locked, end, block, header, size: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// Store_ce5a50::GetHeapStats, Lock, pAllocBase, pAllocEnd, pStoreEnd, pStoreBlockMin, CurrentThread, uiAllocated, uiNumAllocatedBlocks, uiFree, uiNumFreeBlocks, uiLock, apStats, abFullBlockInfo: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); in a class named here
// StoreBlock_ce5a50, BSNonReentrantSpinLock_ce5a50: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); with an address added here
// IMemoryStoreBase_ce5a50: STANDIN GUESS(low); partial view of IMemoryStoreBase (bscore/Store_ce7410.h): what the code uses
// GetCurrentThreadId: GUESS(low); the Windows function, declared as the code calls it
// Store_ce5a50: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); with an address added here
// g_table_1a222a0, unk0C, unk18, unk30, unk260, unk274, unk284, unk294, unk298: GUESS(low); names chosen here: unk and Unk_ names say the place, the others the use
// HeapStats, heapName, memHeapSize, memHeapCommitted, memAllocatedToBlocks, numBlocks, numFreeBlocks, memFreeInBlocks, memUsedInBlocks, smallestFreeBlock, largestFreeBlock, heapOverhead, freeListOverhead, blockOverhead: from bscore/ZeroOverheadHeap.h, labelled there
// sizeAndFlags, storeSpan, storeBlockMin, overhead: GUESS(low)
// BlockHeader_ce5a50: STANDIN GUESS(low)
// TryLock, Unlock, taken: GUESS(low); names chosen here
// kFreeOverhead_ce5a50, kAllocatedOverheadShift_ce5a50, kNoSmallestBlock_ce5a50, kSizeMask_ce5a50: GUESS(low); names chosen here
#pragma once

#include "../../bscore/ZeroOverheadHeap.h"

#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long GetCurrentThreadId();  // imported from Windows

struct StoreBlock_ce5a50;

// The bytes of overhead counted for each free block.
constexpr std::uint64_t kFreeOverhead_ce5a50 = 24;
// The overhead counted for each allocated block, as a power of two.
constexpr int kAllocatedOverheadShift_ce5a50 = 5;
// The smallest free block before any block is seen.
constexpr std::uint64_t kNoSmallestBlock_ce5a50 = 0xfffffff;
// The bits of a block header that hold the size.
constexpr std::uint64_t kSizeMask_ce5a50 = 0xfffffffcu;

// What the code uses of BSNonReentrantSpinLock: a word that is 1 while the lock is held.
struct BSNonReentrantSpinLock_ce5a50
{
    // Takes the lock when nobody holds it and tells whether it did.
    bool TryLock()
    {
        const bool taken = _InterlockedCompareExchange(reinterpret_cast<long*>(&uiLock), 1, 0) == 0;  // changes the shared value only when nobody else did
        if (taken) {
            _mm_mfence();  // ordering: read the guarded data only after taking the lock
        }
        return taken;
    }
    // Releases the lock.
    void Unlock()
    {
        uiLock = 0;
        _mm_mfence();  // ordering: publish the lock release to other threads
    }

    std::uint32_t uiLock;  // 00
};
static_assert(sizeof(BSNonReentrantSpinLock_ce5a50) == 0x4, "BSNonReentrantSpinLock_ce5a50 size");

// The word at the start of every block: its size and, in the low bit, whether it is in use.
struct BlockHeader_ce5a50
{
    std::uint64_t sizeAndFlags;  // 00
};

// Partial view of IMemoryStoreBase: its table up to the last slot that is called.
class IMemoryStoreBase_ce5a50
{
public:
    // Not reconstructed here; only holds the table's first slot.
    virtual ~IMemoryStoreBase_ce5a50();  // 00
};
static_assert(sizeof(IMemoryStoreBase_ce5a50) == 0x8, "IMemoryStoreBase_ce5a50 size");

// What the code uses of Store: Lock, pAllocBase, pAllocEnd and others; the unknown members only keep the places.
class Store_ce5a50 : public IMemoryStoreBase_ce5a50
{
public:
    // Fills the statistics of the store; with full information it also locks the store, when it can, and walks its blocks.
    void GetHeapStats(HeapStats* apStats, bool abFullBlockInfo);

    BSNonReentrantSpinLock_ce5a50 Lock;                  // 08
    std::uint32_t                 unk0C;                 // 0C
    char*                         pAllocBase;            // 10
    std::uint64_t                 unk18;                 // 18
    char*                         pAllocEnd;             // 20
    char*                         pStoreEnd;             // 28
    std::uint64_t                 unk30[69];             // 30
    StoreBlock_ce5a50*            pStoreBlockMin;        // 258
    std::uint64_t                 unk260[2];             // 260
    std::uint32_t                 CurrentThread;         // 270
    std::uint32_t                 unk274;                // 274
    std::uint64_t                 uiAllocated;           // 278
    std::uint32_t                 uiNumAllocatedBlocks;  // 280
    std::uint32_t                 unk284;                // 284
    std::uint64_t                 uiFree;                // 288
    std::uint32_t                 uiNumFreeBlocks;       // 290
    std::uint32_t                 unk294;                // 294
    std::uint64_t                 unk298;                // 298
};
static_assert(sizeof(Store_ce5a50) == 0x2A0, "Store_ce5a50 size");

extern const char g_table_1a222a0[];  // address 0x1a222a0, not yet defined in this repository
