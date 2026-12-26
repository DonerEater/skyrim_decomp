// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; bscore/MemoryContextImpl_d7d810.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: Functiond3f650.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xd3f650 Functiond3f650
// CI hash: 0xd3f650 ?Functiond3f650@@YAXPEAUOwner_d3f650@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1420f0000_9_o2.cpp:32
// Adapted bodies: Functiond3f650, from src/f4staging/f4blk_1420f0000_9_o2.cpp (0x1420f9260) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_d3f650.h"

// Drops the two counted objects, releases the items from last to first and frees their array.
void Functiond3f650(Owner_d3f650* owner)
{
    Counted_d3f650* root = owner->root;
    if (root != 0) {
        --root->refCount;
        if (root->refCount <= 0) {
            Functiond30920(root);
            g_globalHeap3275ae0->Free(root);
        }
    }
    Counted_d3f650* cached = owner->cached;
    if (cached != 0 && --cached->refCount == 0) {
        g_globalHeap3275ae0->Free(cached);
    }
    std::uint64_t count = owner->itemCount;
    GRefCountNTSImpl** cursor = &owner->items[count - 1];
    for (std::uint64_t i = count; i != 0; --i) {
        GRefCountNTSImpl* item = *cursor;
        if (item != 0) {
            item->Release();
        }
        --cursor;
    }
    g_globalHeap3275ae0->Free(owner->items);
}
