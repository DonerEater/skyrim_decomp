// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xbb3280 BoneSwitchGen_bb3280::CollectChildren
// Adapted bodies: none
#include "BoneSwitchGen_bb3280.h"

// Resizes the output array and fills it with the optional default generator followed by each child slot's generator.
void BoneSwitchGen_bb3280::CollectChildren(void* a_ctx, OutWrapper_bb3280* a_out)
{
    const std::int32_t count = GetChildCount(a_ctx);
    OutArray_bb3280* arr = a_out->items;
    const std::int32_t cap = arr->capacityAndFlags & 0x3FFFFFFF;
    if (cap < count) {
        const std::int32_t doubled = cap * 2;
        const std::int32_t newCap = count < doubled ? doubled : count;
        Reserve_bb3280(&g_allocator_bb3280, arr, newCap, static_cast<std::int32_t>(sizeof(OutItem_bb3280)));
    }
    arr->size = count;

    std::uint32_t outIndex = 0;
    if (defaultGen) {
        OutItem_bb3280& item = a_out->items->data[0];
        item.gen = defaultGen;
        item.flag0A = 0;
        a_out->flag0A = 0;
        outIndex = 1;
    }

    const std::int64_t childCount = numChildren;
    for (std::int64_t i = 0; i < childCount; ++i) {
        OutItem_bb3280& item = a_out->items->data[outIndex + i];
        item.gen = children[i]->child;
        item.flag0A = 0;
    }
}
