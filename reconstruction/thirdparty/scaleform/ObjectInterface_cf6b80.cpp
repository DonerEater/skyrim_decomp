// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xcf6b80 ObjectInterface_cf6b80::NewPage
// Adapted bodies: none.
#include "ObjectInterface_cf6b80.h"

// Start a new page, reusing a freed one when available; without memory, step the cursor back one record.
void ObjectInterface_cf6b80::NewPage()
{
    Page_cf6b80* page = freePages;
    if (page) {
        freePages = page->nextFree;
    } else {
        page = static_cast<Page_cf6b80*>(g_heap_3275ae0->AllocAutoHeap(this, sizeof(Page_cf6b80), nullptr));
    }
    if (page) {
        pages.PushBack(page);
        lastEnd = pageEnd - 0x20;
        pageEnd = page->data + sizeof(page->data);
        pageStart = page->data;
        cursor = page->data;
    } else {
        cursor -= 0x20;
    }
}
