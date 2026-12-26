// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12ee950 Function12ee950
#include "FreeFunction_12ee950.h"

#include <cstring>

// Zero-initializes a_count bytes starting at a_first.
static inline void ZeroCount_12ee950(std::uint8_t* a_first, std::size_t a_count)
{
    std::uint8_t* const last = a_first + a_count;
    std::memset(a_first, 0, static_cast<std::size_t>(last - a_first));
}

// Resizes the byte vector a_self to a_newSize, zero-initializing new elements and reallocating with 1.5x growth if needed.
void Function12ee950(Vec_12ee950* a_self, std::size_t a_newSize, const Tag_12ee950& a_tag)
{
    (void)a_tag;
    std::uint8_t* const last = a_self->last08;
    std::uint8_t* const first = a_self->first00;
    const std::size_t   oldSize = static_cast<std::size_t>(last - first);
    const std::size_t   oldCap = static_cast<std::size_t>(a_self->end10 - first);

    if (a_newSize > oldCap) {
        constexpr std::size_t kMaxSize = 0x7FFFFFFFFFFFFFFFULL;
        if (a_newSize > kMaxSize) {
            ThrowLength_12ee950();
        }
        std::size_t newCap;
        if (oldCap > kMaxSize - (oldCap >> 1)) {
            newCap = a_newSize;
        } else {
            newCap = oldCap + (oldCap >> 1);
            if (newCap < a_newSize) {
                newCap = a_newSize;
            }
        }
        std::uint8_t* const newVec = static_cast<std::uint8_t*>(g_alloc_12ee950(newCap));
        try {
            ZeroCount_12ee950(newVec + oldSize, a_newSize - oldSize);
            std::uint8_t* const srcFirst = a_self->first00;
            std::uint8_t* const srcLast = a_self->last08;
            std::uint8_t*       dst = newVec;
            for (std::uint8_t* src = srcFirst; src != srcLast; ++src, ++dst) {
                *dst = *src;
            }
        } catch (...) {
            Deallocate_12ee950(GetAlloc_12ee950(a_self), newVec, newCap);
            throw;
        }
        ChangeArray_12ee950(a_self, newVec, a_newSize, newCap);
        return;
    }

    if (a_newSize > oldSize) {
        std::uint8_t* const newLast = first + a_newSize;
        std::memset(last, 0, static_cast<std::size_t>(newLast - last));
        a_self->last08 = newLast;
    } else if (a_newSize != oldSize) {
        a_self->last08 = first + a_newSize;
    }
}
