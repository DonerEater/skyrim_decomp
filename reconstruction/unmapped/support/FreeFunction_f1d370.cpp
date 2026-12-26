// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except the compared body.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf1d370 Functionf1d370
// CI hash: 0xf1d370 ?Functionf1d370@@YAPEAXPEAXI@Z
// Adapted bodies: Functionf1d370, from its twin 0x4db7d0 (reconstruction/skyrim_shared/pathfinding/Pathing_4db7d0.cpp)
#include "FreeFunction_f1d370.h"

// Asks the general heap for the block; the first argument is not used.
void* Functionf1d370(void* /*a_unused*/, std::uint32_t a_size)
{
    return Functioneac790(a_size);
}
