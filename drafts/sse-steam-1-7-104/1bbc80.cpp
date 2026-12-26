// Near miss: 100.0% | eh-frame
// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; an F3 sibling resemblance found after drafting, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none known. The origin check reports TestBit as similar to momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 (CC0-1.0); those files were not opened while drafting; nothing was adapted from them.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 (TestBit resembles it, found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1bbc80 TESDataHandler::UnloadCell
// CI hash: 0x1bbc80 ?UnloadCell@TESDataHandler@@QEAAXPEAVTESObjectCELL@@@Z
#include "include/1bbc80/TESDataHandler_1bbc80.h"
#include "../../reconstruction/bscore/AutoMemContext.h"

// Unloads a cell: detaches it from the process lists, releases its arrays, land and grass, and tells its world space.
void TESDataHandler::UnloadCell(TESObjectCELL* a_cell)
{
    if (!a_cell || a_cell->IsDeleted()) {
        return;
    }

    AutoMemContext memContext(0x6A);
    g_cellUnloading = true;

    bool wasClear = false;
    if (TestBit(gBGSSaveLoadGame->flags340, 1)) {
        wasClear = (gFlags_tls_0x670 & 1) == 0;
        gFlags_tls_0x670 |= 1;
    }

    a_cell->Function2c73b0(true);
    g_processLists->Function784b70(a_cell);
    g_processLists->Function786920();
    a_cell->cellState = TESObjectCELL::kUnloaded;
    a_cell->UnloadCellMopp();
    if (a_cell->IsWorldCell()) {
        a_cell->GetLand()->Function2ae5d0();
    }
    a_cell->Function2c1400();
    a_cell->unkD8.Clear();
    a_cell->waterObjects.Clear();
    a_cell->unk108.Clear();
    a_cell->Function2c5890();
    while (a_cell->HasProcessMiddleLow()) {
        a_cell->Function2bb2d0(false);
    }
    if (!TESDataHandler::singleton->clearingData) {
        a_cell->Function2c09a0(!PlayerCharacter::singleton->Function741350(), false);
    }
    a_cell->Unload();
    a_cell->autoWaterLoaded = false;
    g_grassManager21a05f8->RemoveCellGrass(a_cell);
    if (a_cell->IsWorldCell()) {
        a_cell->worldSpace->Function30d360(a_cell);
    }

    if (TestBit(gBGSSaveLoadGame->flags340, 1)) {
        if (!wasClear) {
            gFlags_tls_0x670 |= 1;
        } else {
            gFlags_tls_0x670 &= ~1u;
        }
    }
    g_cellUnloading = false;
}
