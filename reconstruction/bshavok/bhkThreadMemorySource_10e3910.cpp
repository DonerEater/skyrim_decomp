// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: bhkThreadMemorySource_10e3910::BaseRowBlockFree.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x10e3910 bhkThreadMemorySource_10e3910::BaseRowBlockFree
// CI hash: 0x10e3910 ?BaseRowBlockFree@bhkThreadMemorySource_10e3910@@QEAAXAEAURow_10e3910@@PEAX@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141e20000_3_o2.cpp:538
// Adapted bodies: bhkThreadMemorySource_10e3910::BaseRowBlockFree.
#include "bhkThreadMemorySource_10e3910.h"

// Returns apPtr to its page free list and unlinks or releases the page as its free count changes.
void bhkThreadMemorySource_10e3910::BaseRowBlockFree(Row_10e3910& arRow, void* apPtr)
{
    const std::int64_t base = m_megaBlockBase;
    auto* mega = reinterpret_cast<std::uint8_t*>(
        ((reinterpret_cast<std::int64_t>(apPtr) - base) & ~std::int64_t(0x1FFFFF)) + base);
    const std::int64_t pageIndex = ((reinterpret_cast<std::int64_t>(apPtr) - reinterpret_cast<std::int64_t>(mega)) >> 13) + 0xFF00;
    auto* page = reinterpret_cast<BlockPage_10e3910*>(mega + pageIndex * sizeof(BlockPage_10e3910));

    *reinterpret_cast<void**>(apPtr) = page->m_freeList;
    page->m_numFreeBlocks = static_cast<std::uint16_t>(page->m_numFreeBlocks + 1);
    page->m_freeList = apPtr;
    arRow.m_totalFree += 1;
    arRow.m_totalUsed -= 1;

    if (page->m_numFreeBlocks == page->m_numBlocks && arRow.m_totalFree - static_cast<std::int32_t>(page->m_numBlocks) > 0) {
        BlockPage_10e3910* next = page->m_next;
        if (next == page) {
            arRow.m_head = nullptr;
            arRow.m_firstPartial = nullptr;
        } else {
            if (page == arRow.m_firstPartial) {
                arRow.m_firstPartial = nullptr;
            }
            if (page == arRow.m_head) {
                arRow.m_head = next;
            }
            next->m_prev = page->m_prev;
            page->m_prev->m_next = next;
        }
        const std::uint16_t blocks = page->m_numBlocks;
        page->m_next = nullptr;
        page->m_prev = nullptr;
        arRow.m_totalBytes -= 0x2000;
        arRow.m_totalFree -= static_cast<std::int32_t>(blocks);
        FreeBlockPage(page, reinterpret_cast<MegaBlockPage_10e3910*>(mega));
        return;
    }

    if (page->m_numFreeBlocks == 1) {
        BlockPage_10e3910* next = page->m_next;
        if (next == page) {
            arRow.m_head = nullptr;
            arRow.m_firstPartial = nullptr;
        } else {
            if (page == arRow.m_firstPartial) {
                arRow.m_firstPartial = nullptr;
            }
            if (page == arRow.m_head) {
                arRow.m_head = next;
            }
            next->m_prev = page->m_prev;
            page->m_prev->m_next = next;
        }
        page->m_next = nullptr;
        page->m_prev = nullptr;
        if (arRow.m_head != nullptr) {
            page->m_next = arRow.m_head;
            page->m_prev = arRow.m_head->m_prev;
            arRow.m_head->m_prev->m_next = page;
            arRow.m_head->m_prev = page;
        } else {
            page->m_prev = page;
            page->m_next = page;
        }
        arRow.m_head = page;
        if (arRow.m_firstPartial == nullptr) {
            arRow.m_firstPartial = page;
        }
    }
}
