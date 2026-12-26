// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; declarations of bscore/Store_ce7410.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: Store_ce6670::PushFree.
// auiHeader, uiDataSize, uiMoveSize, pCallback, uiSize, uiPasses, uiHeader, bAlignPad, pNext, bContinue, pStoreBlock, uiRemaining, uiFlags, uiAlignMask, uiAlign, pNewHeader, uiNewSize, bFits, pNewBlock, pNewData, uiBlockSize: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// Store_ce6670::PushFree, InsertFreeBlock, RemoveFreeBlock, pAllocEnd, pLastBlock, pSmallFreeA, pCurrentFree, pNextMerge, uiNumFreeBlocks, pLeft, pRight, uiUnknown00, pUnknown00, uiUnknown08, pUnknown08, apDest, apSource, apBlock, auiSize, pBlock, uiIndex, rpList, arpFreeBlock, abAllowAlignPad: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); in a class named here
// AllocatedBlock_ce6670, MoveCallback_ce6670, ExecuteMove_ce6670: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); with an address added here
// BlockHeader_ce6670, StoreBlock_ce6670: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); with an address added here
// IMemoryStoreBase_ce6670: STANDIN GUESS(low); partial view of IMemoryStoreBase (bscore/Store_ce7410.h): what the code uses
// Store_ce6670, FreeBlock_ce6670: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); with an address added here
// unk08, unk28, unk258, Unk_00: GUESS(low); names chosen here: unk and Unk_ names say the place, the others the use
// kUnlinked_ce6670: GUESS(low); name chosen here
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

// Partial view of IMemoryStoreBase: its table up to the last slot that is called.
class IMemoryStoreBase_ce6670
{
public:
    // Not reconstructed here; only holds the table's first slot.
    virtual ~IMemoryStoreBase_ce6670();  // 00
};
static_assert(sizeof(IMemoryStoreBase_ce6670) == 0x8, "IMemoryStoreBase_ce6670 size");

// What the code uses of BlockHeader: uiUnknown00.
struct BlockHeader_ce6670
{
    std::uint64_t uiUnknown00;  // 00
};
static_assert(sizeof(BlockHeader_ce6670) == 0x8, "BlockHeader_ce6670 size");

// What the code uses of FreeBlock: pLeft and pRight.
struct FreeBlock_ce6670 : public BlockHeader_ce6670
{
    FreeBlock_ce6670* pLeft;   // 08
    FreeBlock_ce6670* pRight;  // 10
};
static_assert(sizeof(FreeBlock_ce6670) == 0x18, "FreeBlock_ce6670 size");

// What the code uses of StoreBlock: pUnknown00 and uiUnknown08.
struct StoreBlock_ce6670
{
    void*         pUnknown00;   // 00
    std::uint32_t uiUnknown08;  // 08
};

// What the code uses of AllocatedBlock: pUnknown08.
struct AllocatedBlock_ce6670 : public BlockHeader_ce6670
{
    StoreBlock_ce6670* pUnknown08;  // 08
};
static_assert(sizeof(AllocatedBlock_ce6670) == 0x10, "AllocatedBlock_ce6670 size");

// What the code uses of MoveCallback: its table up to the last slot that is called.
class MoveCallback_ce6670
{
public:
    // Not reconstructed here; guess: moves the data.
    virtual void Unk_00(void* apDest, void* apSource, std::uint64_t auiSize);  // 00
};
static_assert(sizeof(MoveCallback_ce6670) == 0x8, "MoveCallback_ce6670 size");

// Written into the links of a block that is taken off a list holding other blocks.
constexpr std::uintptr_t kUnlinked_ce6670 = 0xdecafbad;

// What the code uses of Store: pAllocEnd, pLastBlock, pSmallFreeA and others; the unknown members only keep the places.
class Store_ce6670 : public IMemoryStoreBase_ce6670
{
public:
    // Takes the block off the free list for its size.
    void RemoveFreeBlock(BlockHeader_ce6670* apBlock, std::uint64_t auiSize)
    {
        FreeBlock_ce6670* pBlock = static_cast<FreeBlock_ce6670*>(apBlock);
        std::uint32_t uiIndex = (std::uint32_t)((auiSize + 7) >> 3) - 1;
        FreeBlock_ce6670*& rpList = uiIndex < 66 ? pSmallFreeA[uiIndex] : pCurrentFree;
        if (pBlock->pRight == pBlock) {
            rpList = 0;
        } else {
            pBlock->pRight->pLeft = pBlock->pLeft;
            pBlock->pLeft->pRight = pBlock->pRight;
            if (rpList == pBlock) {
                rpList = pBlock->pRight;
            }
            pBlock->pRight = (FreeBlock_ce6670*)kUnlinked_ce6670;
            pBlock->pLeft = (FreeBlock_ce6670*)kUnlinked_ce6670;
        }
        if (apBlock == pNextMerge) {
            pNextMerge = pCurrentFree;
        }
        --uiNumFreeBlocks;
    }
    // Puts the block on the free list for its size.
    void InsertFreeBlock(BlockHeader_ce6670* apBlock, std::uint64_t auiSize)
    {
        FreeBlock_ce6670* pBlock = static_cast<FreeBlock_ce6670*>(apBlock);
        std::uint32_t uiIndex = (std::uint32_t)((auiSize + 7) >> 3) - 1;
        FreeBlock_ce6670*& rpList = uiIndex < 66 ? pSmallFreeA[uiIndex] : pCurrentFree;
        if (rpList) {
            pBlock->pRight = rpList;
            pBlock->pLeft = rpList->pLeft;
            rpList->pLeft->pRight = pBlock;
            rpList->pLeft = pBlock;
            rpList = pBlock;
            ++uiNumFreeBlocks;
        } else {
            pBlock->pLeft = pBlock;
            pBlock->pRight = pBlock;
            rpList = pBlock;
            ++uiNumFreeBlocks;
        }
    }
    // guess: moves movable allocations that follow the free block into it; returns the header word last read.
    std::uint64_t PushFree(FreeBlock_ce6670*& arpFreeBlock, bool abAllowAlignPad);

    std::uint64_t       unk08[3];         // 08
    void*               pAllocEnd;        // 20
    std::uint64_t       unk28;            // 28
    BlockHeader_ce6670* pLastBlock;       // 30
    FreeBlock_ce6670*   pSmallFreeA[66];  // 38
    FreeBlock_ce6670*   pCurrentFree;     // 248
    FreeBlock_ce6670*   pNextMerge;       // 250
    std::uint64_t       unk258[7];        // 258
    std::uint32_t       uiNumFreeBlocks;  // 290
};

// Moves the data of an allocation, through its own callback when bit 1 of the header is set.
inline void ExecuteMove_ce6670(void* apDest, void* apSource, std::uint64_t auiHeader)
{
    std::size_t uiDataSize = (auiHeader & ~3u) - sizeof(AllocatedBlock_ce6670);
    if (auiHeader & 2) {
        std::size_t uiMoveSize = uiDataSize - sizeof(MoveCallback_ce6670*);
        MoveCallback_ce6670* pCallback = *(MoveCallback_ce6670**)((char*)apSource + uiMoveSize);
        pCallback->Unk_00(apDest, apSource, uiMoveSize);
        *(MoveCallback_ce6670**)((char*)apDest + uiMoveSize) = pCallback;
    } else {
        memmove_s(apDest, uiDataSize, apSource, uiDataSize);
    }
}
