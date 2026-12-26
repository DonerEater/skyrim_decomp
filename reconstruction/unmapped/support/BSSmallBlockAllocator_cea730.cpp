// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: BSSmallBlockAllocator_cea730::BaseAllocate.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xcea730 BSSmallBlockAllocator_cea730::BaseAllocate
// CI hash: 0xcea730 ?BaseAllocate@BSSmallBlockAllocator_cea730@@AEAAPEAX_KI_N@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b10000_c_o2.cpp:444
// Adapted bodies: BSSmallBlockAllocator_cea730::BaseAllocate.
#include "BSSmallBlockAllocator_cea730.h"

// Rounds auiSize up to the alignment/8-byte minimum and allocates from the matching small-block pool.
void* BSSmallBlockAllocator_cea730::BaseAllocate(unsigned __int64 auiSize, unsigned int auiAlignment, bool abAddPages)
{
    const unsigned __int64 kMinBlock = 8;
    unsigned __int64 requested = auiAlignment;
    unsigned __int64 alignment = requested > kMinBlock ? requested : kMinBlock;
    unsigned __int64 size = (auiSize - 1 + alignment) & -static_cast<__int64>(alignment);
    size = size <= kMinBlock ? kMinBlock : size;
    void* result = 0;
    if (size <= 0x200)
    {
        Pool& pool = PoolA[(size >> 3) - 1];
        AutoLock_cea730 guard(&pool.Lock);
        result = AllocateFromPool(pool, abAddPages);
    }
    return result;
}
