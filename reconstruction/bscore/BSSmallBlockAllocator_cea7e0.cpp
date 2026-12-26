// Source exposure: mixed (community declarations; sibling sources; the pinned image listing; the sources of the included headers).
// Code origin: AllocateFromPool is adapted from f4g_141b1c640.cpp:55; names are labelled in the header, which gives the origin of the Pool helpers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141b1c640.cpp:55
// 0xcea7e0 BSSmallBlockAllocator::AllocateFromPool
// Adapted bodies: BSSmallBlockAllocator::AllocateFromPool, from f4g_141b1c640.cpp:55.
#include "BSSmallBlockAllocator_cea7e0.h"

// Takes one block from the pool, adding a page to it first when no block is free.
void* BSSmallBlockAllocator::AllocateFromPool(BSSmallBlockAllocatorUtil::Pool& arPool, bool abAddPages)
{
    BSSmallBlockAllocatorUtil::BlockPage* page;
    if (arPool.totalFreeBlocks) {
        page = arPool.currAlloc;
        if (!page || !page->freeElem) {
            page = arPool.pageList;
        }
    } else {
        char* buffer = nullptr;
        {
            BSAutoLockCS guard(lock);
            page = AllocBlockPage(buffer, abAddPages);
        }
        if (page) {
            arPool.AddPage(page, buffer);
        }
    }
    return page ? arPool.AllocateFromPage(page) : nullptr;
}
