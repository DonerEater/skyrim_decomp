// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x7f5a50 Obj_7f5a50::~Obj_7f5a50
// Adapted bodies: none.
#include "FreeFunction_7f5a50.h"

// Detaches scene and shadow nodes and releases all held object references.
Obj_7f5a50::~Obj_7f5a50()
{
    if (node10.ptr != nullptr && node10.ptr->parent != nullptr) {
        if (!ShouldQueueDetach_7f5a50()) {
            node10.ptr->parent->DetachChild(node10.ptr);
        } else {
            QueueNodeDetach_7f5a50(g_taskQueue_7f5a50, node10.ptr);
        }
    }
    node10.Reset();

    if (node20.ptr != nullptr) {
        DetachShadowNode_7f5a50(g_shadowScene_7f5a50, node20.ptr);
        node20.Reset();
    }
}
