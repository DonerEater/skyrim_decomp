// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; CrashLogger PDB names).
// Code origin: adapted from the sibling decompilation; adapted bodies: bhkThreadMemorySource_10e3450::TakeRowBlock.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x10e3450 bhkThreadMemorySource_10e3450::TakeRowBlock
// CI hash: 0x10e3450 ?TakeRowBlock@bhkThreadMemorySource_10e3450@@QEAAPEAXAEAURow_10e3450@@AEAH_N@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141e20000_3_o2.cpp:224
// Adapted bodies: bhkThreadMemorySource_10e3450::TakeRowBlock.
// CrashLogger has only a placeholder name for the method at 0x10e3450, under bhkThreadMemorySource; the method name here is a guess from what the code does.
#include "bhkThreadMemorySource_10e3450.h"

namespace
{
constexpr int kPageBytes = 0x2000;

// Puts a page at the end of the ring of its row; the first page becomes the head.
inline void AddPageToRow(Row_10e3450& arRow, BlockPage_10e3450* apPage)
{
    if (arRow.pPageList) {
        apPage->pNext = arRow.pPageList;
        apPage->pPrev = arRow.pPageList->pPrev;
        arRow.pPageList->pPrev->pNext = apPage;
        arRow.pPageList->pPrev = apPage;
    } else {
        apPage->pNext = apPage;
        apPage->pPrev = apPage;
        arRow.pPageList = apPage;
    }
}

// Chains the blocks of a new page and makes it the current page of its row.
inline void BuildFreeList(Row_10e3450& arRow, BlockPage_10e3450* apPage, char* apBuffer)
{
    void* pFree = nullptr;
    std::uint16_t usCount = 0;
    int iRemaining = kPageBytes;
    while (iRemaining >= arRow.iBlockSize) {
        *reinterpret_cast<void**>(apBuffer) = pFree;
        pFree = apBuffer;
        iRemaining -= arRow.iBlockSize;
        apBuffer += arRow.iBlockSize;
        ++usCount;
    }
    apPage->pFreeList = pFree;
    apPage->usFreeBlocks = usCount;
    apPage->usTotalBlocks = usCount;
    arRow.pCurrPage = apPage;
    arRow.pPageList = apPage;
    arRow.iFreeBlocks += usCount;
}
}  // namespace

// Takes a block from the fullest page of a row, with a new page when none has room, and moves a used up page to the back.
void* bhkThreadMemorySource_10e3450::TakeRowBlock(Row_10e3450& arRow, int& arOutBytes, bool abAddPages)
{
    void* pResult = nullptr;
    BlockPage_10e3450* pPage;
    if (arRow.iFreeBlocks != 0) {
        pPage = arRow.pCurrPage;
        if (!pPage) {
            BlockPage_10e3450* pHead = arRow.pPageList;
            pPage = pHead;
            for (BlockPage_10e3450* pIter = pHead->pNext; pIter != pHead; pIter = pIter->pNext) {
                if (pIter->usFreeBlocks == 0) {
                    break;
                }
                if (pIter->usFreeBlocks < pPage->usFreeBlocks || (pIter->usFreeBlocks == pPage->usFreeBlocks && pIter > pPage)) {
                    pPage = pIter;
                }
            }
        }
    } else {
        char* pBuffer = nullptr;
        pPage = GetBlockPage(pBuffer, abAddPages);
        if (pPage) {
            arRow.iTotalBytes += kPageBytes;
            if (arRow.pPageList) {
                pPage->pNext = arRow.pPageList;
                pPage->pPrev = arRow.pPageList->pPrev;
                arRow.pPageList->pPrev->pNext = pPage;
                arRow.pPageList->pPrev = pPage;
            } else {
                pPage->pPrev = pPage;
                pPage->pNext = pPage;
            }
            BuildFreeList(arRow, pPage, pBuffer);
        }
    }
    if (pPage) {
        pResult = pPage->pFreeList;
        pPage->pFreeList = *static_cast<void**>(pResult);
        --pPage->usFreeBlocks;
        --arRow.iFreeBlocks;
        ++arRow.iUsedBlocks;
        arOutBytes = arRow.iBlockSize;
        if (pPage->usFreeBlocks == 0) {
            BlockPage_10e3450* pNextPage = pPage->pNext;
            if (pNextPage == pPage) {
                arRow.pPageList = nullptr;
                arRow.pCurrPage = nullptr;
            } else {
                if (pPage == arRow.pCurrPage) {
                    arRow.pCurrPage = nullptr;
                }
                if (pPage == arRow.pPageList) {
                    arRow.pPageList = pNextPage;
                }
                pNextPage->pPrev = pPage->pPrev;
                pPage->pPrev->pNext = pNextPage;
            }
            pPage->pNext = nullptr;
            pPage->pPrev = nullptr;
            AddPageToRow(arRow, pPage);
        } else {
            arRow.pCurrPage = pPage;
        }
    }
    return pResult;
}
