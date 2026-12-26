// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x3f62d0 GetListener_3f62d0
// Adapted bodies: none.
#include "BGSAcousticSpaceListener_3f62d0.h"

// Return the listener, creating it under its own allocation context on first use.
BGSAcousticSpaceListener_3f62d0* GetListener_3f62d0()
{
    MemoryContextScope_3f62d0 scope(56);
    if (!g_listener_31e0ab0) {
        g_listener_31e0ab0 = new BGSAcousticSpaceListener_3f62d0();
    }
    return g_listener_31e0ab0;
}
