// Source exposure: mixed (names and structure from the sibling decompilation named below; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: TES_1a2100::IsCellInLoadedArea.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1a2100 TES_1a2100::IsCellInLoadedArea
// CI hash: 0x1a2100 ?IsCellInLoadedArea@TES_1a2100@@QEAA_NPEAVTESObjectCELL@@_N@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400f0000_7_o2.cpp:125
// Adapted bodies: TES_1a2100::IsCellInLoadedArea, from src/f4staging/f4blk_1400f0000_7_o2.cpp (0x1400f72b0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// IsInGrid_1a2100, aiX, aiY, aiCenterX, aiCenterY, minX, minY, cellWorldSpace, cellX, cellY: GUESS(low)
// Labels: TES_1a2100.h.
#include "TES_1a2100.h"

// Says whether grid coordinates lie in the square of loaded cells around the given center.
static inline bool IsInGrid_1a2100(int aiX, int aiY, int aiCenterX, int aiCenterY)
{
    const int minX = aiCenterX - (int)(g_uGridsToLoad_2079ea8.data.u >> 1);
    const int minY = aiCenterY - (int)(g_uGridsToLoad_2079ea8.data.u >> 1);
    return aiX >= minX && aiX < minX + (int)g_uGridsToLoad_2079ea8.data.u && aiY >= minY &&
           aiY < minY + (int)g_uGridsToLoad_2079ea8.data.u;
}

// Says whether a cell is loaded: it is the current interior cell, or an exterior cell of the current world space inside the grid.
bool TES_1a2100::IsCellInLoadedArea(TESObjectCELL* apCell, bool abIncludeQueued)
{
    if (!apCell) {
        return false;
    }
    if (interiorCell) {
        return apCell == interiorCell;
    }
    TESWorldSpace* cellWorldSpace;
    if (apCell->cellFlags & 1) {
        cellWorldSpace = 0;
    } else {
        cellWorldSpace = apCell->worldSpace;
    }
    if (worldSpace != cellWorldSpace) {
        return false;
    }
    int cellX;
    int cellY;
    apCell->GetCoordinates(cellX, cellY);
    if (IsInGrid_1a2100(cellX, cellY, currentGridX, currentGridY)) {
        return true;
    } else if (abIncludeQueued) {
        return IsInGrid_1a2100(cellX, cellY, currentQueuedX, currentQueuedY);
    }
    return false;
}
