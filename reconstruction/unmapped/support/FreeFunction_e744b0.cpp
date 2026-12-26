// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xe744b0 Functione744b0
#include "FreeFunction_e744b0.h"

// Returns the value stored under the string key, or null when the map has no such key.
std::uint64_t* Functione744b0(const Map_e744b0* a_map, const Key_e744b0& a_key)
{
    Pair_e744b0* const pair = a_map->Find(a_key);
    return pair ? &pair->value : nullptr;
}
