// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; the CrashLogger PDB for GetOrCreateCell; the pinned image listing; bsmain/TES_1a2520.h and skyrim_shared/world/GridCellArray_226c40.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1a6400 TES_1a6400::InitModelsToLoad
// CI hash: 0x1a6400 ?InitModelsToLoad@TES_1a6400@@QEAAXW4MODEL_COUNT_TYPE_1a6400@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400f0000_b_o2.cpp:10
// Adapted bodies: TES_1a6400::InitModelsToLoad, from src/f4staging/f4blk_1400f0000_b_o2.cpp (0x1400fb020) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "TES_1a6400.h"

// For every slot of the loaded grid whose cell is not attached (first mode) or whose cell slot lookup gives nothing
// (second mode), has the world space load the cell and has the data handler create it when that gives nothing. Other
// mode values treat every slot that way. Nothing is loaded without a world space.
void TES_1a6400::InitModelsToLoad(MODEL_COUNT_TYPE_1a6400 aeType)
{
    std::int16_t sGridSize = static_cast<std::int16_t>(g_gridsToLoad2079eb0);
    std::int16_t sStartX = static_cast<std::int16_t>(currentGridX - (g_gridsToLoad2079eb0 >> 1));
    std::int16_t sStartY = static_cast<std::int16_t>(currentGridY - (g_gridsToLoad2079eb0 >> 1));
    for (std::int16_t sX = 0; sX < sGridSize; ++sX) {
        for (std::int16_t sY = 0; sY < sGridSize; ++sY) {
            switch (aeType) {
            case MODEL_COUNT_ATTACHED_1a6400:
                if (gridCells->IsCellAttached(sX, sY)) {
                    continue;
                }
                break;
            case MODEL_COUNT_GRID_1a6400:
                if (gridCells->GetCellSlot(sX, sY)) {
                    continue;
                }
                break;
            }
            if (worldSpace && !worldSpace->GetOrCreateCell(sStartX + sX, sStartY + sY)) {
                g_dataHandler219ded8->CreateCellAt(sStartX + sX, sStartY + sY, worldSpace, true);
            }
        }
    }
}
