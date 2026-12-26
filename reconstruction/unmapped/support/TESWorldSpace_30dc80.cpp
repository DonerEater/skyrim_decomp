// Source exposure: mixed (names and declarations from the sibling decompilation; bsmain/TES_1a2520.h labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: TESWorldSpace_30dc80::GetBorderRegion.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x30dc80 TESWorldSpace_30dc80::GetBorderRegion
// CI hash: 0x30dc80 ?GetBorderRegion@TESWorldSpace_30dc80@@QEBAPEAUTESRegion_30dc80@@_N@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140490000_3_o2.cpp:189
// Adapted bodies: TESWorldSpace_30dc80::GetBorderRegion, from src/f4staging/f4blk_140490000_3_o2.cpp (0x140493240) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "TESWorldSpace_30dc80.h"

// When bit 2 of the flags is set or the check is forced, returns the first listed region of this world space with flag bit 6 set and bit 5 clear; otherwise, or when the list ends or holds a null region first, returns null.
TESRegion_30dc80* TESWorldSpace_30dc80::GetBorderRegion(bool abForceCheck) const
{
    TESRegion_30dc80* pRegion = nullptr;
    if ((cFlags & 4) != 0 || abForceCheck) {
        BorderRegionNode_30dc80* pNode = reinterpret_cast<TESDataHandler_30dc80*>(g_dataHandler219ded8)->pBorderRegionList;
        while (pNode != nullptr) {
            TESRegion_30dc80* pCandidate = pNode->pData;
            if (pCandidate == nullptr) {
                break;
            }
            pNode = static_cast<BorderRegionNode_30dc80*>(pNode->pNext);
            const std::uint32_t& uiFlags = pCandidate->flags;
            pRegion = static_cast<std::uint8_t>((uiFlags >> 6) & 1) != 0 &&
                              static_cast<std::uint8_t>((uiFlags >> 5) & 1) == 0 && pCandidate->pWorldSpace == this
                          ? pCandidate
                          : pRegion;
            if (pRegion == nullptr) {
                continue;
            }
            break;
        }
    }
    return pRegion;
}
