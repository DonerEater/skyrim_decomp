// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xac0d70 RangeFilter_ac0d70::Filter
// Adapted bodies: none
#include "RangeFilter_ac0d70.h"

// Copies, sorts, and removes ranges nested inside a preceding range.
void RangeFilter_ac0d70::Filter(const RangeArray_ac0d70& a_in, RangeArray_ac0d70& a_out)
{
    a_out.size = 0;
    if (a_in.size <= 0) {
        return;
    }

    a_out.InsertAt(g_heapAllocator_ac0d70, 0, a_in.data, a_in.size);
    if (a_out.size > 1) {
        SortRanges_ac0d70(a_out.data, 0, a_out.size - 1, &CompareRange_ac0d70);
    }

    std::int32_t writeIdx = 1;
    Range_ac0d70* cur = a_out.data[0];
    for (std::int32_t i = 1; i < a_out.size; ++i) {
        Range_ac0d70* const item = a_out.data[i];
        if (item->start < cur->start || item->start >= cur->start + cur->size) {
            a_out.data[writeIdx++] = item;
            cur = item;
        }
    }
    a_out.size = writeIdx;
}
