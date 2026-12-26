// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (sibling and community declarations via the included shared headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x198870 QueuedActor_198870::QueueResources
// Adapted bodies: none.
#include "QueuedActor_198870.h"

// guess: queues the resources of two kinds that the referenced actor needs.
void QueuedActor_198870::QueueResources(void* a_arg2, AutoQueuedHandles_198870* a_collection)
{
    const ObjectRefHandle_198870 handle = refHandle;
    const RefPtr17ed00_198870 ref(handle);
    if (ref) {
        Actor_198870* const actor = ref->AsActor();
        if (actor) {
            BSScrapArray<ResourceID_198870> ids;
            actor->CollectResources_7da610(a_arg2, 0x174, ids);
            actor->CollectResources_7da610(a_arg2, 0x43, ids);
            for (std::uint32_t i = 0; i < ids.size(); ++i) {
                a_collection->GetCollection()->Add_bc5630(&ids[i], nullptr, nullptr, false);
            }
        }
    }
}
