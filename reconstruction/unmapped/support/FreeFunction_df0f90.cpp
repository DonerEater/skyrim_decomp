// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xdf0f90 Functiondf0f90
// CI hash: 0xdf0f90 ?Functiondf0f90@@YAN_K@Z
// 0xdf0ff0 Functiondf0ff0
// CI hash: 0xdf0ff0 ?Functiondf0ff0@@YAN_K@Z
#include "FreeFunction_df0f90.h"

// guess: turns millionths of a second into seconds.
double Functiondf0f90(std::uint64_t a_value)
{
    return Ratiodf0f90(a_value, kMilliondf0f90);
}

// Does the same as the first function.
double Functiondf0ff0(std::uint64_t a_value)
{
    return Ratiodf0f90(a_value, kMilliondf0f90);
}
