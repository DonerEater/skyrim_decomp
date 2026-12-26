// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the pinned image listing and its run-time type information).
// Code origin: drafted from the pinned image listing, except the body named under Adapted bodies; the sorted insertion is in bscore/BSTArray_3ac6e0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSBoneLODExtraData::AddBoneLODData from the merged BSBoneLODExtraData_fff970.cpp, where it is AddBoneLOD; the cited sibling has the same two steps (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cf0000_9_f4.cpp:115
// AddBoneLODData, auiDistance, aBoneName: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSBoneLODExtraData, NiExtraData: EXE_RTTI
// NiExtraData::name: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiExtraData::CopyMembers: CRASHLOGGER_PDB(59818@2026.10.24)
// BSBoneLODExtraData::CopyMembers, a_dest: GUESS(low); named after the base routine it calls first
// BoneLODEntry, key, lodName, lods: GUESS(low)
// BSFixedString, BSTArray, NiObject: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"
#include "../../bscore/BSTArray_3ac6e0.h"
#include "NiObject_150ed00.h"

// One element of the sorted array: a 32 bit key and a string.
struct BoneLODEntry
{
    std::uint32_t key;      // 00
    BSFixedString lodName;  // 08
};
static_assert(sizeof(BoneLODEntry) == 0x10, "BoneLODEntry size");

class NiExtraData : public NiObject
{
public:
    void CopyMembers(NiExtraData* a_dest);  // callee at 0xef9840

    BSFixedString name;  // 10
};
static_assert(sizeof(NiExtraData) == 0x18, "NiExtraData size");

class BSBoneLODExtraData : public NiExtraData
{
public:
    void CopyMembers(BSBoneLODExtraData* a_dest);  // compared: 0xfff310

    // Adds a bone at its distance; the list stays in order. Its own body is at 0xfff970.
    void AddBoneLODData(std::uint32_t auiDistance, const BSFixedString& aBoneName) { lods.InsertSorted({ auiDistance, aBoneName }); }

    BSTArray<BoneLODEntry> lods;  // 18
};
static_assert(offsetof(BSBoneLODExtraData, lods) == 0x18, "lods offset");
static_assert(sizeof(BSBoneLODExtraData) == 0x30, "BSBoneLODExtraData size");
