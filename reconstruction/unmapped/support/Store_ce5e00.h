// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: Store_ce5e00::NewStoreBlock.
// VirtualAlloc, lpAddress, dwSize, flAllocationType, flProtect, pBlock, pCommit: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// Store_ce5e00::NewStoreBlock, pAllocEnd, pStoreBlockMin, pNextStoreBlock, pFreeStoreBlockList, pNext: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); in a class named here
// PAGE_READWRITE_ce5e00, MEM_COMMIT_ce5e00: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); with an address added here
// StoreBlock_ce5e00: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); with an address added here
// Store_ce5e00: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); with an address added here
// unk08, unk00, unk28: GUESS(low); names chosen here: unk and Unk_ names say the place, the others the use
// newBlocks: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The values handed to the memory call.
enum
{
    MEM_COMMIT_ce5e00 = 0x1000,
    PAGE_READWRITE_ce5e00 = 0x04,
};

// What the code uses of StoreBlock: the unknown members only keep the places.
struct StoreBlock_ce5e00
{
    StoreBlock_ce5e00* pNext;  // 00
    std::uint32_t unk08;  // 08
};
static_assert(sizeof(StoreBlock_ce5e00) == 0x10, "StoreBlock_ce5e00 size");

// What the code uses of Store: pAllocEnd, pStoreBlockMin, pNextStoreBlock and pFreeStoreBlockList; the unknown members only keep the places.
struct Store_ce5e00
{
    // Takes a block record from the free list or the unused ones, committing more memory below them when needed; returns null when that fails.
    StoreBlock_ce5e00* NewStoreBlock();

    std::uint64_t      unk00[4];             // 00
    void*              pAllocEnd;            // 20
    std::uint64_t      unk28[70];            // 28
    StoreBlock_ce5e00* pStoreBlockMin;       // 258
    StoreBlock_ce5e00* pNextStoreBlock;      // 260
    StoreBlock_ce5e00* pFreeStoreBlockList;  // 268
};

extern "C" __declspec(dllimport) void* VirtualAlloc(void* lpAddress, std::size_t dwSize, unsigned long flAllocationType, unsigned long flProtect);  // imported from Windows
