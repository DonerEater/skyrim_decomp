// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; declarations from bscore/MemoryContextImpl_d7d810.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Function17b16c0.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x17b16c0 Function17b16c0
// CI hash: 0x17b16c0 ?Function17b16c0@@YAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142c00000_1_o2.cpp:653
// Adapted bodies: Function17b16c0, from src/f4staging/f4blk_142c00000_1_o2.cpp (0x142c01760) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_17b16c0.h"

// Lowers the count of the block behind the tagged global pointer and returns the block to the global heap when the count reaches zero.
void Function17b16c0()
{
    Object_17b16c0* sub = reinterpret_cast<Object_17b16c0*>(g_pointer32766f8 & ~kTagMask);
    // The count is shared between threads.
    if (_InterlockedDecrement(&sub->value08) == 0) {
        g_globalHeap3275ae0->Free(sub);
    }
}
