// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CommonLibSSE-NG declarations and sibling bodies through the shared header gamebryo/nimain/NiPointer.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3c14a0 TESNPC_3c14a0::DropCachedObject
// Adapted bodies: none.
#include "TESNPC_3c14a0.h"

// guess: called when the form no longer needs the cached object.
void TESNPC_3c14a0::DropCachedObject()
{
    NiPointer<CachedObject_3c14a0> removed;
    if (g_unk_209c960.Remove(this, removed) && removed) {
        QueueForDeferredRelease_eec430(removed.get());
    }
}
