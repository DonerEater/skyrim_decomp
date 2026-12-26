// Near miss: 97.86% | register-schedule
// Source exposure: mixed (community declarations; Address Library names; CrashLogger PDB names; the pinned image listing; this project's merged units; an F3 sibling body named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x742df0 PlayerCharacter::CenterOnCell_Impl
// Adapted bodies: none known. The origin check reports NiPoint3::operator= as similar to momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 (CC0-1.0); that file was not opened while drafting; nothing was adapted from it.
#include "include/742df0/PlayerCharacter_742df0.h"

// Moves the player to a cell given directly or by editor ID (a cell or a worldspace name), loading
// the worldspace cell first, then records the destination and its ground point for the transition.
bool PlayerCharacter::CenterOnCell_Impl(const char* cellName, TESObjectCELL* cell)
{
    NiPoint3 position(0.0f, 0.0f, 0.0f);
    Main::PostReloadInit();
    if (!cell) {
        TESForm* const form = LookupByEditorID(cellName);
        if (form && form->formType == FormType::kCell) {
            cell = static_cast<TESObjectCELL*>(form);
        }
    }
    g_tes32303b8->ClearResourceCaches();
    if (!cell) {
        std::int32_t cellX = 0;
        std::int32_t cellY = 0;
        TESWorldSpace* const world = g_dataHandler219ded8->Function1bb0c0(cellName, &cellX, &cellY);
        if (world) {
            world->encounterZone->Function773100();
            cell = world->GetOrCreateCell(cellX, cellY);
        }
    } else if (!cell->IsInteriorCell()) {
        TESWorldSpace* const world = cell->worldSpace;
        if (world) {
            world->encounterZone->Function773100();
            std::int32_t cellX;
            std::int32_t cellY;
            cell->GetCoordinates(cellX, cellY);
            // the worldspace's cell at those coordinates is made ready; the returned cell is not used
            world->GetOrCreateCell(cellX, cellY);
        }
    }
    g_tes32303b8->Function1a46a0();
    if (cell) {
        g_flag_3230521 = true;
        if (cell->IsInteriorCell()) {
            cell->GetEncounterZone()->Function773100();
        }
        NiPoint3 rotation = g_zeroPoint331c458;
        cell->GetGroundPoint(&position, &rotation, true);

        cellTransition.Reset();
        cellTransition.position = position;
        cellTransition.rotation = rotation;
        cellTransition.pending = true;
        if (cell->IsInteriorCell()) {
            cellTransition.interiorCell = cell;
        } else {
            cellTransition.worldSpace = cell->worldSpace;
        }
        cellTransition.ready = true;
        UpdateCellTransition();
        return true;
    }
    return false;
}
