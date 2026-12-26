// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x117c730 Function117c730
// Adapted bodies: none.
#include "FreeFunction_117c730.h"

// Locks the heap root, grows the arena table if needed, and allocates and initializes arena slot (arena - 1).
void Function117c730(HeapRoot_117c730* self, std::size_t arena, void* sysAlloc)
{
    Locker_117c730 lock(&self->lock888);

    if (self->numArenas8B8 < arena) {
        const std::size_t newCount = (arena + 15) & ~static_cast<std::size_t>(15);
        const std::size_t newBytes = newCount * sizeof(Arena_117c730*);
        auto** const newArenas = static_cast<Arena_117c730**>(self->bookkeeper230.Alloc(newBytes));
        std::memset(newArenas, 0, newBytes);
        if (self->arenas8B0 != nullptr) {
            std::memcpy(newArenas, self->arenas8B0, self->numArenas8B8 * sizeof(Arena_117c730*));
            self->bookkeeper230.Free(self->arenas8B0, self->numArenas8B8 * sizeof(Arena_117c730*));
        }
        self->arenas8B0 = newArenas;
        self->numArenas8B8 = newCount;
    }

    self->arenas8B0[arena - 1] = static_cast<Arena_117c730*>(self->bookkeeper230.Alloc(0x168));
    self->arenas8B0[arena - 1] = ::new (self->arenas8B0[arena - 1]) Arena_117c730(sysAlloc);
}
