// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15a747c Function15a747c
// Adapted bodies: none.
#include "FreeFunction_15a747c.h"

#include <intrin.h>

// Rotates a_value right by a_shift bits.
std::uint64_t Function15a747c(std::uint64_t a_value, std::uint32_t a_shift)
{
    // Standard 64-bit bitwise right rotation.
    return _rotr64(a_value, static_cast<int>(a_shift));
}
