// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations; CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xd07810 GFxResourceWeakLib_d07810::BindResourceKey
// Adapted bodies: none.
#include "GFxResourceWeakLib_d07810.h"

// Under the library's lock: shares a live resource, or the slot that is resolving the key, or makes that slot.
ResolveState_d07810 GFxResourceWeakLib_d07810::BindResourceKey(BindHandle_d07810* a_handle, const ResourceKey_d07810& a_key)
{
    const ResourceLocker_d07810 lock(&resourceLock);
    ResourceNode_d07810* const node = resources.Find_d06360(a_key);
    if (node) {
        if (node->type == ResourceNode_d07810::NodeType::kResource) {
            if (node->resource->AddRefNotZero()) {
                a_handle->resource = node->resource;
                a_handle->state = kAvailable;
                return kAvailable;
            }
            // The resource is going away: drop it and resolve the key again.
            resources.Remove_d064a0(a_key);
        } else {
            ResourceSlot_d07810* const slot = node->resolver;
            a_handle->slot = slot;
            a_handle->state = kWaitingResolve;
            slot->AddRef();
            return a_handle->state;
        }
    }
    ResourceSlot_d07810* const slot = new ResourceSlot_d07810(this, a_key);
    if (!slot) {
        return kError;
    }
    ResourceNode_d07810 entry;
    entry.type = ResourceNode_d07810::NodeType::kResolver;
    entry.resolver = slot;
    resources.Add_d06040(&resources, entry);
    a_handle->slot = slot;
    a_handle->state = kNeedsResolve;
    return kNeedsResolve;
}
