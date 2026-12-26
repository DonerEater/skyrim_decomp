// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x112aa90 RankedList_112aa90::Insert
// Adapted bodies: none
#include "RankedList_112aa90.h"

// Inserts an item into the descending priority-ordered array.
void RankedList_112aa90::Insert(RankedItem_112aa90* a_item)
{
    const float key = a_item->priority;
    std::int32_t i = count - 1;
    while (i >= 0) {
        RankedItem_112aa90* const elem = items[i];
        if (elem == nullptr || !(key > elem->priority)) {
            break;
        }
        items[i + 1] = elem;
        --i;
    }
    *(items + i + 1) = a_item;
    ++count;
}
