// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x117c620 Function117c620
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: none
#include "FreeFunction_117c620.h"

// Destroys all registered heap arenas, destroys the global heap root, and clears the global heap pointers.
void Function117c620()
{
    if (!g_globalGranulator_117c620) {
        return;
    }

    HeapRoot_117c620* root = g_heapRoot_117c620;
    if (!root) {
        return;
    }

    {
        LockSafe_117c620::Locker locker(&root->rootLock);
        if (root->arenas) {
            for (std::uint64_t i = root->numArenas; i != 0; --i) {
                if (root->arenas[i - 1]) {
                    root->DestroyArena_117ce90(i);
                }
            }
            FreeArenaArray_1192b60(&root->bookkeeperHead, root->arenas, root->numArenas * sizeof(void*));
            root->arenas = nullptr;
            root->numArenas = 0;
        }
    }

    HeapRoot_117c620* toDestroy = g_heapRoot_117c620;
    g_globalGranulator_117c620 = nullptr;
    toDestroy->~HeapRoot_117c620();
    g_heapRoot_117c620 = nullptr;
}
