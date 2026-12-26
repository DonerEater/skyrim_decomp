// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xdf1dd0 Functiondf1dd0
// Adapted bodies: none
#include "FreeFunction_df1dd0.h"

// Search a cache bucket list, promoting matches to the back of the LRU list or evicting stale entries.
Item_df1dd0* Functiondf1dd0(
    Cache_df1dd0* a_cache,
    Owner_df1dd0* a_owner,
    std::uintptr_t a_key,
    std::uint32_t a_mode,
    const void* a_param5,
    std::uint32_t a_param6)
{
    BucketList_df1dd0* list = a_owner->list28;
    if (!list) {
        return nullptr;
    }

    for (Node_df1dd0* node = list->sentinel20.bucketNext; node != &list->sentinel20; node = node->bucketNext) {
        if (Functione67630(node->item20, a_mode, a_param5, a_param6)) {
            a_cache->lruList70.BringToFront(node);
            return node->item20;
        }

        if (a_mode != 0) {
            if ((!a_cache->flagE8 && a_mode == 2) || (!a_cache->flagE9 && a_mode == 1)) {
                Item_df1dd0* item = node->item20;
                if (a_key == item->keyA8) {
                    BucketList_df1dd0* evictList = a_owner->list28;
                    if (evictList) {
                        for (Node_df1dd0* cur = evictList->sentinel20.bucketNext; cur != &evictList->sentinel20; cur = cur->bucketNext) {
                            if (cur->item20 == item) {
                                Functiondf22c0(a_cache, cur);
                                break;
                            }
                        }
                    }
                    return nullptr;
                }
            }
        }
    }

    return nullptr;
}
