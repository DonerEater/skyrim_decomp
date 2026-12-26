// Source exposure: mixed (pinned-image listing, community headers, CrashLogger PDB names, sibling sources, the executable's run-time type information).
// Code origin: declarations only, after the sources named in the labels; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/packagelocation.cpp:875
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140720000_6_o2.cpp:366
// PackageLocation::LoadGame, apLoadGameBuffer: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// PackageLocation, PackageLocation::~PackageLocation, AllocateLocation, GetAsPackageLocation, IsRefAtLocation, a_context, a_ref, PackageLocation::Type, kNearReference, kInCell, kNearPackageStartLocation, kNearEditorLocation, kObjectID, kObjectType, kAlias_Reference, kAlias_Location, locType, rad, PackageLocation::data, PackageLocation::Data, object, refHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// eObjType, uiAliasID, uiPackDataUID: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); members of the union of the class there
// Unk10, Unk11, unk09, unk0A: GUESS(low)
// AIWorldLocationContext, BGSLoadGameBuffer, IAIWorldLocation, IAIWorldLocationHandle, ObjectRefHandle, TESForm, TESObjectREFR: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/TESObjectREFR_194880.h"
#include "../../skyrim_shared/saveload/BGSLoadFormBuffer_5d84e0.h"
#include "IAITarget_485e60.h"

// A place a package runs at: how it is named, how far it reaches, and the reference, form or number that names it.
class PackageLocation : public IAIWorldLocationHandle
{
public:
    enum Type
    {
        kNearReference = 0,
        kInCell = 1,
        kNearPackageStartLocation = 2,
        kNearEditorLocation = 3,
        kObjectID = 4,
        kObjectType = 5,
        kAlias_Reference = 8,
        kAlias_Location = 9,
        Unk10 = 10,
        Unk11 = 11
    };

    union Data
    {
        TESForm*        object;
        ObjectRefHandle refHandle;
        std::uint32_t   eObjType;
        std::uint32_t   uiAliasID;
        std::uint8_t    uiPackDataUID;
    };

    ~PackageLocation() override;                                                                     // 00
    const IAIWorldLocation* AllocateLocation(AIWorldLocationContext& a_context) const override;      // 01
    PackageLocation* GetAsPackageLocation() override;                                                // 02
    bool IsRefAtLocation(AIWorldLocationContext& a_context, TESObjectREFR* a_ref) const override;  // 03

    void LoadGame(BGSLoadGameBuffer* apLoadGameBuffer);  // compared: 0x4a5460

    std::int8_t   locType;  // 08
    std::uint8_t  unk09;    // 09
    std::uint16_t unk0A;    // 0A
    std::uint32_t rad;      // 0C
    Data          data;     // 10
};
static_assert(offsetof(PackageLocation, data) == 0x10, "PackageLocation::data offset");
static_assert(sizeof(PackageLocation) == 0x18, "PackageLocation size");
