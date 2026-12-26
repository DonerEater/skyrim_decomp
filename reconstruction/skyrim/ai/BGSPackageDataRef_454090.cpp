// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; the public Fallout 4 sibling decompilation).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x454090 UnitTestBGSPackageDataRef
// CI hash: 0x454090 ?UnitTestBGSPackageDataRef@@YAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406b0000_1_f4.cpp:533
// Adapted bodies: the steps of UnitTestBGSPackageDataRef, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406b0000_1_f4.cpp:533 (CC0-1.0)
#include "BGSPackageDataRef_454090.h"

extern const BSFixedString g_refTypeName31e91d8;  // data at 0x31e91d8

// Tests that package data that names a reference can be made, put in a list and deleted.
void UnitTestBGSPackageDataRef()
{
    BGSPackageDataList dataList;

    IPackageData* data = nullptr;
    const PackageDataCreator* const creator = PackageDataFactories::Get450ac0()->GetCreator(g_refTypeName31e91d8);
    if (creator) {
        data = creator->Create();
    }
    BGSPackageDataRef* const ref = static_cast<BGSPackageDataRef*>(data);
    dataList.Add44bf20(ref, BGSPackageDataList::kNextIndex);
    dataList.DeleteData44c300();
}
