// Source exposure: mixed (names and declarations from the sibling decompilation; skyrim_shared/world/GridCellArray_226c40.h labelled there; bsmain/TES_1a2520.h labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: TES_1a3850::FindFirstGridCellWithWater.
// cell, result, half, i, lo, hi, x, y: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp
// TES_1a3850::FindFirstGridCellWithWater, pGridCellA: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// CellHasWater_1a3850, HasWater_1a3850: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, with an address added here
// TES_1a3850: STANDIN GUESS(low); partial view of TES (bsmain/TES_1a2520.h), which lacks a typed grid cell array
// GridCellArray, GridCellArray::GetCellSlot, TESObjectCELL, cellFlags: from skyrim_shared/world/GridCellArray_226c40.h, labelled there
// g_gridsToLoad2079eb0: from bsmain/TES_1a2520.h, labelled there
// unk00: GUESS(low); names chosen here: names with an address, unk and Unk_ names say the place, the others the use
// Placement of pGridCellA: OBSERVED
#pragma once

#include "../../skyrim_shared/world/GridCellArray_226c40.h"
#include "../../bsmain/TES_1a2520.h"

#include <cstddef>
#include <cstdint>

// Partial view of TES: the grid cell array; the unknown members only keep the places.
struct TES_1a3850
{
    // Searches the loaded grid outwards from its middle, one square ring at a time, and returns the first slot whose cell has water, or null when none has.
    TESObjectCELL** FindFirstGridCellWithWater();

    std::uint64_t  unk00[15];   // 00
    GridCellArray* pGridCellA;  // 78
};

// Tells whether bit 1 of the cell's flags is set (guess: it has water).
inline bool HasWater_1a3850(const TESObjectCELL* cell)
{
    return ((cell->cellFlags >> 1) & 1) != 0;
}

// Tells whether the slot is set, holds a cell and that cell passes HasWater_1a3850.
inline bool CellHasWater_1a3850(TESObjectCELL** cell)
{
    return cell && *cell && HasWater_1a3850(*cell);
}
