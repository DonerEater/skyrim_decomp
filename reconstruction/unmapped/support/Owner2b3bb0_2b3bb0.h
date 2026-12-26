// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; TESObjectLAND_2b39f0.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403a0000_4_o2.cpp:43
// Adapted bodies: Function2b3bb0, from src/f4staging/f4blk_1403a0000_4_o2.cpp (0x1403a4620) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// TESObjectLAND, loadedData, LoadedLandData, colors, VertexColorRGB, r, g, b, NiColorA, red, green, blue: from skyrim_shared/world/TESObjectLAND_2b39f0.h, labelled there
// Owner2b3bb0, Function2b3bb0: GUESS(low)
// aiBlock, index, arColor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#pragma once

#include <cstdint>

#include "../../skyrim_shared/world/TESObjectLAND_2b39f0.h"

class Owner2b3bb0 : public TESObjectLAND
{
public:
    // Stores the red, green and blue of a colour as bytes in the given vertex of the given block (guess: a quadrant); alpha is not kept.
    void Function2b3bb0(std::int32_t aiBlock, std::int32_t index, const NiColorA& arColor);
};
