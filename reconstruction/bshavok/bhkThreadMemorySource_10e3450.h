// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; CrashLogger PDB names).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// bhkThreadMemorySource_10e3450::TakeRowBlock, BlockPage_10e3450, pPrev, pNext, pFreeList, usTotalBlocks, usFreeBlocks, Row_10e3450, pPageList, pCurrPage, iFreeBlocks, iUsedBlocks, iTotalBytes, iBlockSize, AddPageToRow, BuildFreeList, arRow, apPage, apBuffer, arpOutBuffer, abAddPages, arOutBytes, pFree, usCount, iRemaining, pResult, pPage, pHead, pIter, pBuffer, pNextPage: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// bhkThreadMemorySource_10e3450: CRASHLOGGER_PDB(59818@2026.10.24); the class name only, partial view
// TakeRowBlock, GetBlockPage, kPageBytes: GUESS(low); names chosen for what the code does
#pragma once

#include <cstdint>

// A page of blocks of one size, in a ring of such pages.
struct BlockPage_10e3450
{
    BlockPage_10e3450* pPrev;     // 00
    BlockPage_10e3450* pNext;     // 08
    void* pFreeList;              // 10
    std::uint16_t usTotalBlocks;  // 18
    std::uint16_t usFreeBlocks;   // 1A
};

// The pages for one block size.
struct Row_10e3450
{
    BlockPage_10e3450* pPageList;  // 00
    BlockPage_10e3450* pCurrPage;  // 08
    int iFreeBlocks;               // 10
    int iUsedBlocks;               // 14
    int iTotalBytes;               // 18
    int iBlockSize;                // 1C
};

// The memory source of the physics for each thread.
// No data members: partial view of bhkThreadMemorySource.
class bhkThreadMemorySource_10e3450
{
public:
    BlockPage_10e3450* GetBlockPage(char*& arpOutBuffer, bool abAddPages);         // external: 0x10e4350
    void* TakeRowBlock(Row_10e3450& arRow, int& arOutBytes, bool abAddPages);  // compared: 0x10e3450
};
