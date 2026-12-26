// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing for 0xeacc40.
// Adapted bodies: none.
// 0xeacc40 Functioneacc40

#include "FreeFunction_eacc40.h"

void* Functioneacc40(void* a_ptr, std::size_t a_size, std::size_t a_align)
{
    if (a_size == 0 && a_ptr != nullptr) {
        g_allocHolder_eacc40->alloc00->Free(a_ptr, 0x10u, static_cast<std::size_t>(-1));
        return nullptr;
    }

    if (a_ptr == nullptr) {
        std::size_t size = a_size ? a_size : 1;
        std::size_t align = a_align;
        return g_allocHolder_eacc40->alloc00->Alloc(&size, &align, 0xDu, false, nullptr, -1, nullptr);
    } else {
        std::size_t align = a_align;
        auto* const alloc = g_allocHolder_eacc40->alloc00;
        std::size_t size = a_size;
        return alloc->Realloc(
            a_ptr,
            &size,
            &align,
            0xEu,
            false,
            static_cast<std::size_t>(-1),
            nullptr,
            -1,
            nullptr);
    }
}
