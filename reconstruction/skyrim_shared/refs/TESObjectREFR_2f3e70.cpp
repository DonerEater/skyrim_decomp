// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0x2f3e70 TESObjectREFR::SetParentCell
// CI hash: 0x2f3e70 ?SetParentCell@TESObjectREFR@@QEAAXPEAVTESObjectCELL@@@Z
// Adapted bodies: TESObjectREFR::SetParentCell, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140400000_f_o2.cpp (CC0-1.0).
#include "TESObjectREFR_2f3e70.h"

// The height that stands for a place without water.
constexpr float kNoWater = -FLT_MAX;

// Moves the reference to another cell: while its model is queued, the counts of both cells follow, and the water height is set again.
void TESObjectREFR::SetParentCell(TESObjectCELL* a_cell)
{
    if (g_modelLoader219e5e8->IsReferenceQueued(this)) {
        if (parentCell && parentCell->GetCell3D()) {
            parentCell->DecQueuedRefCount();
            if (!AsActor()) {
                parentCell->DecCriticalQueuedRefCount();
            }
            if (UsesDistant3D()) {
                parentCell->DecQueuedDistantRefCount(this);
            }
        }
        if (a_cell && a_cell->GetCell3D()) {
            a_cell->IncQueuedRefCount();
            if (!AsActor()) {
                a_cell->IncCriticalQueuedRefCount();
            }
            if (UsesDistant3D()) {
                a_cell->IncQueuedDistantRefCount(this);
            }
        }
    }
    if (loadedData) {
        loadedData->waterHeight = a_cell && a_cell->HasWater() ? a_cell->GetExteriorWaterHeight() : kNoWater;
    }
    parentCell = a_cell;
}
