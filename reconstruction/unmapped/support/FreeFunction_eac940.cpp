// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xeac940 Functioneac940
// Adapted bodies: none.
#include "FreeFunction_eac940.h"

// Allocates, reallocates, or frees a_ptr through g_allocator_eac940 according to a_ptr, a_size, and a_align.
void* Functioneac940(void* a_ptr, std::size_t a_size, std::size_t a_align)
{
    if (a_size == 0u && a_ptr != nullptr) {
        g_allocator_eac940->instance->Free(a_ptr, 10u, static_cast<std::size_t>(-1));
        return nullptr;
    }

    if (a_ptr == nullptr) {
        return g_allocator_eac940->Allocate(a_size, a_align);
    }
    return g_allocator_eac940->Reallocate(a_ptr, a_size, a_align);
}
