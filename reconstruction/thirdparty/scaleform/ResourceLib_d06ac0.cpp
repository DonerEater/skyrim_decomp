// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd06ac0 ResourceLib_d06ac0::ResourceLib_d06ac0
// Adapted bodies: none
#include "ResourceLib_d06ac0.h"

// Constructs the resource library and creates its dedicated image heap.
ResourceLib_d06ac0::ResourceLib_d06ac0(Owner_d06ac0* a_owner) : lock18(0)
{
    owner10 = a_owner;

    const std::uint32_t heapFlags = (a_owner != nullptr && a_owner->flag20 != 0) ? 0x1004u : 4u;
    HeapDesc_d06ac0     desc(heapFlags, 0x40, 0x1000, 0, ~std::size_t{ 0 }, 0, 7, 0);

    imageHeap48.Reset(g_globalHeap_d06ac0->CreateHeap(g_imagesHeapName_d06ac0, desc));
}
