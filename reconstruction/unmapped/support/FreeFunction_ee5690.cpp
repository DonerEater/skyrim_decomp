// Source exposure: binary-analysis (from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xee5690 Functionee5690
// Adapted bodies: none.
#include "FreeFunction_ee5690.h"

// Removes the entry matching key from the global hash map if present.
void Functionee5690(void* key)
{
    NiTMap_ee5690* map = g_map_ee5690;
    std::uint32_t index = map->HashIndex(key);
    Node_ee5690* item = map->buckets10[index];
    if (item == nullptr) {
        return;
    }

    if (map->IsKeysEqual(key, item->key)) {
        map->buckets10[index] = item->next;
        map->ClearValue(item);
        map->DeleteItem(item);
        --map->count18;
        return;
    }

    Node_ee5690* prev = item;
    item = item->next;
    while (item != nullptr) {
        if (map->IsKeysEqual(key, item->key)) {
            prev->next = item->next;
            map->ClearValue(item);
            map->DeleteItem(item);
            --map->count18;
            return;
        }
        prev = item;
        item = item->next;
    }
}
