// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; names as labelled in FreeFunction_d17300.h
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd17300 Functiond17300
// Adapted bodies: none
#include "FreeFunction_d17300.h"

// Acquires the next page from the free list or global heap and makes it active in the pool, or steps cur back on failure.
void Functiond17300(Pool_d17300* a_pool)
{
    Page_d17300* page = a_pool->freeList;
    if (page != nullptr) {
        a_pool->freeList = page->next;
    } else {
        page = static_cast<Page_d17300*>(g_globalHeap_d17300->AllocAutoHeap(a_pool, sizeof(Page_d17300), 0));
    }
    if (page != nullptr) {
        a_pool->pages.PushBack(page);
        a_pool->prevEnd = a_pool->end - 1;
        a_pool->end = page->slots + 32;
        a_pool->start = page->slots;
        a_pool->cur = page->slots;
    } else {
        --a_pool->cur;
    }
}
