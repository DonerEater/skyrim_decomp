// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling source fnv_decomp and f3_decomp through the included world space header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; TESWorldSpace comes from skyrim_shared/world/TESWorldSpace_30de30.h, labelled there.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectLAND: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); no table or caller names the owner, but the function lies among the land functions and its member at 0x30 is used as the parent cell
// TESObjectCELL: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial, the merged cell headers do not declare the flags and the world space together with the world space type used here
// TESObjectLAND::parentCell, TESObjectCELL::IsInteriorCell, TESObjectCELL::cellFlags, TESObjectCELL::worldSpace: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectLAND::Function2aaa10, kDefaultHeight, TESObjectLAND::unk00, TESObjectCELL::unk00, TESObjectCELL::unk42, height: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "TESWorldSpace_30de30.h"

// The part of a cell that is read here.
class TESObjectCELL
{
public:
    // Reports whether the interior flag is set.
    bool IsInteriorCell() const { return (cellFlags & 1) != 0; }

    std::uint8_t   unk00[0x40];  // 000
    std::uint16_t  cellFlags;    // 040
    std::uint8_t   unk42[0xE6];  // 042
    TESWorldSpace* worldSpace;   // 128
};
static_assert(offsetof(TESObjectCELL, cellFlags) == 0x40, "TESObjectCELL::cellFlags offset");
static_assert(offsetof(TESObjectCELL, worldSpace) == 0x128, "TESObjectCELL::worldSpace offset");

class TESObjectLAND
{
public:
    float Function2aaa10() const;  // compared: 0x2aaa10

    std::uint8_t   unk00[0x30];  // 00
    TESObjectCELL* parentCell;   // 30
};
static_assert(offsetof(TESObjectLAND, parentCell) == 0x30, "TESObjectLAND::parentCell offset");
