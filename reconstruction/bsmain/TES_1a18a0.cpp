// Source exposure: mixed (the pinned image listing; names and declarations come from the labelled header; CommonLibSSE-NG declarations; CrashLogger PDB names; sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Labels: v2
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none
// 0x1a18a0 TES::Function1a18a0
// CI hash: 0x1a18a0 ?Function1a18a0@TES@@QEAAXXZ
// 0x1a3c60 TES::GetCell
// CI hash: 0x1a3c60 ?GetCell@TES@@QEBAPEAVTESObjectCELL@@AEBUNiPoint3@@@Z
// 0x1ab460 TES::Function1ab460
// CI hash: 0x1ab460 ?Function1ab460@TES@@QEAAXPEAVTESObjectCELL@@@Z
// 0x1ab800 TES::Function1ab800
// CI hash: 0x1ab800 ?Function1ab800@TES@@QEAAI_NPEAVTESWorldSpace@@@Z
#include "TES_1a18a0.h"
#include "../skyrim_shared/world/FlagWord.h"

// Calls Function2ba5d0 on the interior cell. Without one, calls Function227810 on the grid of cells and Function2ba5d0 on the
// sky cell of the world space, if there is one.
void TES::Function1a18a0()
{
    if (interiorCell) {
        interiorCell->Function2ba5d0();
    } else {
        gridCells->Function227810();
        if (worldSpace) {
            if (TESObjectCELL* skyCell = worldSpace->GetSkyCell()) {
                skyCell->Function2ba5d0();
            }
        }
    }
}

namespace {
inline std::int32_t WorldToCellCoord(float a_pos)
{
    float truncated = static_cast<float>(static_cast<std::int32_t>(a_pos));
    float floored = (a_pos - truncated >= 0.0f) ? truncated : (truncated - 1.0f);
    return static_cast<std::int32_t>(floored) >> 12;
}
}

// Returns the cell that a point lies in: the interior cell if there is one, otherwise the loaded cell of that grid square.
// Returns null when that cell is missing or is neither attached nor being attached.
TESObjectCELL* TES::GetCell(const NiPoint3& a_position) const
{
    if (interiorCell) {
        return interiorCell;
    }

    std::int32_t cellX = WorldToCellCoord(a_position.x);
    std::int32_t cellY = WorldToCellCoord(a_position.y);
    TESObjectCELL* cell = const_cast<TES*>(this)->GetLoadedCell(cellX, cellY);
    if (cell && cell->IsAttachingOrAttached()) {
        return cell;
    }

    return nullptr;
}

// Puts an exterior cell into the buffer of exterior cells, at the front or behind as many places as the loaded grid has. The
// cells from there on move back by one, up to the old place of the cell, and a cell that falls off the end is unloaded.
// An interior cell goes to Function1ab530 instead.
void TES::Function1ab460(TESObjectCELL* a_cell)
{
    if (!a_cell) {
        return;
    }
    if ((a_cell->cellFlags & 1) != 0) {
        Function1ab530(a_cell);
        return;
    }
    Function1a6bf0(a_cell);

    bool front = (a_cell->cellState == TESObjectCELL::CellState::kAttaching ||
                  a_cell->cellState == TESObjectCELL::CellState::kAttached);
    const std::uint32_t gridCount = g_uGridsToLoad * g_uGridsToLoad;
    if (!exteriorBuffer[gridCount - 1]) {
        front = true;
    }

    TESObjectCELL* insert = a_cell;
    std::uint32_t i = (!front && gridCount < iTempExteriorBufferSize) ? gridCount : 0;
    while (i < iTempExteriorBufferSize) {
        TESObjectCELL* prev = exteriorBuffer[i];
        exteriorBuffer[i] = insert;
        if (prev == a_cell) {
            return;
        }
        ++i;
        insert = prev;
    }

    if (insert) {
        TESDataHandler::singleton->UnloadCell(insert);
    }
}

// Unloads cells from the buffer of exterior cells and returns their number. Cells with form flag 21 or a locked reference list
// stay; with a_flag, so do cells that are attached or being attached; with a_worldSpace, so do cells that are not in it.
// If the buffer is empty afterwards, the current world space is set to null.
std::uint32_t TES::Function1ab800(bool a_flag, TESWorldSpace* a_worldSpace)
{
    std::uint32_t removed = 0;

    if (!a_flag && worldSpace) {
        worldSpace->largeRefData.Function291f50();
    }

    for (std::uint32_t i = 0; i < iTempExteriorBufferSize; ++i) {
        if (!exteriorBuffer[i]) {
            continue;
        }

        if (a_flag) {
            if (exteriorBuffer[i]->IsAttachingOrAttached()) {
                continue;
            }
        }

        if (FlagWord::IsBitSet(exteriorBuffer[i]->formFlags, 21)) {
            continue;
        }

        if (exteriorBuffer[i]->IsReferenceListLocked()) {
            continue;
        }

        if (a_worldSpace) {
            TESWorldSpace* cellWorld =
                (exteriorBuffer[i]->cellFlags & 1) ? nullptr : exteriorBuffer[i]->worldSpace;
            if (cellWorld != a_worldSpace) {
                continue;
            }
        }

        TESDataHandler::singleton->UnloadCell(exteriorBuffer[i]);
        exteriorBuffer[i] = nullptr;
        ++removed;
    }

    std::int32_t remaining = 0;
    for (std::int32_t i = 0; i < static_cast<std::int32_t>(iTempExteriorBufferSize); ++i) {
        if (exteriorBuffer[i]) {
            ++remaining;
        }
    }

    if (remaining == 0 && worldSpace) {
        worldSpace->Function30d780();
        worldSpace = nullptr;
    }

    return removed;
}
