// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x1a4c60 Function1a4c60
// CI hash: 0x1a4c60 ?Function1a4c60@@YAHH@Z
#include "FreeFunction_1a4c60.h"

// Gives the next of three places; the first one follows the last one.
std::int32_t Function1a4c60(std::int32_t a_index)
{
    ++a_index;
    return a_index < 3 ? a_index : 0;
}
