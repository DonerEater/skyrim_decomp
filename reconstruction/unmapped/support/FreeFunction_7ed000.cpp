// Source exposure: mixed (CommonLibSSE-NG declarations through bscore/BSSpinLockGuard_199fa0.h; sibling sources and FO4 PDB hints through bscore/AutoMemContext.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x7ed000 Function7ed000
// Adapted bodies: none
#include "FreeFunction_7ed000.h"

// Adds the reference's handle to the owner's locked handle array when valid and not already present.
void Function7ed000(Owner_7ed000* a_self, Ref_7ed000* a_ref)
{
    const AutoMemContext context(0x5E);
    if (!a_ref) {
        return;
    }

    std::uint32_t handle;
    if ((a_ref->refCount28 & 0x3FFu) == 0) {
        handle = g_invalidHandle_7ed000;
    } else {
        std::uint32_t created;
        CreateRefHandle_5c8a80(&created, a_ref);
        handle = created;
    }

    const BSSpinLockGuard guard(a_self->lock04);
    if (handle != g_invalidHandle_7ed000) {
        HandleArray_7ed000&     handles = a_self->handles10;
        constexpr std::uint32_t kNotFound = 0xFFFFFFFFu;
        std::uint32_t           found = kNotFound;
        const std::uint32_t     count = handles.size;
        for (std::uint32_t i = 0; i < count && found == kNotFound; ++i) {
            if (handles[i] == handle) {
                found = i;
            }
        }
        if (found == kNotFound) {
            handles.Add(handle);
        }
    }
}
