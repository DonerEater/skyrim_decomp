// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xac52c0 Functionac52c0
// CI hash: 0xac52c0 ?Functionac52c0@@YAHH@Z
#include "FreeFunction_ac52c0.h"

// Gives the bytes for the count: 32 for each entry, for at least four and a doubling number of entries.
std::int32_t Functionac52c0(std::int32_t a_count)
{
    std::int32_t capacity = 4;
    while (capacity < a_count) {
        capacity *= 2;
    }
    return capacity * 32;
}
