// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xaefb90 ClassCollector_aefb90::Collect
// Adapted bodies: none
#include "ClassCollector_aefb90.h"

// Collects parent items either from the cached list or by building a temporary array.
void ClassCollector_aefb90::Collect(Context_aefb90* a_ctx, Node_aefb90* a_node, std::uint32_t a_flags, void* a_out)
{
    if ((a_flags & 1) != 0 && a_node != nullptr) {
        CollectParents(a_node->cachedItems, a_out);
    } else {
        ItemArray_aefb90 items;
        BuildItems_aefb90(a_ctx, a_node, a_flags, &items, nullptr);
        CollectParents(&items, a_out);
    }
}
