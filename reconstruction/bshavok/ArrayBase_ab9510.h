// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Allocator_ab9510, Unk_00, Unk_01, Unk_02, Unk_03, BufFree, gAllocator_ab9510, ArrayBase_ab9510, data, size, capacityAndFlags, Reserve, ClearAndDeallocate, Reserve_ab9510, CopyMem_ab9510, SortEntries_ab9510, BuildResult_ab9510, ProcessSorted_ab9510: GUESS(low)
#pragma once

#include <cstdint>

class Allocator_ab9510
{
public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void BufFree(void* a_ptr, std::int32_t a_numBytes);
};

extern Allocator_ab9510 gAllocator_ab9510;

struct ArrayBase_ab9510;

void Reserve_ab9510(Allocator_ab9510& a_alloc, ArrayBase_ab9510* a_array, std::int32_t a_reqElem, std::int32_t a_elemSize);

struct ArrayBase_ab9510
{
    // Initializes an empty non-owning array.
    ArrayBase_ab9510() : data(nullptr), size(0), capacityAndFlags(0x80000000U) {}

    // Ensures capacity for at least the requested element count.
    inline void Reserve(std::int32_t a_capacity)
    {
        const std::int32_t cap = static_cast<std::int32_t>(capacityAndFlags & 0x3FFFFFFFU);
        if (cap < a_capacity) {
            const std::int32_t doubled = cap * 2;
            Reserve_ab9510(gAllocator_ab9510, this, a_capacity < doubled ? doubled : a_capacity, 8);
        }
    }

    // Releases the given buffer if owned by the array.
    inline void ClearAndDeallocate(Allocator_ab9510& a_alloc, std::uint64_t* a_buf)
    {
        size = 0;
        if ((capacityAndFlags & 0x80000000U) == 0) {
            const std::int32_t cap = static_cast<std::int32_t>(capacityAndFlags & 0x3FFFFFFFU);
            a_alloc.BufFree(a_buf, cap * 8);
        }
    }

    std::uint64_t* data;              // 00
    std::int32_t   size;              // 08
    std::uint32_t  capacityAndFlags;  // 0C
};

void  CopyMem_ab9510(void* a_dst, const void* a_src, std::int32_t a_numBytes);
void  SortEntries_ab9510(std::uint64_t* a_data, std::int32_t a_count);
void* BuildResult_ab9510(std::uint64_t* a_data, std::int32_t a_count);
void* ProcessSorted_ab9510(const std::uint64_t* a_src, std::int32_t a_count);
