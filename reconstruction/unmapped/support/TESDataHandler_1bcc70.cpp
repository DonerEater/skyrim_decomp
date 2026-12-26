// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: TESDataHandler_1bcc70::SelectCell, FastFloorInt_1bcc70.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1bcc70 TESDataHandler_1bcc70::SelectCell
// CI hash: 0x1bcc70 ?SelectCell@TESDataHandler_1bcc70@@QEAAPEAVTESObjectCELL_1bcc70@@AEAVNiPoint3_1bcc70@@PEA_NPEAVTESWorldSpace_1bcc70@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140110000_4_o2.cpp:10
// Adapted bodies: TESDataHandler_1bcc70::SelectCell, FastFloorInt_1bcc70, from src/f4staging/f4blk_140110000_4_o2.cpp (0x140114ad0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "TESDataHandler_1bcc70.h"

// Finds the exterior cell that holds a position; without one, moves the position to the corner of its cell and creates the cell.
TESObjectCELL_1bcc70* TESDataHandler_1bcc70::SelectCell(NiPoint3_1bcc70& arLoc, bool* apbCreated, TESWorldSpace_1bcc70* apWorldSpace)
{
    TESWorldSpace_1bcc70* pWS = apWorldSpace ? apWorldSpace : g_tes32303b8->GetWorldSpace();
    if (apbCreated) {
        *apbCreated = false;
    }
    std::int32_t iX = FastFloorInt_1bcc70(arLoc.x) >> 12;
    std::int32_t iY = FastFloorInt_1bcc70(arLoc.y) >> 12;
    if (pWS) {
        TESObjectCELL_1bcc70* pCell = pWS->Function1b4b50(iX, iY);
        if (pCell) {
            return pCell;
        }
        if (!g_suppressCellCreation_tls_0x5d8) {
            pCell = NewCell(kEmptyString, iX, iY, pWS);
            if (pCell) {
                return pCell;
            }
        }
    }
    arLoc.z = 0.0f;
    arLoc.x = static_cast<float>(iX << 12);
    arLoc.y = static_cast<float>(iY << 12);
    // NOTE: original behaviour: this path makes the cell without testing the flag that stops the one above.
    TESObjectCELL_1bcc70* pCell = NewCell(kEmptyString, iX, iY, pWS);
    if (apbCreated) {
        *apbCreated = true;
    }
    return pCell;
}
