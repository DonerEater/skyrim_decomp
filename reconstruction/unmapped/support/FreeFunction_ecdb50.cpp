// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Functionecdb50.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xecdb50 Functionecdb50
// CI hash: 0xecdb50 ?Functionecdb50@@YAPEAXPEAX@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b60000_d_o2.cpp:531
// Adapted bodies: Functionecdb50, from src/f4staging/f4blk_141b60000_d_o2.cpp (0x141b6d690) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_ecdb50.h"

// Stores value in the thread's g_pointer_tls_0x888 and returns what it held before.
void* Functionecdb50(void* value)
{
    void* previous = g_pointer_tls_0x888;
    g_pointer_tls_0x888 = value;
    return previous;
}
