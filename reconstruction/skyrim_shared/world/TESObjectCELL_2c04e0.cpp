// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations via bscore/BSScrapArray.h, bscore/MemoryManager.h, gamebryo/nimain/NiPointer.h and gamebryo/nimain/NiPoint3_f23b90.h; the Fallout 3 sibling and the Fallout 4 symbol file through bscore/AutoMemContext.h; the sibling decompilations cited in those shared headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the helpers follow the merged unit named in the header
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2c04e0 TESObjectCELL_2c04e0::Function2c04e0
// 0x2c2730 TESObjectCELL_2c04e0::Function2c2730
// 0x2cc620 TESObjectCELL_2c04e0::Function2cc620
// 0x65e440 TESObjectCELL_2c04e0::Function65e440
// Adapted bodies: the counted pointer, the table walk and CellLock_2c04e0::Unlock from skyrim_shared/world/TESObjectCELL_2c0c70.h (MIT). The origin check reports ConstIterator::operator* and ConstIterator::operator++ as similar to the sibling files named in the header (not opened; nothing was adapted from them).
#include "TESObjectCELL_2c04e0.h"

namespace {
// The memory context the cell setup runs under.
constexpr std::uint32_t kCellMemoryContext = 0x6A;
// The form flag that marks a cell whose references follow its grid position.
constexpr std::uint32_t kGridFlag = 0x400;
// The default object index of the cell the player falls back to.
constexpr std::uint32_t kFallbackCell = 0xAC;
// The largest value the distance setting may keep.
constexpr float kDistanceCap = 2048.0f;
// The option passed to the IO manager after a fallback move.
constexpr std::uint32_t kIOOption = 5;
}

// Hands the references of the cell to the cell system, under the cell lock.
void TESObjectCELL_2c04e0::Function2c04e0()
{
    if (g_cellSystem_2c04e0) {
        CellLockGuard_2c04e0 guard(spinLock);
        CellRefNotifier_2c04e0 visitor;
        refTable.ForEach(visitor);
    }
}

// Hands the references of the cell that belong to a_cell's grid position to that cell's world space.
void TESObjectCELL_2c04e0::Function2c2730(TESObjectCELL_2c04e0* a_cell)
{
    if (!(formFlags & kGridFlag)) {
        return;
    }
    spinLock.Lock();
    BSScrapArray<CellRefPointer_2c04e0> refs(0x80);
    std::int32_t x;
    std::int32_t y;
    if (const CellExteriorData_2c04e0* coordinates = a_cell->GetCoordinates()) {
        x = coordinates->cellX;
        y = coordinates->cellY;
    } else {
        x = 0;
        y = 0;
    }
    CellRefGridCollector_2c2730 visitor{ &a_cell, &refs, &x, &y };
    refTable.ForEach(visitor);
    for (std::uint32_t i = 0; i < refs.size(); ++i) {
        a_cell->GetWorldSpaceOfExteriorCell()->Function311270(refs[i].get());
    }
    spinLock.Unlock();
}

// Makes the cell helper once and the exterior physics world, then caps a setting. guess: a distance.
void TESObjectCELL_2c04e0::Function2cc620()
{
    AutoMemContext context(kCellMemoryContext);
    if (!g_cellHelper_2cc620) {
        g_cellHelper_2cc620 = new CellHelper_2cc620();
    }
    NiPoint3 origin = g_pointOrigin331c458;
    g_unk31def28 = 0;
    g_unk31def48 = new CellPhysicsWorldSlot_2cc620(CreatePhysicsWorld_2cc880(origin, false));
    if (g_unk207b9e0 > kDistanceCap) {
        g_unk207b9e0 = kDistanceCap;
    }
}

// Moves the player to the ground point of a cell: the given one, else the current interior, else the centre of the
// loaded grid; falls back to a default cell when there is none.
void TESObjectCELL_2c04e0::Function65e440(TESObjectCELL_2c04e0* a_cell)
{
    NiPoint3 position = g_pointOrigin331c458;
    NiPoint3 rotation = g_pointOrigin331c458;
    TESObjectCELL_2c04e0* cell = a_cell;
    if (!cell) {
        cell = g_tes_65e440->interiorCell;
        if (!cell) {
            const std::uint32_t center = g_gridsToLoad_65e440 >> 1;
            cell = *g_tes_65e440->gridCells->Function227120(center, center);
        }
    }
    if (cell) {
        cell->GetGroundPoint(position, rotation, true);
    }
    if (cell && cell != GetDefaultObject_154440(kFallbackCell)) {
        CellTeleportTarget_65e440 target(cell, position, rotation);
        g_player_65e440->Function743e50(target);
        g_player_65e440->UpdateCellTransition();
    } else {
        if (!cell) {
            cell = GetDefaultObject_154440(kFallbackCell);
        }
        if (cell && cell->IsInterior()) {
            g_tes_65e440->Function1a28a0(cell, position);
            cell->Function2d6f80(g_player_65e440, false);
            g_ioManager_65e440->Functionfc6be0(kIOOption);
        }
    }
    g_player_65e440->Function2e7400();
}
