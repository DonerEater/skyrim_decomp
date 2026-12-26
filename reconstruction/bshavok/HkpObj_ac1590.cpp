// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xac1590 HkpObj_ac1590::ProcessActiveItems
// Adapted bodies: none
#include "HkpObj_ac1590.h"

// Queries all items into a temporary array and processes those with state 1.
void HkpObj_ac1590::ProcessActiveItems(void* a_arg1, void* a_arg2)
{
    const std::int64_t count = GetItems(nullptr);
    HkPtrArray_ac1590 items(static_cast<std::int32_t>(count));
    GetItems(items.data);

    for (std::int32_t i = 0; i < items.size; ++i) {
        HkItem_ac1590* const item = items.data[i];
        if (item->state13 == 1) {
            ProcessItem(item, a_arg1, a_arg2);
        }
    }
}
