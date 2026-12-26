// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403a0000_3_f2.cpp:54
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2.cpp:14898 resembles TESObjectCELL::IsInterior (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e7c120.cpp:55 resembles TESObjectCELL::IsInterior (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESObjectLAND::GetMinBlockHeight, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403a0000_3_f2.cpp (CC0-1.0).
// TESObjectLAND, LoadedLandData, parentCell, loadedData, heights, cellFlags: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL, worldSpace: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESWorldSpace, GetDefaultLandHeight: CRASHLOGGER_PDB(59818@2026.10.24)
// baseHeight, a_block, unk00, unk38, unk41, unk4860, IsInterior: GUESS(low)
// TESObjectLAND::GetMinBlockHeight: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include "skyrim_shared/world/TESWorldSpace_30de30.h"

// Partial view: the merged views of the cell do not hold the flags and the world space together.
class TESObjectCELL
{
public:
    bool IsInterior() const { return (cellFlags & 1) != 0; }

    std::uint64_t  unk00[8];    // 000
    std::uint8_t   cellFlags;   // 040
    std::uint8_t   unk41[0xE7]; // 041
    TESWorldSpace* worldSpace;  // 128
};
static_assert(offsetof(TESObjectCELL, cellFlags) == 0x40, "cellFlags offset");
static_assert(offsetof(TESObjectCELL, worldSpace) == 0x128, "worldSpace offset");

class TESObjectLAND
{
public:
    struct LoadedLandData
    {
        std::uint64_t unk00[4];          // 0000
        float         heights[16 * 289];  // 0020 - guess: sixteen blocks of 17 by 17 heights
        std::uint8_t  unk4860[0x160];    // 4860
        float         baseHeight;        // 49C0 - added to every height
    };
    static_assert(offsetof(LoadedLandData, baseHeight) == 0x49C0, "baseHeight offset");

    float GetMinBlockHeight(std::int32_t a_block);

    std::uint64_t   unk00[6];    // 00
    TESObjectCELL*  parentCell;  // 30
    std::uint64_t   unk38;       // 38
    LoadedLandData* loadedData;  // 40
};
static_assert(offsetof(TESObjectLAND, parentCell) == 0x30, "parentCell offset");
static_assert(offsetof(TESObjectLAND, loadedData) == 0x40, "loadedData offset");
