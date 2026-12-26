// Source exposure: mixed (the pinned image listing; through hkArray_ab2a50.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xab4a00 ClassNameChain::CollectParents
// CI hash: 0xab4a00 ?CollectParents@ClassNameChain@@QEBAXHAEAU?$hkArray@PEAX@@@Z
// Adapted bodies: none
#include "ClassNameChain_ab4a00.h"

// Lists an entry and everything above it.
void ClassNameChain::CollectParents(std::int32_t a_index, hkArray<void*>& a_out) const
{
    a_out._size = 0;
    while (a_index > 0) {
        a_out.PushBack(objects[a_index]);
        a_index = parents[a_index];
    }
}
