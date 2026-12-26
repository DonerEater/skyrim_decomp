// Source exposure: mixed (run-time type information; community headers; CrashLogger PDB names and layouts through ZeroOverheadHeap.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkThreadMemorySource_10e24d0: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; the members of bhkThreadMemorySource, whose merged header keeps them as unnamed bytes
// GetMemoryStats, addressSpaceEnd, addressSpaceSize, allocBase, allocEnd, allowDecommits, blockPageCommit, blockStart, commitEnd, currMegaBlockPageAlloc, firstBlock, largeFreeTrees, largeRowIndexes, lastBlock, lists, megaBlockPageList, memoryRoot, rows, smallRowIndexes, totalAllocated, totalBlocks, totalFreeBlockPages, totalFreeBlocks, usedRows: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_name20d2f00, unk10, a_stats, kBlockHeaderSize: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/ZeroOverheadHeap.h"
#include "hkMemoryAllocator_aaa830.h"

// Havok's allocator and the game's heap interface over one reserved address range. Pages of the range are committed
// from both ends: blocks from the start, block pages from the end.
class bhkThreadMemorySource_10e24d0 : public hkMemoryAllocator, public IMemoryHeap
{
public:
    void GetMemoryStats(MemoryStats* a_stats) override;  // compared: 0x10e24d0; slot 02 of the table at 08

    std::uint8_t unk10[0x28];             // 10
    void* rows;                           // 38
    void* smallRowIndexes;                // 40
    void* largeRowIndexes;                // 48
    void* lists;                          // 50
    void* largeFreeTrees;                 // 58
    void* firstBlock;                     // 60
    void* lastBlock;                      // 68
    void* memoryRoot;                     // 70
    char* allocBase;                      // 78
    char* blockStart;                     // 80
    char* allocEnd;                       // 88
    char* commitEnd;                      // 90
    char* blockPageCommit;                // 98
    char* addressSpaceEnd;                // A0
    void* megaBlockPageList;              // A8
    void* currMegaBlockPageAlloc;         // B0
    std::int32_t addressSpaceSize;        // B8
    std::int32_t totalFreeBlockPages;     // BC
    std::int32_t usedRows;                // C0
    std::int32_t totalAllocated;          // C4
    std::int32_t totalFreeBlocks;         // C8
    std::int32_t totalBlocks;             // CC
    bool allowDecommits;                  // D0
};
static_assert(offsetof(bhkThreadMemorySource_10e24d0, allocBase) == 0x78, "allocBase offset");
static_assert(offsetof(bhkThreadMemorySource_10e24d0, addressSpaceSize) == 0xB8, "addressSpaceSize offset");
static_assert(offsetof(bhkThreadMemorySource_10e24d0, totalBlocks) == 0xCC, "totalBlocks offset");
static_assert(sizeof(bhkThreadMemorySource_10e24d0) == 0xD8, "bhkThreadMemorySource size");

extern const char* g_name20d2f00;  // 0x20d2f00
