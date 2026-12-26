// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xb4d560 Ownerb4d560::Functionb4d560
// CI hash: 0xb4d560 ?Functionb4d560@Ownerb4d560@@QEAAXM@Z
#include "Ownerb4d560.h"

// Keeps the upper 16 bits of the number.
// guess: a rough form of the value that takes half the space.
void Ownerb4d560::Functionb4d560(float a_value)
{
    unkD2 = static_cast<std::int16_t>(reinterpret_cast<const std::int32_t&>(a_value) >> 16);
}
