// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x11946e0 PoolAllocator_11946e0::Allocate
// Adapted bodies: none
#include "PoolAllocator_11946e0.h"

// Allocates from the sub-pool, growing from primary or fallback pages on failure.
void* PoolAllocator_11946e0::Allocate(std::size_t a_size, std::size_t a_align)
{
    bool retry = false;
    do {
        BlockHeader_11946e0* header;
        void* result = subPool.TryAlloc(a_size, a_align, &header);
        if (result) {
            ++header->allocCount;
            return result;
        }
        if (!GrowFromPage(a_size, a_align, AcquirePage(), &retry)) {
            if (!retry) {
                return nullptr;
            }
            GrowFromPage(a_size, a_align, fallbackPage, &retry);
        }
    } while (retry);
    return nullptr;
}
