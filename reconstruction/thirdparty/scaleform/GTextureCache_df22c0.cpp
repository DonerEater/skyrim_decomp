// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; through GLock_e6ec80.h, the sources named there; community sources that the origin check names, not opened while drafting).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xdf22c0 GTextureCache::Remove
// CI hash: 0xdf22c0 ?Remove@GTextureCache@@QEAAXPEAUGCacheEntry@@@Z
// Adapted bodies: none
#include "GTextureCache_df22c0.h"

// Takes an entry out of its batch and its lists, deletes its data and keeps the entry for later.
void GTextureCache::Remove(GCacheEntry* a_entry)
{
    GCacheBatch* batch = a_entry->batch;
    a_entry->previousSibling->nextSibling = a_entry->nextSibling;
    a_entry->nextSibling->previousSibling = a_entry->previousSibling;
    if (--batch->numUsers == 0 && batch != current) {
        GLock::Locker locker(&lock);
        GCacheOwner* const owner = batch->owner;
        if (owner) {
            owner->unk28 = 0;
            owner->unk20 = 0;
        } else {
            batch->Remove();
        }
        batch->previous = freeBatches;
        freeBatches = batch;
    }
    numEntries--;
    totalSize -= a_entry->data->GetSize();
    a_entry->Remove();
    delete a_entry->data;
    a_entry->previous = freeEntries;
    freeEntries = a_entry;
}
