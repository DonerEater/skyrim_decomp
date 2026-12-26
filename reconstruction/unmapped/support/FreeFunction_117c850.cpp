// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x117c850 Function117c850
// Adapted bodies: none.
#include "FreeFunction_117c850.h"

// Locks the global heap root, grows its arena table if needed, and allocates and initializes arena slot (arena - 1).
void Function117c850(void* /*unusedSelf*/, std::size_t arena, void* sysAlloc)
{
    HeapRoot_117c850* const root = g_heapRoot_117c850;
    Locker_117c850 lock(&root->lock888);

    if (root->numArenas8B8 < arena) {
        const std::size_t newCount = (arena + 15) & ~static_cast<std::size_t>(15);
        const std::size_t newBytes = newCount * sizeof(Arena_117c850*);
        auto** const newArenas = static_cast<Arena_117c850**>(root->bookkeeper230.Alloc(newBytes));
        std::memset(newArenas, 0, newBytes);
        if (root->arenas8B0 != nullptr) {
            std::memcpy(newArenas, root->arenas8B0, root->numArenas8B8 * sizeof(Arena_117c850*));
            root->bookkeeper230.Free(root->arenas8B0, root->numArenas8B8 * sizeof(Arena_117c850*));
        }
        root->arenas8B0 = newArenas;
        root->numArenas8B8 = newCount;
    }

    root->arenas8B0[arena - 1] = static_cast<Arena_117c850*>(root->bookkeeper230.Alloc(0x168));
    root->arenas8B0[arena - 1] = ::new (root->arenas8B0[arena - 1]) Arena_117c850(sysAlloc);
}
