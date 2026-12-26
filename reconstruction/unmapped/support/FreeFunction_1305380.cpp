// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1305380 Function1305380
// Adapted bodies: none.
#include "FreeFunction_1305380.h"

#include <algorithm>

// Locks the registry map, finds the first entry whose shared_ptr matches target, and returns its key or zero if absent.
std::uint64_t Function1305380(const void* target)
{
    ScopedLock_1305380 guard(GetLock_12fd130());
    auto* const map = GetMap_12fc9c0();
    const auto it = std::find_if(
        map->begin(),
        map->end(),
        [target](std::pair<const std::uint64_t, std::shared_ptr<void>> entry) {
            return entry.second.get() == target;
        });
    if (it == map->end()) {
        return 0u;
    }
    return it->first;
}
