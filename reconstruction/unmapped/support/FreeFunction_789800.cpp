// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x789800 Function789800
// CI hash: 0x789800 ?Function789800@@YAXXZ
#include "FreeFunction_789800.h"

#include <intrin.h>

// Switches the shared index between zero and one.
// NOTE: only the store is atomic; the index is read before it, so two threads can lose a switch.
void Function789800()
{
    // threads share the index, so the new value is stored atomically
    _InterlockedExchange(&g_index3245504, 1 - g_index3245504);
}
