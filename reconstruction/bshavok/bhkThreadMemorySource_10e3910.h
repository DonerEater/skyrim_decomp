// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// bhkThreadMemorySource_10e3910::BaseRowBlockFree, BaseRowBlockFree, FreeBlockPage, m_megaBlockBase, m_prev, m_next, m_freeList, m_numBlocks, m_numFreeBlocks, m_head, m_firstPartial, m_totalFree, m_totalUsed, m_totalBytes: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// bhkThreadMemorySource_10e3910, MegaBlockPage_10e3910, BlockPage_10e3910, Row_10e3910, arRow, apPtr, base, mega, pageIndex, page, prev, next, blocks, apPage, apMegaBlock, unk00, unk1c: GUESS(low); frees a block back to its row and releases an empty page
#pragma once

#include <cstdint>

struct MegaBlockPage_10e3910;

struct BlockPage_10e3910
{
    BlockPage_10e3910* m_prev;          // 00
    BlockPage_10e3910* m_next;          // 08
    void*              m_freeList;      // 10
    std::uint16_t      m_numBlocks;     // 18
    std::uint16_t      m_numFreeBlocks; // 1A
    std::uint32_t      unk1c;           // 1C
};

struct Row_10e3910
{
    BlockPage_10e3910* m_head;          // 00
    BlockPage_10e3910* m_firstPartial;  // 08
    std::int32_t       m_totalFree;     // 10
    std::int32_t       m_totalUsed;     // 14
    std::int32_t       m_totalBytes;    // 18
};

// Partial view of bhkThreadMemorySource.
class bhkThreadMemorySource_10e3910
{
public:
    void BaseRowBlockFree(Row_10e3910& arRow, void* apPtr);
    void FreeBlockPage(BlockPage_10e3910* apPage, MegaBlockPage_10e3910* apMegaBlock);  // callee at 0x10e4660

private:
    std::uint8_t  unk00[0x78];    // 00
    std::int64_t  m_megaBlockBase; // 78
};
