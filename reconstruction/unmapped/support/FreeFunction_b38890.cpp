// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xb38890 Functionb38890
// CI hash: 0xb38890 ?Functionb38890@@YAIGE@Z
#include "FreeFunction_b38890.h"

// Gives one of the five-bit parts of the value.
std::uint32_t Functionb38890(std::uint16_t a_values, std::uint8_t a_index)
{
    return (a_values >> (a_index * 5)) & 0x1F;
}
