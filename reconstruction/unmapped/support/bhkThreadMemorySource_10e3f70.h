// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// bhkThreadMemorySource_10e3f70, MergeBlocksAdjacentToUpwards, HeapBlock_10e3f70, HeapBlockFreeHead_10e3f70, TreeRemove, AddFreeBlock, RemoveFreeBlock, uiMemSize, pPrevious, FreeOrUsed, pPrevFree, uiUsedBits, pNextFree, uiParentPtrAndBlackBit, pLeftChild, pRightChild, ppRoot, pListA, pLastBlock, iTotalFreeBlocks, iTotalBlocks: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
#pragma once

#include <cstdint>

class HeapBlock_10e3f70
{
public:
    std::uint64_t uiMemSize;       // 00
    HeapBlock_10e3f70* pPrevious;  // 08
    union
    {
        HeapBlock_10e3f70* pPrevFree;
        std::uint64_t uiUsedBits;
    } FreeOrUsed;                  // 10
    HeapBlock_10e3f70* pNextFree;  // 18
};

class HeapBlockFreeHead_10e3f70 : public HeapBlock_10e3f70
{
public:
    std::uint64_t uiParentPtrAndBlackBit;    // 20
    HeapBlockFreeHead_10e3f70* pLeftChild;   // 28
    HeapBlockFreeHead_10e3f70* pRightChild;  // 30
    HeapBlockFreeHead_10e3f70** ppRoot;      // 38

    static void TreeRemove(HeapBlock_10e3f70* pBlock);
};

class bhkThreadMemorySource_10e3f70
{
    std::uint64_t unk00[10];         // 00
    HeapBlock_10e3f70** pListA;      // 50
    std::uint64_t unk58[2];          // 58
    HeapBlock_10e3f70* pLastBlock;   // 68
    std::uint64_t unk70[11];         // 70
    int iTotalFreeBlocks;            // c8
    int iTotalBlocks;                // cc

    void MergeBlocksAdjacentToUpwards(HeapBlock_10e3f70* apBlock);
    void AddFreeBlock(HeapBlock_10e3f70* apBlock, std::uint64_t uiMemSize);
    void RemoveFreeBlock(HeapBlock_10e3f70* apBlock, std::uint64_t uiMemSize);
};
