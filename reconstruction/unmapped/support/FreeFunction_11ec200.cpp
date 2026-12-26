// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x11ec200 Function11ec200
// Adapted bodies: none.
#include "FreeFunction_11ec200.h"

#include <cfloat>

// Resets bounds on a_self to +/-FLT_MAX and frees and clears both owned buffers ptr18 and ptr20.
void Function11ec200(Self11ec200* a_self)
{
    // NOTE: original function does not check a_self for null before resetting bounds and freeing buffers.
    for (int i = 0; i < 3; ++i) {
        a_self->min00[i] = -FLT_MAX;
    }
    for (int i = 0; i < 3; ++i) {
        a_self->max0C[i] = FLT_MAX;
    }

    if (a_self->ptr18 != nullptr) {
        if (g_memInitState_11ec200 != 2u) {
            InitMemMgr11ec200(&g_memMgr_11ec200, &g_memInitState_11ec200);
        }
        GetHeap11ec200(&g_memMgr_11ec200, nullptr)->Free(a_self->ptr18);
    }
    a_self->ptr18 = nullptr;
    a_self->count28 = 0u;

    if (a_self->ptr20 != nullptr) {
        if (g_memInitState_11ec200 != 2u) {
            InitMemMgr11ec200(&g_memMgr_11ec200, &g_memInitState_11ec200);
        }
        GetHeap11ec200(&g_memMgr_11ec200, nullptr)->Free(a_self->ptr20);
    }
    a_self->ptr20 = nullptr;
    a_self->count2A = 0u;
}
