// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: Store_ce5e00::NewStoreBlock.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xce5e00 Store_ce5e00::NewStoreBlock
// CI hash: 0xce5e00 ?NewStoreBlock@Store_ce5e00@@QEAAPEAUStoreBlock_ce5e00@@XZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b10000_8_o2.cpp:10
// Adapted bodies: Store_ce5e00::NewStoreBlock, from src/f4staging/f4blk_141b10000_8_o2.cpp (0x141b180c0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "Store_ce5e00.h"

// Takes a block record from the free list or the unused ones, committing more memory below them when needed; returns null when that fails.
StoreBlock_ce5e00* Store_ce5e00::NewStoreBlock()
{
    StoreBlock_ce5e00* pBlock = pFreeStoreBlockList;
    if (pBlock) {
        pFreeStoreBlockList = pBlock->pNext;
    } else if (pNextStoreBlock > pStoreBlockMin) {
        pBlock = pNextStoreBlock;
        pNextStoreBlock = pBlock - 1;
    } else {
        char* pCommit = reinterpret_cast<char*>((reinterpret_cast<std::uintptr_t>(pStoreBlockMin) - 0x10000) & ~static_cast<std::uintptr_t>(0xFFFF));
        if (pCommit >= pAllocEnd && VirtualAlloc(pCommit, 0x10000, MEM_COMMIT_ce5e00, PAGE_READWRITE_ce5e00)) {
            // NOTE: original counts the records that fit into the new pages and moves the lowest one down by that count; the sibling source named above does the same.
            const std::ptrdiff_t newBlocks = pStoreBlockMin - reinterpret_cast<StoreBlock_ce5e00*>(pCommit);
            pStoreBlockMin -= newBlocks;
            pBlock = pNextStoreBlock;
            pNextStoreBlock = pBlock - 1;
        }
    }
    if (pBlock) {
        pBlock->pNext = 0;
    }
    return pBlock;
}
