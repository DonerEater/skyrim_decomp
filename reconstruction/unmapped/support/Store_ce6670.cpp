// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; declarations of bscore/Store_ce7410.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: Store_ce6670::PushFree.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xce6670 Store_ce6670::PushFree
// CI hash: 0xce6670 ?PushFree@Store_ce6670@@QEAA_KAEAPEAUFreeBlock_ce6670@@_N@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b10000_8_o2.cpp:541
// Adapted bodies: Store_ce6670::PushFree, from src/f4staging/f4blk_141b10000_8_o2.cpp (0x141b18980) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "Store_ce6670.h"

// guess: moves movable allocations that follow the free block into it; returns the header word last read.
std::uint64_t Store_ce6670::PushFree(FreeBlock_ce6670*& arpFreeBlock, bool abAllowAlignPad)
{
    FreeBlock_ce6670* pBlock = arpFreeBlock;
    std::uint64_t uiSize = pBlock->uiUnknown00;
    std::uint32_t uiPasses = abAllowAlignPad + 1;
    std::uint64_t uiHeader = 0;
    bool bAlignPad = false;
    for (;;) {
        BlockHeader_ce6670* pNext = (BlockHeader_ce6670*)((char*)pBlock + uiSize);
        bool bContinue;
        if (pNext < pAllocEnd) {
            do {
                bContinue = false;
                uiHeader = pNext->uiUnknown00;
                if (uiHeader & 1) {
                    StoreBlock_ce6670* pStoreBlock = static_cast<AllocatedBlock_ce6670*>(pNext)->pUnknown08;
                    std::uint64_t uiRemaining = uiSize;
                    std::uint32_t uiFlags = pStoreBlock->uiUnknown08 & 0x7f800000;
                    std::uint32_t uiAlignMask = uiFlags >> 23;
                    std::uint32_t uiAlign = uiAlignMask + 1;
                    // NOTE: original builds the alignment mask in 32 bits, so it also clears the upper half of the address.
                    AllocatedBlock_ce6670* pNewHeader =
                        (AllocatedBlock_ce6670*)(((std::uint64_t)pBlock + sizeof(AllocatedBlock_ce6670) + uiAlignMask) & (0 - uiAlign)) - 1;
                    std::uint64_t uiNewSize = (char*)pNewHeader - (char*)pBlock;
                    bool bFits;
                    if (bAlignPad) {
                        if (uiNewSize == 0) {
                            bFits = true;
                        } else {
                            if (uiNewSize < sizeof(FreeBlock_ce6670)) {
                                uiNewSize += uiAlign;
                                pNewHeader = (AllocatedBlock_ce6670*)((char*)pNewHeader + uiAlign);
                            }
                            uiRemaining -= uiNewSize;
                            bFits = uiRemaining <= uiSize && uiRemaining >= sizeof(FreeBlock_ce6670);
                        }
                    } else {
                        bFits = uiNewSize == 0;
                    }
                    if (bFits && _InterlockedCompareExchange((long*)&pStoreBlock->uiUnknown08, uiFlags | 0x80000000, uiFlags) == (long)uiFlags) {  // changes the shared value only when nobody else did
                        FreeBlock_ce6670* pNewBlock = 0;
                        char* pNewData = (char*)pNewHeader + sizeof(AllocatedBlock_ce6670);
                        RemoveFreeBlock(pBlock, uiSize);
                        if (uiNewSize) {
                            pBlock->uiUnknown00 = uiNewSize;
                            InsertFreeBlock(pBlock, uiNewSize);
                            pNewBlock = pBlock;
                            uiSize = uiRemaining;
                        }
                        _mm_mfence();  // ordering: publish the claim before the data moves
                        ExecuteMove_ce6670(pNewData, static_cast<AllocatedBlock_ce6670*>(pNext) + 1, uiHeader);
                        std::uint64_t uiBlockSize = uiHeader & ~3u;
                        pNewHeader->uiUnknown00 = uiHeader;
                        pNewHeader->pUnknown08 = pStoreBlock;
                        pStoreBlock->pUnknown00 = pNewData;
                        pBlock = (FreeBlock_ce6670*)((char*)pNewHeader + uiBlockSize);
                        pBlock->uiUnknown00 = uiSize;
                        InsertFreeBlock(pBlock, uiSize);
                        _mm_mfence();  // ordering: finish the data move before releasing the claim
                        pStoreBlock->uiUnknown08 = uiFlags;
                        if (pNext == pLastBlock) {
                            pLastBlock = pBlock;
                        }
                        if (uiNewSize > uiSize) {
                            pBlock = pNewBlock;
                            pNext = pNewHeader;
                        } else {
                            bContinue = true;
                            pNext = (BlockHeader_ce6670*)((char*)pBlock + uiSize);
                            uiHeader = 0;
                        }
                    }
                }
            } while (pNext < pAllocEnd && bContinue);
        }
        if (--uiPasses == 0 || !(uiHeader & 1)) {
            break;
        }
        bAlignPad = true;
    }
    arpFreeBlock = pBlock;
    return uiHeader;
}
