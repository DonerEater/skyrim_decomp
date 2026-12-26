// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xac1780 ItemFilter_ac1780::Collect
// Adapted bodies: none
#include "ItemFilter_ac1780.h"

// Appends all items whose mapped value equals the target to the output array.
void ItemFilter_ac1780::Collect(const KeyMap_ac1780& a_map, std::int32_t a_target, ItemArray_ac1780& a_out) const
{
    for (std::int32_t i = 0; i < items.size; ++i) {
        Item_ac1780* const item = items.data[i];
        if (item->key && static_cast<std::int32_t>(a_map.GetWithDefault(item->key, -1)) == a_target) {
            if (a_out.size == (a_out.capacityAndFlags & 0x3FFFFFFF)) {
                ReserveMore_ac1780(g_heapAllocator_ac1780, &a_out, sizeof(Item_ac1780*));
            }
            a_out.data[a_out.size++] = item;
        }
    }
}
