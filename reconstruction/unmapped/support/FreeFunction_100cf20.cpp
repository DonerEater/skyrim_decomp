// Source exposure: binary-analysis (the pinned image listing and its exception data).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x100cf20 Function100cf20
// CI hash: 0x100cf20 ?Function100cf20@@YAXPEAXPEAUShape100cf20@@@Z
// Adapted bodies: none.
#include "FreeFunction_100cf20.h"

// Atomically decrements the shape's reference count and releases its buffers and storage when it reaches zero.
void Function100cf20(void* a_unused, Shape100cf20* a_shape)
{
    (void)a_unused;
    // Atomic decrement ensures only the thread dropping the count to zero releases the shape.
    if (_InterlockedExchangeAdd(&a_shape->refCount20, -1) == 1) {
        a_shape->indexBuffer08->Release();
        if (a_shape->vertexBuffer00) {
            a_shape->vertexBuffer00->Release();
        }
        g_memMgr_100cf20.ReleaseBuffer_100cf20(a_shape->rawIndexData30, &g_memMgrState_100cf20);
        delete a_shape;
    }
}
