// Source exposure: mixed (pinned image listing, community headers, symbol files, CrashLogger PDB names and layout, sibling decompilation).
// Code origin: original reconstruction of TES.obj.
// TES: SYMBOLS(tesv-2013-map); TES.obj
// The tesv-2013-map object-file name above is permitted by the 2026-11-22 decision recorded in docs/authorizations.md.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140eb0000_d_o2.cpp:57 resembles FloorCoordinate (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// TES::GetLandHeight, TES::GetLandTexture: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TES::GetLandNormal, TES::GetLandColor, TES::CreateTextureImage: CRASHLOGGER_PDB(59818@2026.10.24)
// Functionfd39a0: GUESS(low)
// TES::Function1a45c0, TES::Function1a4900, TES::Function1a4a30, TES::Function1a5760, TES::Function1a6980, TES::Function1a6af0, TES::Function1a6dd0, TES::Function1a6ec0, TES::Function1a71c0: GUESS(low)
// Sibling pins: permitted by AGENTS.md ('Keep private inputs private'): momusdigital/fnv_decomp@2b07cb3e and momusdigital/f3_decomp@f5bac1b5, both CC0-1.0.
// Adapted bodies: none
// 0x1a44d0 TES::CreateTextureImage
// CI hash: 0x1a44d0 ?CreateTextureImage@TES@@QEAAXPEBDAEAV?$NiPointer@VNiSourceTexture@@@@_N2@Z
// 0x1a45c0 TES::Function1a45c0
// CI hash: 0x1a45c0 ?Function1a45c0@TES@@QEAAXPEAVTESObjectCELL@@@Z
// 0x1a4900 TES::Function1a4900
// CI hash: 0x1a4900 ?Function1a4900@TES@@QEAAXXZ
// 0x1a4a30 TES::Function1a4a30
// CI hash: 0x1a4a30 ?Function1a4a30@TES@@QEAAXPEAVTESActorBase@@F@Z
// 0x1a53d0 TES::GetLandHeight
// CI hash: 0x1a53d0 ?GetLandHeight@TES@@QEAA_NAEBUNiPoint3@@AEAM@Z
// 0x1a5510 TES::GetLandNormal
// CI hash: 0x1a5510 ?GetLandNormal@TES@@QEAA_NAEBUNiPoint3@@AEAU2@1@Z
// 0x1a5650 TES::GetLandColor
// CI hash: 0x1a5650 ?GetLandColor@TES@@QEAA_NAEBUNiPoint3@@AEAUNiColorA@@@Z
// 0x1a5760 TES::Function1a5760
// CI hash: 0x1a5760 ?Function1a5760@TES@@QEAAPEAVTESLandTexture@@AEBUNiPoint3@@@Z
// 0x1a5860 TES::GetLandTexture
// CI hash: 0x1a5860 ?GetLandTexture@TES@@QEAAPEAVTESLandTexture@@AEBUNiPoint3@@@Z
// 0x1a6980 TES::Function1a6980
// CI hash: 0x1a6980 ?Function1a6980@TES@@QEAAX_N@Z
// 0x1a6af0 TES::Function1a6af0
// CI hash: 0x1a6af0 ?Function1a6af0@TES@@QEAAX_N@Z
// 0x1a6dd0 TES::Function1a6dd0
// CI hash: 0x1a6dd0 ?Function1a6dd0@TES@@QEAAXPEAVTESObjectCELL@@_N@Z
// 0x1a6ec0 TES::Function1a6ec0
// CI hash: 0x1a6ec0 ?Function1a6ec0@TES@@QEAAXPEAVTESObjectCELL@@@Z
// 0x1a71c0 TES::Function1a71c0
// CI hash: 0x1a71c0 ?Function1a71c0@TES@@QEAAAEBUBSFixedString@@AEBUNiPoint3@@PEAVTESWorldSpace@@@Z
#include "TES_1a4170.h"

// Calls Function1aabb0 with the grid and cell coordinates when the exterior cell lies inside the loaded grid of g_uGridsToLoad cells.
void TES::Function1a45c0(TESObjectCELL* a_cell)
{
    if ((a_cell->cellFlags & 1) != 0) {
        return;
    }

    std::int32_t cellX;
    std::int32_t cellY;
    a_cell->GetCoordinates(cellX, cellY);

    const std::uint32_t gridSize = g_uGridsToLoad;
    const std::int32_t half = static_cast<std::int32_t>(gridSize >> 1);
    const std::int32_t gridX = half - currentGridX + cellX;
    const std::int32_t gridY = half - currentGridY + cellY;
    if (gridX >= 0 && gridX < static_cast<std::int32_t>(gridSize) && gridY >= 0 && gridY < static_cast<std::int32_t>(gridSize)) {
        std::int32_t coordX;
        std::int32_t coordY;
        a_cell->GetCoordinates(coordX, coordY);
        Function1aabb0(gridX, gridY, coordX, coordY);
    }
}

// Deletes each dead-count entry, then clears the dead-count list. Runs under AutoMemContext(0x5A).
void TES::Function1a4900()
{
    AutoMemContext memContext(0x5A);
    SliceBSSimpleList<DeadCountItem*>* node = &deadCount;
    while (node && node->item) {
        delete node->item;
        node = node->next;
    }
    deadCount.RemoveAll(nullptr, nullptr);
}

// Adds a_count to the dead-count entry for a_actor, or adds a new entry at the head of the list. Runs under AutoMemContext(0x5A).
void TES::Function1a4a30(TESActorBase* a_actor, std::int16_t a_count)
{
    AutoMemContext memContext(0x5A);
    SliceBSSimpleList<DeadCountItem*>* node = &deadCount;
    while (node && node->item) {
        if (node->item->actor == a_actor) {
            node->item->count += a_count;
            return;
        }
        node = node->next;
    }

    DeadCountItem* entry = new DeadCountItem;
    entry->actor = a_actor;
    entry->count = a_count;
    deadCount.AddHead(entry, nullptr, nullptr);
}

namespace {
// The whole number at or below a coordinate.
inline std::int32_t FloorCoordinate(float a_value)
{
    const float truncated = static_cast<float>(static_cast<std::int32_t>(a_value));
    return static_cast<std::int32_t>((a_value - truncated >= 0.0f) ? truncated : truncated - 1.0f);
}

// Rounds a place in the world down to whole units. A coordinate on the edge of a cell that is not at or past the edge goes to the cell before it.
inline void FloorPosition(const NiPoint3& a_pos, std::int32_t& a_x, std::int32_t& a_y)
{
    a_x = FloorCoordinate(a_pos.x);
    a_y = FloorCoordinate(a_pos.y);
    if ((a_x % 4096) == 0 && !(a_pos.x >= static_cast<float>(a_x))) {
        --a_x;
    }
    if ((a_y % 4096) == 0 && !(a_pos.y >= static_cast<float>(a_y))) {
        --a_y;
    }
}
}

// Queries terrain height at a world coordinate when its exterior cell and landscape are loaded.
bool TES::GetLandHeight(const NiPoint3& a_pos, float& a_height)
{
    std::int32_t x;
    std::int32_t y;
    FloorPosition(a_pos, x, y);
    const std::int32_t cellX = x >> 12;
    const std::int32_t cellY = y >> 12;

    a_height = -2048.0f;
    TESObjectCELL* cell = GetCellAtGrid(cellX, cellY);
    if (!IsCellLoaded(cell, false) || (cell->cellFlags & 1) != 0 || !cell->worldSpace || cell->worldSpace->HasNoLandscape()) {
        return false;
    }
    return cell->Function2bcbf0()->Function2b04b0(a_pos, a_height);
}

// Queries terrain normal and tangent at a world coordinate when the containing cell is loaded.
bool TES::GetLandNormal(const NiPoint3& a_pos, NiPoint3& a_normal, NiPoint3& a_tangent)
{
    std::int32_t x;
    std::int32_t y;
    FloorPosition(a_pos, x, y);
    const std::int32_t cellX = x >> 12;
    const std::int32_t cellY = y >> 12;

    a_normal.x = NiPoint3::ZERO.x;
    a_normal.y = NiPoint3::ZERO.y;
    a_normal.z = 1.0f;
    TESObjectCELL* cell = GetCellAtGrid(cellX, cellY);
    if (!IsCellLoaded(cell, false)) {
        return false;
    }
    return cell->Function2bcbf0()->Function2b1af0(a_pos, a_normal, a_tangent);
}

// Queries terrain vertex color at a world coordinate when the containing cell is loaded.
bool TES::GetLandColor(const NiPoint3& a_pos, NiColorA& a_color)
{
    std::int32_t x;
    std::int32_t y;
    FloorPosition(a_pos, x, y);
    const std::int32_t cellX = x >> 12;
    const std::int32_t cellY = y >> 12;

    TESObjectCELL* cell = GetCellAtGrid(cellX, cellY);
    if (!IsCellLoaded(cell, false)) {
        return false;
    }
    return cell->Function2bcbf0()->Function2b09e0(a_pos, a_color);
}

// Queries terrain texture at a world coordinate when the containing cell is loaded.
TESLandTexture* TES::Function1a5760(const NiPoint3& a_pos)
{
    std::int32_t x;
    std::int32_t y;
    FloorPosition(a_pos, x, y);
    const std::int32_t cellX = x >> 12;
    const std::int32_t cellY = y >> 12;

    TESObjectCELL* cell = GetCellAtGrid(cellX, cellY);
    if (!IsCellLoaded(cell, false)) {
        return nullptr;
    }
    return cell->Function2bcbf0()->Function2b0f50(a_pos);
}

// Queries terrain texture at a world coordinate with a 128-unit quad cache.
TESLandTexture* TES::GetLandTexture(const NiPoint3& a_pos)
{
    TESLandTexture* texture = nullptr;
    std::int32_t x;
    std::int32_t y;
    FloorPosition(a_pos, x, y);

    const std::int32_t quadX = x - (x % 128);
    const std::int32_t quadY = y - (y % 128);
    if (quadX == g_landTexCacheX && quadY == g_landTexCacheY) {
        texture = g_landTexCache;
    } else {
        TESObjectCELL* cell = GetCellAtGrid(x >> 12, y >> 12);
        if (cell) {
            texture = cell->Function2bcbf0()->Function2aaa70(a_pos);
            if (texture) {
                g_landTexCache = texture;
                g_landTexCacheX = quadX;
                g_landTexCacheY = quadY;
            }
        }
    }
    return texture;
}

// For each loaded cell (state 7), sets or clears bit 0 of unkF4 in the child at index 1 of its 3D root, then calls Function2c72b0 and Function1acc70 on the cell. Calls Function1b56c0 for the interior and sky cells, then calls UpdateObjectUpwards on objRoot.
void TES::Function1a6980(bool a_flag)
{
    if (!TESDataHandler::singleton) {
        return;
    }

    for (std::uint32_t x = 0; x < g_uGridsToLoad; ++x) {
        for (std::uint32_t y = 0; y < g_uGridsToLoad; ++y) {
            TESObjectCELL* cell = *gridCells->Function227120(x, y);
            if (cell && cell->cellState == 7) {
                NiNode* cell3D = cell->GetCell3D();
                if (cell3D) {
                    NiAVObject* child = cell3D->GetChild1a6980(1);
                    if (child) {
                        if (a_flag) {
                            child->unkF4 |= 1;
                        } else {
                            child->unkF4 &= ~1;
                        }
                    }
                }
                cell->Function2c72b0(a_flag);
                bool flag = a_flag;
                cell->Function1acc70(&flag);
            }
        }
    }

    if (g_TES->interiorCell) {
        Function1b56c0(g_TES->interiorCell, a_flag);
    }
    if (g_TES->worldSpace) {
        TESObjectCELL* skyCell = g_TES->worldSpace->GetSkyCell();
        if (skyCell) {
            Function1b56c0(skyCell, a_flag);
        }
    }

    NiUpdateData updateData;
    updateData.flags = 0;
    updateData.time = 0.0f;
    objRoot->UpdateObjectUpwards(updateData);
}

// Calls Function1b5740 with a_flag for each loaded cell (state 7), the interior cell and the sky cell, then calls UpdateObjectUpwards on objRoot.
void TES::Function1a6af0(bool a_flag)
{
    if (!TESDataHandler::singleton) {
        return;
    }

    for (std::uint32_t x = 0; x < g_uGridsToLoad; ++x) {
        for (std::uint32_t y = 0; y < g_uGridsToLoad; ++y) {
            TESObjectCELL* cell = *gridCells->Function227120(x, y);
            if (cell && cell->cellState == 7) {
                Function1b5740(cell, a_flag);
            }
        }
    }

    if (g_TES->interiorCell) {
        Function1b5740(g_TES->interiorCell, a_flag);
    }
    if (g_TES->worldSpace) {
        TESObjectCELL* skyCell = g_TES->worldSpace->GetSkyCell();
        if (skyCell) {
            Function1b5740(skyCell, a_flag);
        }
    }

    NiUpdateData updateData;
    updateData.flags = 0;
    updateData.time = 0.0f;
    objRoot->UpdateObjectUpwards(updateData);
}

// Removes a cell from the exterior cell buffer and optionally unloads it from TESDataHandler.
void TES::Function1a6dd0(TESObjectCELL* a_cell, bool a_unload)
{
    for (std::uint32_t i = 0; i < g_unk2077768; ++i) {
        if (a_cell == exteriorBuffer[i]) {
            gridCells->Function227aa0(a_cell);
            if (a_unload) {
                TESDataHandler::singleton->UnloadCell(a_cell);
            }
            exteriorBuffer[i] = nullptr;
            while (i < g_unk2077768 - 1) {
                exteriorBuffer[i] = exteriorBuffer[i + 1];
                ++i;
            }
            exteriorBuffer[g_unk2077768 - 1] = nullptr;
            return;
        }
    }
}

// Unloads a cell held in the interior cell buffer and closes the gap in the buffer.
void TES::Function1a6ec0(TESObjectCELL* a_cell)
{
    std::uint32_t i = 0;
    for (; i < g_unk2077750; ++i) {
        if (a_cell == interiorBuffer[i]) {
            TESDataHandler::singleton->UnloadCell(a_cell);
            interiorBuffer[i] = nullptr;
            break;
        }
    }
    while (i < g_unk2077750 - 1) {
        interiorBuffer[i] = interiorBuffer[i + 1];
        ++i;
    }
    interiorBuffer[g_unk2077750 - 1] = nullptr;
}

// Returns the fixed string that the world space gives for a position, or the empty string without a world space.
const BSFixedString& TES::Function1a71c0(const NiPoint3& a_pos, TESWorldSpace* a_world)
{
    TESWorldSpace* world = a_world ? a_world : worldSpace;
    if (world) {
        return world->Function30e510(a_pos);
    }
    static const BSFixedString empty("");
    return empty;
}

// Clears the output texture, then loads the named texture into it unless the load fails.
void TES::CreateTextureImage(
    const char* a_path,
    NiPointer<NiSourceTexture>& a_outTexture,
    bool a_arg3,
    bool a_noCache)
{
    a_outTexture = static_cast<NiSourceTexture*>(nullptr);
    NiPointer<NiSourceTexture> temp;
    if (Functionfd39a0(a_path, temp, !a_noCache, false, 3, false, false) == 0) {
        a_outTexture = temp;
    }
}
