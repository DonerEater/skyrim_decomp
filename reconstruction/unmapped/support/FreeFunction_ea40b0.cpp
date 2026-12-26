// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xea40b0 Functionea40b0
#include "FreeFunction_ea40b0.h"

// Decodes a 4-digit packed BCD value, clamping any nibble exceeding 9 to 9.
std::uint32_t Functionea40b0(std::uint16_t bcd)
{
    std::uint32_t d0 = ((bcd & 0x000Fu) > 0x0009u) ? 9u : (bcd & 0x000Fu);
    std::uint32_t d1 = ((bcd & 0x00F0u) > 0x0090u) ? 9u : ((bcd >> 4) & 0x000Fu);
    std::uint32_t d2 = ((bcd & 0x0F00u) > 0x0900u) ? 9u : ((bcd >> 8) & 0x000Fu);
    std::uint32_t d3 = ((bcd & 0xF000u) > 0x9000u) ? 9u : (bcd >> 12);
    return d0 + 10u * (d1 + 10u * (d2 + 10u * d3));
}
