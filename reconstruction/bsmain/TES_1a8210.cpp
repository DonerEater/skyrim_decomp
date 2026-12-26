// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing after the merged unit bsmain/TES_1a82b0, whose stand-ins and loop this unit follows.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: the grid loop of TES::Function1a82b0 (bsmain/TES_1a82b0.cpp of this repository)
// 0x1a8210 TES::Function1a8210
#include "TES_1a8210.h"

// Updates the grass fade of every attached cell in the grid. Does nothing before the data handler exists,
// without a current world space, or when the lookup on that world space returns null.
void TES::Function1a8210()
{
    if (!g_dataHandler219ded8) {
        return;
    }
    if (!worldSpace || !worldSpace->Function30db20()) {
        return;
    }
    for (std::uint32_t gridX = 0; gridX < g_gridsToLoad2079eb0; ++gridX) {
        for (std::uint32_t gridY = 0; gridY < g_gridsToLoad2079eb0; ++gridY) {
            TESObjectCELL* cell = *gridCells->Get(gridX, gridY);
            if (cell && cell->cellState == TESObjectCELL::CellState::kAttached) {
                cell->UpdateGrassFade();
            }
        }
    }
}
