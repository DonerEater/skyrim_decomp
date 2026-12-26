// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community headers; symbol files; Fallout 4 PDB names, 2013 linker map names, the public Fallout 3 sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL2bf340, TESObjectCELL2bf340::extraList: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; a view of TESObjectCELL
// CellFlag2bf340, CellFlag2bf340::kIsInteriorCell, CellFlag2bf340::kUseSkyLighting, TESObjectCELL2bf340::cellFlags, TESObjectCELL2bf340::worldSpace, TESWorldSpace2bf340: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// LookupByID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); TESForm::LookupByID, a free function here because the included TESForm does not declare it
// TESObjectCELL2bf340::GetImageSpaceData2bf340, TESObjectCELL2bf340::HasOwnImageSpace, TESObjectCELL2bf340::unk000, TESObjectCELL2bf340::unk042, TESObjectCELL2bf340::unk060, TESWorldSpace2bf340::unk000, TESWorldSpace2bf340::unk160, g_imageSpaceData31df470, kDefaultImageSpaceId2bf340, a_formID, imageSpace: GUESS(low) STANDIN
// ExtraDataList: declared in skyrim_shared/extradata/ExtraDataList_163470.h
// TESForm, TESImageSpace, ImageSpaceBaseData: declared in skyrim_shared/world/TESImageSpace_2a62b0.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../extradata/ExtraDataList_163470.h"
#include "TESImageSpace_2a62b0.h"

enum CellFlag2bf340 : std::uint16_t
{
    kIsInteriorCell = 1 << 0,
    kUseSkyLighting = 1 << 8
};

constexpr std::uint32_t kDefaultImageSpaceId2bf340 = 0x167;  // the form id of the default image space

extern ImageSpaceBaseData g_imageSpaceData31df470;  // data at 0x31df470; what the sky uses

TESForm* LookupByID(std::uint32_t a_formID);  // callee at 0x1e5860

// Partial view of a worldspace.
struct TESWorldSpace2bf340
{
    std::uint8_t unk000[0x160];  // 000
    void*        unk160;         // 160
};
static_assert(offsetof(TESWorldSpace2bf340, unk160) == 0x160, "unk160 offset");

// Partial view of a cell.
class TESObjectCELL2bf340
{
public:
    ImageSpaceBaseData* GetImageSpaceData2bf340();  // compared: 0x2bf340

    // Tells whether the cell brings its own image space: an inside cell without light from the sky, or one of a worldspace that has the object at 0x160.
    bool HasOwnImageSpace() const
    {
        return ((cellFlags & kIsInteriorCell) && !(cellFlags & kUseSkyLighting)) || (!(cellFlags & kIsInteriorCell) && worldSpace && worldSpace->unk160);
    }

    std::uint8_t         unk000[0x40];                          // 000
    std::uint16_t        cellFlags;                             // 040
    std::uint8_t         unk042[0x48 - 0x42];                   // 042
    ExtraDataList        extraList;                             // 048
    std::uint8_t         unk060[0x128 - 0x48 - sizeof(ExtraDataList)];  // 060
    TESWorldSpace2bf340* worldSpace;                            // 128
};
static_assert(offsetof(TESObjectCELL2bf340, cellFlags) == 0x40, "cellFlags offset");
static_assert(offsetof(TESObjectCELL2bf340, extraList) == 0x48, "extraList offset");
static_assert(offsetof(TESObjectCELL2bf340, worldSpace) == 0x128, "worldSpace offset");
