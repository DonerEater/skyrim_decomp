// Source exposure: mixed (names and declarations from the sibling decompilation; bsmain/TES_1a2520.h labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: TESWorldSpace_30dc80::GetBorderRegion.
// pRegion, pNode, pCandidate, uiFlags: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp
// TESWorldSpace_30dc80::GetBorderRegion, cFlags, pWorldSpace, pData, pNext, pBorderRegionList, flags, abForceCheck: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// BorderRegionNode_30dc80: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, with an address added here
// TESWorldSpace_30dc80: STANDIN GUESS(low); partial view of TESWorldSpace (bsmain/TES_1a18a0.h), which lacks this function
// TESRegion_30dc80: STANDIN GUESS(low); partial view of TESRegion (skyrim_shared/world/TESRegion.h), which lacks the members used here
// TESDataHandler_30dc80: STANDIN GUESS(low); partial view of TESDataHandler, which bsmain/TES_1a2520.h only declares by name
// g_dataHandler219ded8: from bsmain/TES_1a2520.h, labelled there
// BorderRegionLink_30dc80, BorderRegionHead_30dc80, unk00, unk14, unk18: GUESS(low); names chosen here: names with an address, unk and Unk_ names say the place, the others the use
// Placement of the members of the three engine views: OBSERVED
#pragma once

#include "../../bsmain/TES_1a2520.h"

#include <cstddef>
#include <cstdint>

struct TESWorldSpace_30dc80;

// Partial view of TESRegion: its flags and its world space; the unknown members only keep the places.
struct TESRegion_30dc80
{
    std::uint64_t         unk00[2];     // 00
    std::uint32_t         flags;        // 10
    std::uint32_t         unk14;        // 14
    std::uint64_t         unk18[3];     // 18
    TESWorldSpace_30dc80* pWorldSpace;  // 30
};

// The first word of a border region list node, which this unit does not read.
struct BorderRegionHead_30dc80
{
    std::uint64_t unk00;  // 00
};

// A list link: a region and the link of the next node.
struct BorderRegionLink_30dc80
{
    TESRegion_30dc80*        pData;  // 00
    BorderRegionLink_30dc80* pNext;  // 08
};

// What the code uses of a border region list node: its link.
struct BorderRegionNode_30dc80 : public BorderRegionHead_30dc80, public BorderRegionLink_30dc80
{};

// Partial view of TESDataHandler: the border region list; the unknown members only keep the places.
struct TESDataHandler_30dc80
{
    std::uint64_t            unk00[416];         // 00
    BorderRegionNode_30dc80* pBorderRegionList;  // D00
};

// Partial view of TESWorldSpace: its flags; the unknown members only keep the places.
struct TESWorldSpace_30dc80
{
    // When bit 2 of the flags is set or the check is forced, returns the first listed region of this world space with flag bit 6 set and bit 5 clear; otherwise, or when the list ends or holds a null region first, returns null.
    TESRegion_30dc80* GetBorderRegion(bool abForceCheck) const;

    std::uint64_t unk00[20];  // 00
    std::uint8_t  cFlags;     // A0
};
