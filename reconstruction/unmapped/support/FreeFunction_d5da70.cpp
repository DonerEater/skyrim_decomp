// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xd5da70 Functiond5da70
// CI hash: 0xd5da70 ?Functiond5da70@@YAHHPEBUListd5da70@@@Z
#include "FreeFunction_d5da70.h"

// Tells whether a place is below the count of a list.
std::int32_t Functiond5da70(std::int32_t a_index, const Listd5da70* a_list)
{
    return a_index < a_list->unk14;
}
