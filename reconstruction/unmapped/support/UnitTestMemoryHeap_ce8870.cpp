// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: UnitTestMemoryHeap_ce8870::TestMergeFreeBlocks.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xce8870 UnitTestMemoryHeap_ce8870::TestMergeFreeBlocks
// CI hash: 0xce8870 ?TestMergeFreeBlocks@UnitTestMemoryHeap_ce8870@@QEAA_NPEAX0@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b10000_a_o2.cpp:467
#include "UnitTestMemoryHeap_ce8870.h"

// Merges two adjacent free blocks and checks the resulting size and block count.
bool UnitTestMemoryHeap_ce8870::TestMergeFreeBlocks(void* apFirstBlock, void* apSecondBlock)
{
    std::uint32_t uiOldBlockCount = uiBlockCount;
    bool bResult = false;
    HeapBlock_ce8870* pFirst;
    HeapBlock_ce8870* pSecond;
    if (apFirstBlock < apSecondBlock) {
        pFirst = HeapBlock_ce8870::FromMemory(apFirstBlock);
        pSecond = HeapBlock_ce8870::FromMemory(apSecondBlock);
    } else {
        pFirst = HeapBlock_ce8870::FromMemory(apSecondBlock);
        pSecond = HeapBlock_ce8870::FromMemory(apFirstBlock);
    }

    if (pFirst->GetNext() == pSecond && pSecond->pPrev == pFirst) {
        std::uint64_t uiExpectedSize = pFirst->GetSize() + HeapBlock_ce8870::HEADER_SIZE
            + ((pSecond->GetSize() + HeapBlock_ce8870::ALIGNMENT - 1) & ~static_cast<std::uint64_t>(HeapBlock_ce8870::ALIGNMENT - 1));
        if (pFirst->IsFree() && pSecond->IsFree())
            MergeFreeBlocks(pFirst, pSecond);
        if (pFirst->GetSize() == uiExpectedSize) {
            if (uiOldBlockCount == uiBlockCount + 1)
                bResult = true;
        }
    }
    return bResult;
}
