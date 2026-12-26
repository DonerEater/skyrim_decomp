// Source exposure: mixed (names and declarations from momusdigital/f4_decomp@ac7151ed, a sibling decompilation; CommonLibSSE-NG (MIT) declarations; the pinned image listing; skyrim_shared/world/TESObjectLAND.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed, plus CommonLibSSE-NG (MIT) declarations.
// vi, x, y, bLeft, bRight, bTop, bBottom, bWest, bEast, bNorthBlock, bSouthBlock, pN, pS, pW, pE, pNW, pNE, pSW, pSE, pWorld, sy, ny, i, cellX, cellY: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// LookUpCell_2aba40, LandCellX_2aba40, LandCellY_2aba40, a_land, apWorld, aiX, aiY: GUESS(low)
// TESObjectLAND, TESObjectCELL, TESLandTexture, AddTexturePercentAll, AddTexturePercent, acBlock, asVertIndex, apTexture, afPercent, GetCellX, GetCellY, GetLand, IsInteriorCell, worldSpace, loadedData, parentCell: from skyrim_shared/world/TESObjectLAND.h, labelled there
// TESWorldSpace: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// CellAtCoordinates, a_x, a_y: STANDIN GUESS(low); as in skyrim_shared/world/TESWorldSpace.h, which cannot be included beside TESObjectLAND.h: it has its own TESForm
#pragma once

#include <cstdint>

#include "../../skyrim_shared/world/TESObjectLAND.h"

// Partial view of a world space: only the function used here.
class TESWorldSpace
{
public:
    TESObjectCELL* CellAtCoordinates(std::int32_t a_x, std::int32_t a_y) const;  // callee at 0x1b4b50, not reconstructed here
};

// Gives the grid column of the cell of a land: from the loaded data, else from the cell itself; 0 for a land that has neither.
inline int LandCellX_2aba40(const TESObjectLAND& a_land)
{
    if (a_land.loadedData) {
        return a_land.loadedData->cellX;
    }
    if (a_land.parentCell) {
        return a_land.parentCell->GetCellX();
    }
    return 0;
}

// Gives the grid row of the cell of a land: from the loaded data, else from the cell itself; 0 for a land that has neither.
inline int LandCellY_2aba40(const TESObjectLAND& a_land)
{
    if (a_land.loadedData) {
        return a_land.loadedData->cellY;
    }
    if (a_land.parentCell) {
        return a_land.parentCell->GetCellY();
    }
    return 0;
}

// Looks up the cell of a world space at the given grid coordinates, which are 16 bits wide as in the CellID of
// CommonLibSSE-NG (TESWorldSpace.h), whose y and x are int16_t.
inline TESObjectCELL* LookUpCell_2aba40(TESWorldSpace* apWorld, std::int16_t aiX, std::int16_t aiY)
{
    return apWorld->CellAtCoordinates(aiX, aiY);
}
