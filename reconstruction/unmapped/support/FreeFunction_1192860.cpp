// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1192860 Function1192860
// Adapted bodies: none.
#include "FreeFunction_1192860.h"

// Computes a page-aligned address range inside a_src and invokes a_cb->OnRange if at least one page.
void Function1192860(void* a_unused, Obj1192860* a_src, Callback1192860* a_cb, std::uint64_t a_shift, std::uint32_t a_param)
{
    (void)a_unused;
    std::uintptr_t start = (reinterpret_cast<std::uintptr_t>(a_src) + 0xFFF) & ~std::uintptr_t(0xFFF);
    std::uint64_t span = a_src->val18;
    if (span >= 0x41)
    {
        span = a_src->val20;
    }
    std::uintptr_t end = (reinterpret_cast<std::uintptr_t>(a_src) + (span << a_shift)) & ~std::uintptr_t(0xFFF);
    if (start + 0x1000 <= end)
    {
        a_cb->OnRange(a_param, a_src->sub10->ptr28, start, end - start);
    }
}
