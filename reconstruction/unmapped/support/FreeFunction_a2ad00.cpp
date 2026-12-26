// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xa2ad00 Functiona2ad00
// CI hash: 0xa2ad00 ?Functiona2ad00@@YAXPEAXI0_N@Z
#include "FreeFunction_a2ad00.h"

// guess: a script function; sets one flag of a shared object.
void Functiona2ad00(void* a_machine, std::uint32_t a_stack, void* a_unused, bool a_value)
{
    g_object3230778->unkBE9_4 = a_value;
}
