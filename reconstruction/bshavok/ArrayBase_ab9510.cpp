// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xab9510 ProcessSorted_ab9510
// Adapted bodies: none
#include "ArrayBase_ab9510.h"

// Copies entries into a temporary array, sorts them, and builds a result from them.
void* ProcessSorted_ab9510(const std::uint64_t* a_src, std::int32_t a_count)
{
    ArrayBase_ab9510 temp;
    temp.Reserve(a_count);
    temp.size = a_count;
    CopyMem_ab9510(temp.data, a_src, a_count * 8);
    SortEntries_ab9510(temp.data, temp.size);
    std::uint64_t* const buf = temp.data;
    void* const result = BuildResult_ab9510(buf, a_count);
    temp.ClearAndDeallocate(gAllocator_ab9510, buf);
    return result;
}
