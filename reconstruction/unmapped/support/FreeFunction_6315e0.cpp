// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0x6315e0 Function6315e0
#include "FreeFunction_6315e0.h"

// Remove one item from the array stored under the key.
void Function6315e0(Map_6315e0& map, std::uint32_t key, std::uint32_t item)
{
    if (Entry_6315e0* entry = map.Find(key)) {
        entry->value->Remove(item);
    }
}
