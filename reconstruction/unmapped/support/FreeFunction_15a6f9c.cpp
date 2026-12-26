// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15a6f9c Function15a6f9c
// Adapted bodies: none.
#include "FreeFunction_15a6f9c.h"

// Adds a_delta in place to the 64-bit integer pointed to by a_value.
void Function15a6f9c(std::uint64_t* a_value, std::uint64_t a_delta)
{
    *a_value += a_delta;
}
