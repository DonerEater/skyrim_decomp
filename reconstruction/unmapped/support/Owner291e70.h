// Source exposure: mixed (the pinned image listing; merged units of this project; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner291e70, Function291e70, Function2925b0: GUESS(low) STANDIN; the owner class is not known
// TES, currentGridX, currentGridY, g_gridsToLoad2079eb0, g_tes32303b8: declared and labelled in the included merged header
// g_loadedGridCount207b628: GUESS(low); the name the merged TESObjectREFR_291110.h uses
// a_cellX, a_cellY, gridSize, firstX, firstY, x, y: GUESS(low)
#pragma once

#include "../../bsmain/TES_1a2520.h"

extern std::uint32_t g_loadedGridCount207b628;  // data at 0x207b628, guess: the width of a second grid

// guess: keeps data for each cell of the second grid
class Owner291e70
{
public:
    void Function291e70();  // compared: 0x291e70

    void Function2925b0(std::int32_t a_cellX, std::int32_t a_cellY);  // callee at 0x2925b0
};
