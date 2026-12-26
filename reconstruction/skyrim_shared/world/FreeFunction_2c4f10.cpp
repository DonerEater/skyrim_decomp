// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2c4f10 Function2c4f10
// CI hash: 0x2c4f10 ?Function2c4f10@@YAXPEAVTESObjectCELL@@@Z
// Adapted bodies: none
#include "FreeFunction_2c4f10.h"

// Forgets a cell: clears the global cell pointer and the last cell of the water system where they refer to it.
void Function2c4f10(TESObjectCELL* a_cell)
{
    if (a_cell) {
        if (a_cell == g_cell31def38) {
            g_cell31def38 = nullptr;
        }
        if (g_waterSystem21a05e8->lastWaterCell == a_cell) {
            g_waterSystem21a05e8->lastWaterCell = nullptr;
        }
    }
}
