// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x117db90 Function117db90
// CI hash: 0x117db90 ?Function117db90@@YAXXZ
// Adapted bodies: none.
#include "FreeFunction_117db90.h"

// Shuts the library's heap down and forgets it, under the lock of the running system.
void Function117db90()
{
    System117db90* system = g_system333fdf0;
    if (system) {
        SectionGuard117db90 guard(system->lock);
        if (g_heap3275ae0) {
            g_heap3275ae0->Unk_20();
            g_heap3275ae0->Unk_1D();
            g_heap3275ae0 = nullptr;
        }
    }
}
