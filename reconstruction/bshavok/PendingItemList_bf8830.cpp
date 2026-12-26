// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xbf8830 PendingItemList_bf8830::AddUnique
// Adapted bodies: none
#include "PendingItemList_bf8830.h"

// Appends a pending entry when no matching entry is already present.
void PendingItemList_bf8830::AddUnique(std::int32_t a_keyA, std::uint8_t a_keyB, std::int32_t a_keyC)
{
    if (entries.size >= 1) {
        for (std::int32_t i = 0; i < entries.size; ++i) {
            if (entries.data[i].keyA == a_keyA &&
                entries.data[i].keyB == a_keyB &&
                entries.data[i].keyC == a_keyC) {
                return;
            }
        }
    }

    PendingArray_bf8830* list = &entries;
    if (list->size == (list->capacityAndFlags & 0x3FFFFFFF)) {
        ReserveOne_bf8830(g_allocator_bf8830, list, static_cast<std::int32_t>(sizeof(PendingEntry_bf8830)));
    }

    std::int32_t         index = list->size;
    PendingEntry_bf8830* entry = &list->data[index];
    list->size = index + 1;
    entry->keyA = a_keyA;
    entry->keyB = a_keyB;
    entry->keyC = a_keyC;
    OnEntryAdded(index, entry);
}
