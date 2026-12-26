// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Allocator_c127c0, Unk_00, Unk_01, Unk_02, BufAlloc, BufFree, gHeapAllocator_c127c0, gTempAllocator_c127c0, AllocTemp_c127c0, FreeTemp_c127c0, IntArray_c127c0, Reserve_c127c0, UnionFind_c127c0, SortByGroup, data, size, capacityAndFlags, parents00, numNodes08: GUESS(low)
#pragma once

#include <cstdint>

class Allocator_c127c0
{
public:
    virtual void  Unk_00();
    virtual void  Unk_01();
    virtual void  Unk_02();
    virtual void* BufAlloc(std::int32_t& a_reqNumBytesInOut);
    virtual void  BufFree(void* a_ptr, std::int32_t a_numBytes);
};

extern Allocator_c127c0 gHeapAllocator_c127c0;
extern Allocator_c127c0 gTempAllocator_c127c0;

// Allocates a temporary buffer through the given allocator interface.
inline void* AllocTemp_c127c0(Allocator_c127c0& a_alloc, std::int32_t& a_reqNumBytesInOut)
{
    return a_alloc.BufAlloc(a_reqNumBytesInOut);
}

// Frees a temporary buffer through the given allocator interface.
inline void FreeTemp_c127c0(Allocator_c127c0& a_alloc, void* a_ptr, std::int32_t a_numBytes)
{
    a_alloc.BufFree(a_ptr, a_numBytes);
}

struct IntArray_c127c0
{
    std::int32_t* data;              // 00
    std::int32_t  size;              // 08
    std::int32_t  capacityAndFlags;  // 0C
};

void Reserve_c127c0(Allocator_c127c0& a_alloc, IntArray_c127c0* a_array, std::int32_t a_reqElem, std::int32_t a_elemSize);

struct UnionFind_c127c0
{
    // Writes node indices grouped by their assigned union-find component.
    void SortByGroup(const IntArray_c127c0& a_groupSizes, IntArray_c127c0& a_outSorted);

    IntArray_c127c0* parents00;   // 00
    std::int32_t     numNodes08;  // 08
};
