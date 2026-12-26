// Near miss: 57.45% | register-schedule
// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB names; merged units of this project).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0x1a0450 TES::SetGridFromPosition
#include "include/1a0450/TES_1a0450.h"

// Centres the exterior grid on the world's fixed centre, else on the given position, then loads it.
void TES::SetGridFromPosition(const NiPoint3* position, bool queued)
{
    TESDataHandler* dataHandler = TESDataHandler::singleton;
    if (!dataHandler || interiorCell || g_suppressCellCreation_tls_0x5d8) {
        return;
    }

    std::int32_t gridX = currentGridX;
    std::int32_t gridY = currentGridY;
    if (!worldSpace) {
        SetWorldSpace(static_cast<TESWorldSpace*>(dataHandler->GetFormAt(FormType::WorldSpace, 0)), true);
    }

    if (worldSpace && (worldSpace->flags & TESWorldSpace::kFixedDimensions)) {
        gridX = worldSpace->fixedCenter.x;
        currentGridX = gridX;
        gridY = worldSpace->fixedCenter.y;
        currentGridY = gridY;
    } else if (position) {
        gridX = WorldToCellCoord(position->x);
        currentGridX = gridX;
        gridY = WorldToCellCoord(position->y);
        currentGridY = gridY;
    } else {
        currentGridX = gridX;
        currentGridY = gridY;
    }
    currentQueuedX = gridX;
    currentQueuedY = gridY;

    g_gridsLoaded33d3d98 = g_gridsToLoad2079eb0;
    const float centerX = (static_cast<float>(gridX) + 0.5f) * 4096.0f;
    const float centerY = (static_cast<float>(gridY) + 0.5f) * 4096.0f;
    g_gridCenter20d6960.z = g_centerHeight20d68d0;
    g_gridCenter20d6960.x = centerX;
    g_gridCenter20d6958.x = centerX;
    g_gridCenter20d6960.y = centerY;
    g_gridCenter20d6958.y = centerY;

    LoadExteriorGrid(position, queued);

    if (worldSpace) {
        TESObjectCELL* skyCell = worldSpace->GetSkyCell();
        if (skyCell && skyCell->cellState != TESObjectCELL::CellState::kAttached) {
            skyCell->AttachTo2bcef0(objRoot);
            skyCell->FinishAttach(false);
        }
    }
}
