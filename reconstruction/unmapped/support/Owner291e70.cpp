// Source exposure: mixed (the pinned image listing; merged units of this project; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x291e70 Owner291e70::Function291e70
// CI hash: 0x291e70 ?Function291e70@Owner291e70@@QEAAXXZ
// Adapted bodies: none.
#include "Owner291e70.h"

// Handles each cell of the second grid around the current cell, when that grid is larger than the grid to load.
void Owner291e70::Function291e70()
{
    if (g_loadedGridCount207b628 > g_gridsToLoad2079eb0) {
        const std::int32_t gridSize = g_loadedGridCount207b628;
        const std::int16_t firstX = static_cast<std::int16_t>(g_tes32303b8->currentGridX - (gridSize >> 1));
        const std::int16_t firstY = static_cast<std::int16_t>(g_tes32303b8->currentGridY - (gridSize >> 1));
        for (std::int16_t x = 0; x < gridSize; ++x) {
            for (std::int16_t y = 0; y < gridSize; ++y) {
                Function2925b0(firstX + x, firstY + y);
            }
        }
    }
}
