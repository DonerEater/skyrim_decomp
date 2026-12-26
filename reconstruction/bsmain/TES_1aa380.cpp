// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community headers; CrashLogger PDB names; sibling symbol file; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1aa380 TES_1aa380::ProcessEvent
// Adapted bodies: none.
#include "TES_1aa380.h"

// Before the player is positioned, notifies two services; afterwards, when the flag is set, hands the
// current cell, the interior cell and the grid cells to the cell helper.
std::int32_t TES_1aa380::ProcessEvent(const PositionPlayerEvent_1aa380* a_event, void*)
{
    switch (a_event->type) {
    case PositionPlayerEvent_1aa380::kPre:
        g_leaf_31a57b8->Forward();
        g_worker_219e5b8->Function2050e0();
        break;
    case PositionPlayerEvent_1aa380::kPost:
        g_worker_219e5b8->Function205410();
        if (g_flag_219e5f6) {
            TESObjectCELL* const interior = interiorCell;
            CellHelper_1b5930(GetCurrentCell(), interior, gridCells);
        }
        break;
    }
    return 0;
}
