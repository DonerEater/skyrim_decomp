// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: TESRegionGrassObject_2541c0::GetGenerateChance.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x2541c0 TESRegionGrassObject_2541c0::GetGenerateChance
// CI hash: 0x2541c0 ?GetGenerateChance@TESRegionGrassObject_2541c0@@UEAAMAEBVNiPoint3_2541c0@@PEAVTESWorldSpace_2541c0@@_N@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140290000_0_f2.cpp:71
// Adapted bodies: TESRegionGrassObject_2541c0::GetGenerateChance, from src/f4staging/f4blk_140290000_0_f2.cpp (0x140290fa0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "TESRegionGrassObject_2541c0.h"

#include <cmath>

// Returns how likely the grass is to grow at a place, from 0 to 1: its density, unless the land texture, the water level or the
// slope rules it out, and on request scaled by what the regions of the cell allow there.
float TESRegionGrassObject_2541c0::GetGenerateChance(const NiPoint3_2541c0& arWorldLoc, TESWorldSpace_2541c0* apWorldSpace, bool abRegionTest)
{
    TESRegionPoint_2541c0 locAsPt;
    TESGrass_2541c0* grass = pObject;
    if (!grass) {
        return 0.0f;
    }
    TESObjectCELL_2541c0* cell = g_dataHandler219ded8->CreateCellAtPosition(arWorldLoc.x, arWorldLoc.y, apWorldSpace, false);
    if (!cell || (cell->sCellFlags & 1)) {
        return 0.0f;
    }
    float chance = grass->GetDensity() * 0.01f;
    locAsPt.x = arWorldLoc.x;
    locAsPt.y = arWorldLoc.y;
    if (GetParentTexture()) {
        TESLandTexture_2541c0* texture = cell->GetLand()->Function2aaa70(arWorldLoc);
        if (!texture) {
            return 0.0f;
        }
        std::uint32_t textureID = texture->iFormID;
        if (textureID != GetParentTexture()->iFormID) {
            return 0.0f;
        }
    }
    float distance = static_cast<float>(pObject->GetDistanceFromWaterLevel());
    float water = cell->GetExteriorWaterHeight();
    float flandheight;
    // NOTE: original behaviour: the result of this call is not tested before the height is used.
    cell->GetLand()->Function2b04b0(arWorldLoc, flandheight);
    switch (pObject->GetUnderwaterState()) {
    case 0:
        if (flandheight < water + distance) {
            return 0.0f;
        }
        break;
    case 1:
        if (flandheight < water || flandheight > water + distance) {
            return 0.0f;
        }
        break;
    case 2:
        if (flandheight > water - distance) {
            return 0.0f;
        }
        break;
    case 3:
        if (flandheight > water || flandheight < water - distance) {
            return 0.0f;
        }
        break;
    case 4:
        if (std::fabs(water - flandheight) < distance) {
            return 0.0f;
        }
        break;
    case 5:
        if (std::fabs(water - flandheight) > distance) {
            return 0.0f;
        }
        break;
    case 6:
        if (flandheight > water + distance) {
            return 0.0f;
        }
        break;
    case 7:
        if (flandheight < water - distance) {
            return 0.0f;
        }
        break;
    default:
        return 0.0f;
    }
    NiPoint3_2541c0 normal, facenormal;
    if (cell->GetLand()->Function2b1af0(arWorldLoc, normal, facenormal)) {
        float angle = Function258540(normal);
        if (angle > pObject->GetMaxSlope() || angle < pObject->GetMinSlope()) {
            return 0.0f;
        }
    }
    if (abRegionTest) {
        chance *= Function2c4690(cell, &locAsPt, 6, this);
    }
    return chance;
}
