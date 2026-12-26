// Source exposure: mixed (names and declarations from the sibling decompilation; skyrim_shared/world/GridCellArray_226c40.h labelled there; bsmain/TES_1a2520.h labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: TES_1a3850::FindFirstGridCellWithWater.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1a3850 TES_1a3850::FindFirstGridCellWithWater
// CI hash: 0x1a3850 ?FindFirstGridCellWithWater@TES_1a3850@@QEAAPEAPEAVTESObjectCELL@@XZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400f0000_8_o2.cpp:11
// Adapted bodies: TES_1a3850::FindFirstGridCellWithWater, from src/f4staging/f4blk_1400f0000_8_o2.cpp (0x1400f8810) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "TES_1a3850.h"

// Searches the loaded grid outwards from its middle, one square ring at a time, and returns the first slot whose cell has water, or null when none has.
TESObjectCELL** TES_1a3850::FindFirstGridCellWithWater()
{
    TESObjectCELL** result = nullptr;
    std::uint32_t half = g_gridsToLoad2079eb0 / 2;
    for (std::uint32_t i = 0; i < half; ++i) {
        if (i == 0) {
            TESObjectCELL** cell = pGridCellA->GetCellSlot(half, half);
            if (CellHasWater_1a3850(cell)) {
                result = cell;
            }
        } else {
            std::uint32_t lo = half - i;
            std::uint32_t hi = half + i;
            for (std::uint32_t x = lo; x <= hi; ++x) {
                TESObjectCELL** cell = pGridCellA->GetCellSlot(x, hi);
                if (CellHasWater_1a3850(cell)) {
                    result = cell;
                    break;
                }
                cell = pGridCellA->GetCellSlot(x, lo);
                if (CellHasWater_1a3850(cell)) {
                    result = cell;
                    break;
                }
            }
            if (!result) {
                for (std::uint32_t y = lo + 1; y < hi; ++y) {
                    TESObjectCELL** cell = pGridCellA->GetCellSlot(lo, y);
                    if (CellHasWater_1a3850(cell)) {
                        result = cell;
                        break;
                    }
                    cell = pGridCellA->GetCellSlot(hi, y);
                    if (CellHasWater_1a3850(cell)) {
                        result = cell;
                        break;
                    }
                }
            }
        }
        if (result) {
            break;
        }
    }
    return result;
}
