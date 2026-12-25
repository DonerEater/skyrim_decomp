// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xe70130 ReleaseLineMeshEntry
// CI hash: 0xe70130 ?ReleaseLineMeshEntry@@YAXPEAUFunctione70130Cache@@PEAUFunctione70130Entry@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: none
#include "FreeFunction_e70130.h"

// Releases an entry's mesh under lock and returns owned entries to the free list.
void ReleaseLineMeshEntry(Functione70130Cache* cache, Functione70130Entry* entry)
{
    GLock::Locker guard(&cache->lock);
    if (entry) {
        if (entry->owner != cache) {
            if (entry->mesh) {
                entry->mesh->Destroy(1);
            }
            entry->mesh = nullptr;
        } else {
            if (entry->mesh) {
                entry->mesh->Destroy(1);
            }
            entry->prev->next = entry->next;
            entry->next->prev = entry->prev;
            entry->prev = cache->freeHead;
            cache->freeHead = entry;
        }
    }
}
