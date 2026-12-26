// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xeacb50 Functioneacb50
// Adapted bodies: none
#include "FreeFunction_eacb50.h"

// Allocates, resizes, or frees a block through *g_heapPtr_eacb50 depending on a_ptr and a_size.
void* Functioneacb50(void* a_ptr, std::size_t a_size)
{
    if (!a_size && a_ptr) {
        (*g_heapPtr_eacb50)->Free(a_ptr, 0xFu, -1);
        return nullptr;
    }
    if (!a_ptr) {
        std::size_t align = 4u;
        std::size_t size = a_size ? a_size : 1u;
        return (*g_heapPtr_eacb50)->Alloc(&size, &align, 0xBu, false, nullptr, -1, nullptr);
    } else {
        std::size_t size = a_size;
        Heap_eacb50* const heap = *g_heapPtr_eacb50;
        std::size_t align = 4u;
        return heap->Realloc(a_ptr, &size, &align, 0xCu, false, -1, nullptr, -1, nullptr);
    }
}
