// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; FO4 PDB hints and sibling sources through bscore/AutoMemContext.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x26d020 Function26d020
// Adapted bodies: none
#include "FreeFunction_26d020.h"

// Updates active children of g_node31a5468 or detaches and queues stale ones for deferred release under memory context 0x5F.
void Function26d020()
{
    AutoMemContext memContext(0x5F);
    if (!g_node31a5468.ptr) {
        return;
    }

    for (std::uint32_t i = 0; i < g_node31a5468.ptr->childCount; ++i) {
        Child_26d020* const child = g_node31a5468.ptr->children[i].ptr;
        if (!child) {
            continue;
        }
        Sub_26d020* const sub = child->sub128;
        if (sub && (sub->flag160 != 0 || sub->refCount != 1)) {
            sub->Function1533780();
        } else {
            NiPtr_26d020 detached(g_node31a5468.ptr->children[i]);
            g_node31a5468.ptr->DetachChildAt(i);
            QueueNiRefObjectForDeferredRelease(detached);
        }
    }

    UpdateData_26d020 updateData{ 0.0f, 0 };
    g_node31a5468.ptr->UpdateObjectUpwards(updateData);
}
