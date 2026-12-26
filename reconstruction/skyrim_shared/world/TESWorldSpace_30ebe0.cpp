// Source exposure: mixed (binary-analysis of the pinned image, community-headers, symbol-tables; sibling decompilation through the included headers; names from the 2013 linker map, FO4 symbol files; and through bscore/AutoMemContext.h, bscore/BSReadWriteLock.h, skyrim_shared/world/TESObjectCELL_30ebe0.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from pull request 1844 of this repository by TaylorTurnerIT (commit 03081aba3e, closed unmerged; submitted under CC0-1.0) and finished here.
// Adapted bodies: TESWorldSpace::ReleaseCell, BSTHashMap::GetAt, BSTHashMap::Remove, taken over from pull request 1844 and finished; no body is from a sibling or community source.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x30ebe0 TESWorldSpace::ReleaseCell
// CI hash: 0x30ebe0 ?ReleaseCell@TESWorldSpace@@QEAAXPEAVTESObjectCELL@@@Z
#include "TESWorldSpace_30ebe0.h"

// Takes an exterior cell out of this world's cell map and clears the cell's link to a world.
// Interior cells, and a cell the map does not hold under its own coordinates, are left alone.
void TESWorldSpace::ReleaseCell(TESObjectCELL* a_cell)
{
    AutoMemContext context(0x6B);
    if (!a_cell || (a_cell->cellFlags & TESObjectCELL::kInterior)) {
        return;
    }

    std::int32_t cellX;
    std::int32_t cellY;
    a_cell->GetCoordinates(cellX, cellY);
    // the map's key packs both cell coordinates into one word, x in the upper half
    const std::int32_t key = (static_cast<std::int16_t>(cellX) << 16) | static_cast<std::uint16_t>(cellY);

    BSWriteLockGuard lock(g_worldSpaceLock);
    TESObjectCELL*   existing;
    if (cellMap.GetAt(key, existing) && a_cell == existing) {
        cellMap.Remove(key);
        a_cell->SetExteriorWorldSpace(nullptr);
    }
}
