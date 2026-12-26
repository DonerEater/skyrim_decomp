// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb2bd30 World_b2bd30::ClearIslands
// Adapted bodies: none
#include "World_b2bd30.h"

// Clears every island's entries in reverse order, releasing references, then invokes Cleanup if needed.
void World_b2bd30::ClearIslands(void* a_arg)
{
    const std::int32_t count = numIslands;
    for (std::int32_t i = 0; i < count; ++i) {
        Island_b2bd30* island = islands[i];
        island->entries.Clear();
        if (island->ptr10) {
            island->Cleanup(a_arg);
        }
    }
}
