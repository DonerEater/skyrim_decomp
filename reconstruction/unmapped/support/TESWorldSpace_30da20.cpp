// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; community and CrashLogger declarations through the included bsmain/TES_1a3a00.h and skyrim/ai/BGSAIWorldLocationInteriorCell_4497c0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: TESWorldSpace_30da20::IsCoordValidForFixedWorld.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x30da20 TESWorldSpace_30da20::IsCoordValidForFixedWorld
// CI hash: 0x30da20 ?IsCoordValidForFixedWorld@TESWorldSpace_30da20@@QEBA_NAEBUNiPoint3_30da20@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140490000_2_o2.cpp:407
// Adapted bodies: TESWorldSpace_30da20::IsCoordValidForFixedWorld, from src/f4staging/f4blk_140490000_2_o2.cpp (0x140492f70) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "TESWorldSpace_30da20.h"

// Returns true unless the 0x40 bit of cFlags is set and the cell holding the point lies more than half the loaded grid width from FixedCenter in x or in y.
bool TESWorldSpace_30da20::IsCoordValidForFixedWorld(const NiPoint3_30da20& arCoord) const
{
    bool bValid = true;
    if (cFlags & 0x40) {
        const int iCellX = static_cast<int>(FloorFloat_30da20(arCoord.x)) >> 12;
        const int iCellY = static_cast<int>(FloorFloat_30da20(arCoord.y)) >> 12;
        const int iGrid = g_gridsToLoad2079eb0;
        const int iHalfGrid = iGrid >> 1;
        bValid = std::abs(iCellX - FixedCenter.x) <= iHalfGrid && std::abs(iCellY - FixedCenter.y) <= iHalfGrid;
    }
    return bValid;
}
