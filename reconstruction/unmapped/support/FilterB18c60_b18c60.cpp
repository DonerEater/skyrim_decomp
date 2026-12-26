// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb18c60 FilterB18c60::Collect
// CI hash: 0xb18c60 ?Collect@FilterB18c60@@QEBAXAEBUListB18c60@@IAEAUOutArrayB18c60@@@Z
// Adapted bodies: none
#include "FilterB18c60_b18c60.h"

// Appends all entries from a_list whose tag passes Check with a_mask into a_out.
void FilterB18c60::Collect(const ListB18c60& a_list, std::uint32_t a_mask, OutArrayB18c60& a_out) const
{
    for (std::int32_t i = 0; i < a_list.count; ++i) {
        EntryB18c60* item = a_list.items[i];
        if (Check(a_mask, item->tag).value) {
            if (a_out.size == (a_out.capacityAndFlags & 0x3FFFFFFF)) {
                GrowArrayB18c60(&g_allocB18c60, &a_out, static_cast<std::int32_t>(sizeof(EntryB18c60*)));
            }
            a_out.data[a_out.size++] = item;
        }
    }
}
