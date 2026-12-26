// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; names from leaves/CleanupDeallocators.h and unmapped/support/Objeb1100.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Function14e6e20.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x14e6e20 Function14e6e20
// CI hash: 0x14e6e20 ?Function14e6e20@@YAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1427d0000_2_o2.cpp:12
// Adapted bodies: Function14e6e20, from src/f4staging/f4blk_1427d0000_2_o2.cpp (0x1427d2190) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_14e6e20.h"

// Releases the two counted objects held in globals and destroys and frees the third global object, leaving all three pointers null.
void Function14e6e20()
{
    if (RefObject_14e6e20* value = g_pointer33d3c98) {
        g_pointer33d3c98 = nullptr;
        const long count = _InterlockedDecrement(&value->value08);  // the count is shared between threads
        if (count == 0) {
            value->Unk_01();
        }
    }
    if (Objeb1100* value = g_pointer33d3c18) {
        value->~Objeb1100();
        DeallocatorTarget15a743c(value, kSize33d3c18);
    }
    g_pointer33d3c18 = nullptr;
    if (RefObject_14e6e20* value = g_pointer33d3ca0) {
        g_pointer33d3ca0 = nullptr;
        const long count = _InterlockedDecrement(&value->value08);  // the count is shared between threads
        if (count == 0) {
            value->Unk_01();
        }
    }
}
