// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x105e1d0 Function105e1d0
// Adapted bodies: none.
#include "FreeFunction_105e1d0.h"

// Returns the large-scale (256.0) or small-scale (32.0) pool based on a_size, lazily allocating and constructing it when a_create is true.
Pool_105e1d0* Function105e1d0(float a_size, bool a_create)
{
    if (a_size > 32.0f) {
        if (g_largePool_105e1d0 == nullptr && a_create) {
            g_largePool_105e1d0 = new Pool_105e1d0(256.0f, NextPoolId_105e1d0());
        }
        return g_largePool_105e1d0;
    }

    if (g_smallPool_105e1d0 == nullptr && a_create) {
        g_smallPool_105e1d0 = new Pool_105e1d0(32.0f, NextPoolId_105e1d0());
    }
    return g_smallPool_105e1d0;
}
