// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: bhkThreadMemorySource_10e3f70::MergeBlocksAdjacentToUpwards.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x10e3f70 bhkThreadMemorySource_10e3f70::MergeBlocksAdjacentToUpwards
// CI hash: 0x10e3f70 ?MergeBlocksAdjacentToUpwards@bhkThreadMemorySource_10e3f70@@AEAAXPEAVHeapBlock_10e3f70@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141e20000_3_o2.cpp:882
#include "bhkThreadMemorySource_10e3f70.h"

// Coalesces consecutive free blocks immediately above apBlock into a single free block.
void bhkThreadMemorySource_10e3f70::MergeBlocksAdjacentToUpwards(HeapBlock_10e3f70* apBlock)
{
    int iMemSize;
    std::uint64_t uiFlags;
    const HeapBlock_10e3f70* pConstBlock = apBlock;
    HeapBlock_10e3f70* pLastBlock = this->pLastBlock;
    HeapBlock_10e3f70* pBlock = reinterpret_cast<HeapBlock_10e3f70*>(
        reinterpret_cast<char*>(&static_cast<HeapBlockFreeHead_10e3f70*>(apBlock)->uiParentPtrAndBlackBit)
        + (pConstBlock->uiMemSize & 0x1FFFFFFFFFFFFFFFULL));
    if (pBlock > pLastBlock)
        return;
    if ((static_cast<unsigned char>(pBlock->uiMemSize >> 62) & 1) == 0)
        return;

    iMemSize = static_cast<int>(pConstBlock->uiMemSize);
    uiFlags = pConstBlock->uiMemSize & 0x2000000000000000ULL;
    std::uint64_t uiSizeArg = static_cast<std::uint64_t>(iMemSize);
    this->RemoveFreeBlock(apBlock, uiSizeArg);

    for (;;) {
        HeapBlock_10e3f70* pNextBlock = reinterpret_cast<HeapBlock_10e3f70*>(
            reinterpret_cast<char*>(pBlock) + ((pBlock->uiMemSize & 0x1FFFFFFFFFFFFFFFULL) + 0x20));
        std::uint64_t uiRow = static_cast<std::uint64_t>(static_cast<int>(pBlock->uiMemSize) + 15LL) >> 4;
        if (static_cast<int>(uiRow) < 41) {
            HeapBlock_10e3f70** pSlot = &this->pListA[static_cast<int>(uiRow)];
            if (*pSlot == pBlock)
                *pSlot = pBlock->pNextFree;
            HeapBlock_10e3f70* pPrevFree = pBlock->FreeOrUsed.pPrevFree;
            HeapBlock_10e3f70* pNextFree = pBlock->pNextFree;
            if (pPrevFree != nullptr)
                pPrevFree->pNextFree = pNextFree;
            if (pNextFree != nullptr)
                pNextFree->FreeOrUsed.pPrevFree = pPrevFree;
            pBlock->FreeOrUsed.pPrevFree = nullptr;
            pBlock->pNextFree = nullptr;
        } else {
            HeapBlockFreeHead_10e3f70::TreeRemove(pBlock);
        }
        --this->iTotalFreeBlocks;
        --this->iTotalBlocks;
        iMemSize += ((static_cast<unsigned int>(pBlock->uiMemSize) + 15u) & 0xFFFFFFF0u) + 32u;
        uiFlags |= pBlock->uiMemSize & 0x2000000000000000ULL;
        if (pBlock == pLastBlock)
            pLastBlock = apBlock;
        else
            pNextBlock->pPrevious = apBlock;
        pBlock = pNextBlock;
        if (pBlock > pLastBlock)
            break;
        if ((static_cast<unsigned char>(pBlock->uiMemSize >> 62) & 1) == 0)
            break;
    }

    apBlock->uiMemSize &= 0xE000000000000000ULL;
    apBlock->uiMemSize |= static_cast<std::uint64_t>(iMemSize) | (uiFlags & 0x2000000000000000ULL);
    this->AddFreeBlock(apBlock, static_cast<std::uint64_t>(iMemSize));
    this->pLastBlock = pLastBlock;
}
