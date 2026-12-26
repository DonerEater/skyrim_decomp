// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x5d3e90 Function5d3e90
// CI hash: 0x5d3e90 ?Function5d3e90@@YAXHPEAX00@Z
#include "FreeFunction_5d3e90.h"

// Sets one entry in each of three shared tables.
void Function5d3e90(std::int32_t a_index, void* a_first, void* a_second, void* a_third)
{
    g_first3211470[a_index] = a_first;
    g_second32115f0[a_index] = a_second;
    g_third3211770[a_index] = a_third;
}
