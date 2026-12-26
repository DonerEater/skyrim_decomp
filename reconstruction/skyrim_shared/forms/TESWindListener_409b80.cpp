// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x409b80 TESWindListener_409b80::RandomSpread
// Adapted bodies: none.
#include "TESWindListener_409b80.h"

// Draws from a generator shared by every call and spreads the draw over the range.
float TESWindListener_409b80::RandomSpread(float a_range)
{
    static Random_409b80 random;
    // The scale maps the full 32-bit draw onto twice the range.
    return static_cast<float>(random.Next(0xFFFFFFFF)) * (a_range * 4.65661287e-10f) - a_range;
}
