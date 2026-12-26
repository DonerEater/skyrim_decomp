// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xaa55d0 Functionaa55d0
// CI hash: 0xaa55d0 ?Functionaa55d0@@YAIII@Z
#include "FreeFunction_aa55d0.h"

// guess: gives one of 32 shared colours with the wanted opacity.
std::uint32_t Functionaa55d0(std::uint32_t a_index, std::uint32_t a_opacity)
{
    return (g_colors20bce60[a_index & 0x1F] & 0xFFFFFF) | (a_opacity << 24);
}
