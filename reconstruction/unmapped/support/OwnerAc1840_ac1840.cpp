// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xac1840 OwnerAc1840::CollectMatching
// CI hash: 0xac1840 ?CollectMatching@OwnerAc1840@@QEBAXAEBUFilterAc1840@@AEAUOutArrayAc1840@@@Z
// Adapted bodies: none
#include "OwnerAc1840_ac1840.h"

// Appends every item whose non-null key maps within a_filter.maxIndex to a_out.
void OwnerAc1840::CollectMatching(const FilterAc1840& a_filter, OutArrayAc1840& a_out) const
{
    for (std::int32_t i = 0; i < count; ++i) {
        EntryAc1840* item = items[i];
        if (item->key && a_filter.FindIndex(item->key) <= a_filter.maxIndex) {
            if (a_out.size == (a_out.capacityAndFlags & 0x3FFFFFFF)) {
                GrowArrayAc1840(&g_allocAc1840, &a_out, static_cast<std::int32_t>(sizeof(EntryAc1840*)));
            }
            a_out.data[a_out.size++] = item;
        }
    }
}
