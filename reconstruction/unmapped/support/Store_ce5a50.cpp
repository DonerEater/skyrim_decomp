// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed and bscore/ZeroOverheadHeap.h, labelled there; the pinned image listing; declarations of bscore/Store_ce7410.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: Store_ce5a50::GetHeapStats.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xce5a50 Store_ce5a50::GetHeapStats
// CI hash: 0xce5a50 ?GetHeapStats@Store_ce5a50@@QEAAXPEAUHeapStats@@_N@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b10000_7_o2.cpp:799
// Adapted bodies: Store_ce5a50::GetHeapStats, from src/f4staging/f4blk_141b10000_7_o2.cpp (0x141b17d30) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "Store_ce5a50.h"

// Fills the statistics of the store; with full information it also locks the store, when it can, and walks its blocks.
void Store_ce5a50::GetHeapStats(HeapStats* apStats, bool abFullBlockInfo)
{
    const char* storeBlockMin = reinterpret_cast<char*>(pStoreBlockMin);
    const std::uint32_t storeSpan = static_cast<std::uint32_t>(pStoreEnd - storeBlockMin);
    std::uint32_t storeBlockBytes = (storeSpan + 0xffff) & 0xffff0000;
    std::uint64_t committedBytes = storeBlockBytes + reinterpret_cast<std::uintptr_t>(pAllocEnd) - reinterpret_cast<std::uintptr_t>(pAllocBase);
    std::uint64_t allocated = uiAllocated;
    std::uint64_t freeBytes = uiFree;
    std::uint32_t blocks = uiNumFreeBlocks + uiNumAllocatedBlocks;
    apStats->heapName = g_table_1a222a0;
    apStats->memHeapSize = static_cast<std::uint32_t>(pStoreEnd - pAllocBase);
    apStats->memHeapCommitted = static_cast<std::uint32_t>(committedBytes);
    apStats->memAllocatedToBlocks = static_cast<int>(allocated + freeBytes);
    apStats->numBlocks = static_cast<int>(blocks);
    apStats->numFreeBlocks = static_cast<int>(uiNumFreeBlocks);
    apStats->heapOverhead = sizeof(Store_ce5a50);
    std::uint64_t overhead = static_cast<std::uint64_t>(uiNumFreeBlocks) * kFreeOverhead_ce5a50 + (static_cast<std::uint64_t>(uiNumAllocatedBlocks) << kAllocatedOverheadShift_ce5a50);
    apStats->smallestFreeBlock = kNoSmallestBlock_ce5a50;
    apStats->largestFreeBlock = 0;
    apStats->blockOverhead = overhead;
    apStats->freeListOverhead = static_cast<std::uint64_t>(storeBlockBytes) - overhead;
    apStats->memFreeInBlocks = static_cast<int>(freeBytes);
    apStats->memUsedInBlocks = static_cast<int>(allocated);
    if (!abFullBlockInfo) {
        return;
    }
    const bool locked = Lock.TryLock();
    if (!locked && CurrentThread != GetCurrentThreadId()) {
        return;
    }
    apStats->memFreeInBlocks = 0;
    apStats->memUsedInBlocks = 0;
    if (!locked) {
        return;
    }
    char* end = pAllocEnd;
    for (char* block = pAllocBase; block < end;) {
        std::uint64_t header = reinterpret_cast<BlockHeader_ce5a50*>(block)->sizeAndFlags;
        std::uint64_t size = header & kSizeMask_ce5a50;
        // NOTE: original adds free blocks to memUsedInBlocks too.
        apStats->memUsedInBlocks += size;
        if (!(header & 1)) {
            if (size < apStats->smallestFreeBlock) {
                apStats->smallestFreeBlock = size;
            }
            if (size > apStats->largestFreeBlock) {
                apStats->largestFreeBlock = size;
            }
        }
        block += size;
    }
    Lock.Unlock();
}
