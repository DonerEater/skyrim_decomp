// Source exposure: mixed (pinned-image listing, community headers, CrashLogger PDB names, sibling sources).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/packagelocation.cpp:875
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140720000_6_o2.cpp:366
// 0x4a5460 PackageLocation::LoadGame
// Adapted bodies: PackageLocation::LoadGame (fnv_decomp)
#include "PackageLocation_4a5460.h"

// Reads the kind of place and the radius back, then what names the place, in the form that kind keeps it in.
void PackageLocation::LoadGame(BGSLoadGameBuffer* apLoadGameBuffer)
{
    apLoadGameBuffer->LoadValue(locType);
    apLoadGameBuffer->LoadValue(rad);
    switch (locType) {
    case kNearReference: {
        std::uint32_t formID = 0;
        apLoadGameBuffer->ReadFormID(formID);
        data.refHandle = MakeRefHandle(dynamic_cast<TESObjectREFR*>(TESForm::LookupByID(formID)));
    } break;
    case kInCell:
    case kNearPackageStartLocation:
    case kNearEditorLocation:
    case kObjectID: {
        std::uint32_t formID = 0;
        apLoadGameBuffer->ReadFormID(formID);
        data.object = TESForm::LookupByID(formID);
    } break;
    case kObjectType:
    case kAlias_Reference:
    case kAlias_Location:
    case Unk10:
        apLoadGameBuffer->LoadValue(data.uiAliasID);
        break;
    case Unk11:
        apLoadGameBuffer->LoadValue(data.uiPackDataUID);
        break;
    }
}
