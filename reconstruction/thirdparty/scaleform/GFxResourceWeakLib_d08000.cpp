// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xd08000 GFxResourceWeakLib_d08000::RemoveIfUnpinned
// Adapted bodies: none.
#include "GFxResourceWeakLib_d08000.h"

// Under the library lock, removes the resource's entry if its state is zero and it refers to this very resource.
void GFxResourceWeakLib_d08000::RemoveIfUnpinned(Resource_d08000* resource)
{
    SectionLock_d08000 lock(&resourceLock);
    const ResourceNode_d08000* node = resources.Find(resource->GetKey());
    if (node && node->state == 0 && node->resource == resource) {
        resources.Remove(resource->GetKey());
    }
}
