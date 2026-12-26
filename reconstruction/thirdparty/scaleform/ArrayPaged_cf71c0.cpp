// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xcf71c0 ArrayPaged_cf71c0::Resize
// Adapted bodies: none.
#include "ArrayPaged_cf71c0.h"

// Sets the element count, first adding pages (and page-table room) until the new count fits.
void ArrayPaged_cf71c0::Resize(std::size_t a_newSize)
{
    if (a_newSize > size) {
        const std::size_t needed = (a_newSize + 1023) >> 10;
        for (std::size_t i = pageCount; i < needed; ++i) {
            if (i >= pageCapacity) {
                if (pages) {
                    pages = static_cast<void**>(g_heap3275ae0->Realloc(pages, (pageCapacity + 5) * sizeof(void*)));
                } else {
                    pages = static_cast<void**>(AllocAutoHeap_cf71c0(this, 5 * sizeof(void*), HeapInfo_cf71c0(2)));
                }
                pageCapacity += 5;
            }
            pages[i] = AllocAutoHeap_cf71c0(this, 1024 * sizeof(void*), HeapInfo_cf71c0(2));
            ++pageCount;
        }
        size = a_newSize;
    } else if (a_newSize < size) {
        size = a_newSize;
    }
}
