// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x3f7d70 Function3f7d70
// Adapted bodies: none
#include "FreeFunction_3f7d70.h"

#include <intrin.h>

// Forwards the arguments, then looks up the source item in the map and replaces
// the destination holder's reference-counted item when the dynamic types match.
void Function3f7d70(ItemHolder_3f7d70* a_src, ItemHolder_3f7d70* a_dst, ItemMap_3f7d70* a_map)
{
    ForwardCall_3f7d70(a_src, a_dst, a_map);

    RefCountedItem_3f7d70* srcItem = a_src->item;
    if (!srcItem) {
        return;
    }

    std::uint32_t hash;
    ComputeItemHash_3f7d70(&hash, srcItem);

    ItemMapEntry_3f7d70* entries = a_map->entries;
    if (!entries) {
        return;
    }

    std::uint32_t mask = a_map->capacity - 1;
    ItemMapEntry_3f7d70* entry = &entries[static_cast<std::size_t>(mask & hash)];
    if (!entry->next) {
        return;
    }

    do {
        if (entry->key == srcItem) {
            RefCountedItem_3f7d70* mapped = entry->value;
            RefCountedItem_3f7d70* currentSrc = a_src->item;
            void* mappedType = mapped->GetType();
            if (currentSrc->GetType() != mappedType) {
                return;
            }

            RefCountedItem_3f7d70* oldItem = a_dst->item;
            if (oldItem == mapped) {
                return;
            }

            // Atomically increment the mapped item's reference count before storing it.
            _InterlockedIncrement(&mapped->refCount);
            a_dst->item = mapped;

            if (oldItem) {
                // Atomically decrement the previous item's reference count and destroy on zero.
                if (_InterlockedDecrement(&oldItem->refCount) == 0) {
                    oldItem->Destroy();
                }
            }
            return;
        }
        entry = entry->next;
    } while (entry != a_map->sentinel);
}
