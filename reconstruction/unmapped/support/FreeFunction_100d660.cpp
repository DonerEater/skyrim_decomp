// Source exposure: binary-analysis (the pinned image listing and its exception data).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x100d660 Function100d660
// CI hash: 0x100d660 ?Function100d660@@YAXPEAXPEAUShape100d660@@@Z
// Adapted bodies: none.
#include "FreeFunction_100d660.h"

// Atomically decrements the shape's reference count and releases its buffers and storage when it reaches zero.
void Function100d660(void* a_unused, Shape100d660* a_shape)
{
    (void)a_unused;
    // Atomic decrement ensures only the thread dropping the count to zero releases the shape.
    if (_InterlockedExchangeAdd(&a_shape->refCount20, -1) == 1) {
        a_shape->indexBuffer08->Release();
        if (a_shape->vertexBuffer00) {
            a_shape->vertexBuffer00->Release();
        }
        g_memMgr_100d660.ReleaseBuffer_100d660(a_shape->rawIndexData30, &g_memMgrState_100d660);
        delete a_shape;
    }
}
