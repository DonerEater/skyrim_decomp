// Source exposure: mixed (community declarations; the image's run-time type information; sibling sources; CrashLogger PDB names; the pinned image listing).
// Code origin: the compared body adapted from the cited sibling, with offsets, sizes and calls corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140720000_1_o2.cpp:201
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140720000_1_o2.cpp:917 (BGSPackageDataBool::Set)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140720000_1_o2.cpp:986 (which type each name creates)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x49f880 TESCustomPackageData::InitWaitForDialoguePackageData
// Adapted bodies: TESCustomPackageData::InitWaitForDialoguePackageData and BGSPackageDataBool::Set from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140720000_1_o2.cpp:201 and :917 (CC0-1.0)
#include "TESCustomPackageData_49f880.h"

// Gives the package its three values for waiting for a dialogue; guess: no time, the flag set, and the place where it starts.
void TESCustomPackageData::InitWaitForDialoguePackageData()
{
    BGSPackageDataFloat* const waitTime = static_cast<BGSPackageDataFloat*>(CreatePackageData(g_floatTypeName));
    waitTime->Data = 0.0f;
    BGSPackageDataBool* const flag = static_cast<BGSPackageDataBool*>(CreatePackageData(g_boolTypeName));
    flag->Set(true);
    BGSPackageDataLocation* const place = static_cast<BGSPackageDataLocation*>(CreatePackageData(g_locationTypeName));
    PackageLocation* const        location = new PackageLocation();
    location->SetLocType(PACK_LOC_TYPE::kNearPackageStartLocation);
    place->pointer = location;
    data.DeleteData();
    data.Add(waitTime, 0);
    data.Add(flag, 1);
    data.Add(place, 2);
}
