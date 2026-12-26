// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x13050d0 Function13050d0

#include "FreeFunction_13050d0.h"

// Acquires the global lock, looks up a_key in the global shared-pointer map, and returns a copy of the found entry or an empty pointer.
ValuePtr_13050d0 Function13050d0(std::uint64_t a_key)
{
    // NOTE: original function does not check GetMap_12fc9c0() for null.
    LockGuard_13050d0 guard(GetLock_12fd130());
    ValueMap_13050d0* map = GetMap_12fc9c0();
    const auto        it = map->find(a_key);
    if (it == map->end()) {
        return ValuePtr_13050d0();
    }
    return it->second;
}
