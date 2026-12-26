// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xac0c90 TypeFilter_ac0c90::CollectMarked
// Adapted bodies: none
#include "TypeFilter_ac0c90.h"

// Clears outputs and records every item whose cached type node is marked.
void TypeFilter_ac0c90::CollectMarked(ItemMap_ac0c90* a_outMap, ItemList_ac0c90* a_outList) const
{
    a_outMap->Clear();
    a_outList->size = 0;

    for (std::int32_t i = 0; i < items.size; ++i) {
        Item_ac0c90* const item = items.data[i];
        if (item->type != nullptr) {
            const CacheNode_ac0c90* const node = cache->GetNode(item->type);
            if (node != nullptr && node->marked != 0) {
                a_outMap->Insert(&g_allocator_ac0c90, item, 1);
                if (a_outList->size == (a_outList->capacityAndFlags & 0x3FFFFFFF)) {
                    ArrayReserveMore_ac0c90(&g_allocator_ac0c90, a_outList, 8);
                }
                a_outList->data[a_outList->size++] = item;
            }
        }
    }
}
