// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; TESObjectLAND_2b39f0.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403a0000_4_o2.cpp:43
// Adapted bodies: Function2b3bb0, from src/f4staging/f4blk_1403a0000_4_o2.cpp (0x1403a4620) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// CI hash: 0x2b3bb0 ?Function2b3bb0@Owner2b3bb0@@QEAAXHHAEBUNiColorA@@@Z
// Labels: Owner2b3bb0_2b3bb0.h.
// 0x2b3bb0 Owner2b3bb0::Function2b3bb0
#include "Owner2b3bb0_2b3bb0.h"

// Stores the red, green and blue of a colour as bytes in the given vertex of the given block (guess: a quadrant); alpha is not kept.
void Owner2b3bb0::Function2b3bb0(std::int32_t aiBlock, std::int32_t index, const NiColorA& arColor)
{
    loadedData->colors[aiBlock][index].r = static_cast<std::uint8_t>(arColor.red * 255.0f);
    loadedData->colors[aiBlock][index].g = static_cast<std::uint8_t>(arColor.green * 255.0f);
    loadedData->colors[aiBlock][index].b = static_cast<std::uint8_t>(arColor.blue * 255.0f);
}
