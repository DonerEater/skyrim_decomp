// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Allocator_ac0d70, unk00, g_heapAllocator_ac0d70, Range_ac0d70, start, size, RangeArray_ac0d70, InsertAt, data, capacityAndFlags, CompareRange_ac0d70, SortRanges_ac0d70, RangeFilter_ac0d70, Filter: GUESS(low)
#pragma once

#include <cstdint>

struct Allocator_ac0d70
{
    std::uint64_t unk00;  // 00
};

extern Allocator_ac0d70 g_heapAllocator_ac0d70;

struct Range_ac0d70
{
    std::uint64_t unk00;  // 00
    std::uint64_t start;  // 08
    std::uint64_t size;   // 10
};

struct RangeArray_ac0d70
{
    void InsertAt(
        Allocator_ac0d70&    a_alloc,
        std::int32_t         a_index,
        Range_ac0d70* const* a_src,
        std::int32_t         a_count);

    Range_ac0d70** data;              // 00
    std::int32_t   size;              // 08
    std::int32_t   capacityAndFlags;  // 0C
};

bool CompareRange_ac0d70(const Range_ac0d70* a_a, const Range_ac0d70* a_b);
void SortRanges_ac0d70(
    Range_ac0d70** a_data,
    std::int32_t   a_first,
    std::int32_t   a_last,
    bool (*a_cmp)(const Range_ac0d70*, const Range_ac0d70*));

class RangeFilter_ac0d70
{
public:
    static void Filter(const RangeArray_ac0d70& a_in, RangeArray_ac0d70& a_out);
};
