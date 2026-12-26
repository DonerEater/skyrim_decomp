// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc127c0 UnionFind_c127c0::SortByGroup
// Adapted bodies: none
#include "UnionFind_c127c0.h"

// Bucket-sorts element indices by component ID using prefix sums of group sizes.
void UnionFind_c127c0::SortByGroup(const IntArray_c127c0& a_groupSizes, IntArray_c127c0& a_outSorted)
{
    const std::int32_t count = numNodes08;
    const std::int32_t cap = a_outSorted.capacityAndFlags & 0x3FFFFFFF;
    if (cap < count) {
        const std::int32_t doubled = cap * 2;
        Reserve_c127c0(gHeapAllocator_c127c0, &a_outSorted, count < doubled ? doubled : count, 4);
    }
    a_outSorted.size = count;

    const std::int32_t numGroups = a_groupSizes.size;
    if (numGroups <= 0) {
        return;
    }

    std::int32_t reqBytes = numGroups * 4;
    std::int32_t* const bucketPos = static_cast<std::int32_t*>(AllocTemp_c127c0(gTempAllocator_c127c0, reqBytes));
    const std::int32_t actualCap = reqBytes / 4;
    const std::int32_t capAndFlags = (actualCap != 0) ? actualCap : static_cast<std::int32_t>(0x80000000U);

    std::int32_t sum = 0;
    for (std::int32_t i = 0; i < numGroups; ++i) {
        bucketPos[i] = sum;
        sum += a_groupSizes.data[i];
    }

    const std::int32_t* const parents = parents00->data;
    std::int32_t* const out = a_outSorted.data;
    for (std::int32_t i = 0; i < numNodes08; ++i) {
        const std::int32_t grp = parents[i];
        const std::int32_t pos = bucketPos[grp];
        bucketPos[grp] = pos + 1;
        out[pos] = i;
    }

    if (capAndFlags >= 0) {
        FreeTemp_c127c0(gTempAllocator_c127c0, bucketPos, (capAndFlags & 0x3FFFFFFF) * 4);
    }
}
