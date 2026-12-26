// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x11a4e70 HkpObj_11a4e70::Alloc
// Adapted bodies: none
#include "HkpObj_11a4e70.h"

// Allocates from the pool with up to two growth retries and increments the owning segment count.
void* HkpObj_11a4e70::Alloc(std::size_t a_size, std::size_t a_align)
{
    Segment_11a4e70* seg;
    void*            ptr = pool.TryAlloc(a_size, a_align, &seg);
    if (ptr != nullptr) {
        ++seg->allocCount;
        return ptr;
    }
    if (Grow(a_size, a_align)) {
        ptr = pool.TryAlloc(a_size, a_align, &seg);
        if (ptr != nullptr) {
            ++seg->allocCount;
            return ptr;
        }
        if (Grow(a_size, a_align)) {
            ptr = pool.TryAlloc(a_size, a_align, &seg);
            if (ptr != nullptr) {
                ++seg->allocCount;
            }
            return ptr;
        }
    }
    return nullptr;
}
