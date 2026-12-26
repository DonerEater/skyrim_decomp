// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x352f10 Function352f10
// CI hash: 0x352f10 ?Function352f10@@YA_NPEAX00000AEAN@Z
#include "FreeFunction_352f10.h"

// guess: a script condition: zero while the count of the shared object is above zero, else one.
bool Function352f10(void* a_first, void* a_second, void* a_third, void* a_fourth, void* a_fifth, void* a_sixth, double& a_result)
{
    a_result = g_object219e5c0 && g_object219e5c0->unk160 > 0 ? 0.0 : 1.0;
    return true;
}
