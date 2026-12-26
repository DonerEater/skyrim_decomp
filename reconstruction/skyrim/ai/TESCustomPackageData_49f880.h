// Source exposure: mixed (community declarations; the image's run-time type information; sibling sources; CrashLogger PDB names; the pinned image listing).
// Code origin: the compared body adapted from the cited sibling, with offsets, sizes and calls corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140720000_1_o2.cpp:201
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140720000_1_o2.cpp:917 (BGSPackageDataBool::Set)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140720000_1_o2.cpp:986 (which type each name creates)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f50000_3_f4_mbstarray.cpp:24 resembles PackageLocation::operator new (operatornew in the origin check) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESCustomPackageData, TESPackageData, IPackageData, BGSPackageDataFloat, BGSPackageDataBool, BGSPackageDataLocation, IPackageDataAIWorldLocationHandle, IAIWorldLocationHandle, PackageLocation: EXE_RTTI STANDIN; partial views
// TESCustomPackageData::data, procedureTree, nameMap, templateParent, version, alwaysRecheckConditions, IProcedureTreeItem, BGSPackageDataNameMap, TESPackage, BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); nameMap is a plain pointer here
// BGSPackageDataList, BGSPackageDataList::data, uids, dataSize, nextUID: CRASHLOGGER_PDB(59818@2026.10.24)
// InitWaitForDialoguePackageData, CreatePackageData, arTypeName, BGSPackageDataList::Add, apData, auiUID, BGSPackageDataList::DeleteData, BGSPackageDataBool::Set, value, flags, BGSPackageDataFloat::Data, SetLocType, aeType: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the merged unit skyrim/ai/BGSPackageDataLocation_44dfd0.h calls SetLocType Function4a3490
// BGSPackageDataLocation::pointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PACK_LOC_TYPE: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// PackageLocation::kNearPackageStartLocation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PackageLocation::operator new, a_size, kBoolValue, g_floatTypeName, g_boolTypeName, g_locationTypeName, unk08, unk10: GUESS(low); guess: which name stands for which type follows the cited siblings
// MemoryManager: from bscore/MemoryManager.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"

class BGSPackageDataNameMap;
class BSFixedString;
class IProcedureTreeItem;
class TESPackage;

// The registered type names of the three package data objects.
extern const BSFixedString g_floatTypeName;     // 0x31e9198
extern const BSFixedString g_boolTypeName;      // 0x31e91a0
extern const BSFixedString g_locationTypeName;  // 0x31e91b0

// One value of a package. Partial view: only the destructor; the templates between it and the value classes are left out.
class IPackageData
{
public:
    virtual ~IPackageData();  // 00
};

// Partial view: the image has the class template BGSPackageDataSaveableTemplate between this class and its base; it is left out.
class BGSPackageDataFloat : public IPackageData
{
public:
    std::uint64_t flags;  // 08
    float         Data;   // 10
};
static_assert(offsetof(BGSPackageDataFloat, Data) == 0x10, "BGSPackageDataFloat::Data offset");

// Partial view: the image has the class template BGSNamedPackageData between this class and its base; it is left out.
class BGSPackageDataBool : public IPackageData
{
public:
    // The flag bit that holds the value.
    static constexpr std::uint64_t kBoolValue = 2;

    // Stores the value and leaves the other bits alone.
    void Set(bool value) { flags = value ? flags | kBoolValue : flags & ~kBoolValue; }

    std::uint64_t flags;  // 08
};
static_assert(offsetof(BGSPackageDataBool, flags) == 0x08, "BGSPackageDataBool::flags offset");

enum class PACK_LOC_TYPE : std::int32_t
{
    kNearPackageStartLocation = 2
};

// Partial view: only the destructor.
class IAIWorldLocationHandle
{
public:
    virtual ~IAIWorldLocationHandle();  // 00
};

// A place a package refers to.
class PackageLocation : public IAIWorldLocationHandle
{
public:
    // The engine heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    PackageLocation();                      // callee at 0x4a3370
    void SetLocType(PACK_LOC_TYPE aeType);  // callee at 0x4a3490

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(PackageLocation) == 0x18, "PackageLocation size");

class IPackageDataAIWorldLocationHandle : public IAIWorldLocationHandle, public IPackageData
{
};
static_assert(sizeof(IPackageDataAIWorldLocationHandle) == 0x10, "IPackageDataAIWorldLocationHandle size");

// Partial view: the image has the class template BGSPackageDataPointerTemplate between this class and its base; it is left out.
class BGSPackageDataLocation : public IPackageDataAIWorldLocationHandle
{
public:
    std::uint64_t    flags;    // 10
    PackageLocation* pointer;  // 18
};
static_assert(offsetof(BGSPackageDataLocation, pointer) == 0x18, "BGSPackageDataLocation::pointer offset");

// Creates a package data object of a registered type, or nothing for an unknown name.
IPackageData* CreatePackageData(const BSFixedString& arTypeName);  // callee at 0x4508f0

// The values of a package, each with its id.
class BGSPackageDataList
{
public:
    std::uint8_t Add(IPackageData* apData, std::uint8_t auiUID);  // callee at 0x44bf20
    void         DeleteData();                                    // callee at 0x44c300

    IPackageData** data;      // 00
    std::uint8_t*  uids;      // 08
    std::uint16_t  dataSize;  // 10
    std::uint8_t   nextUID;   // 12
};
static_assert(sizeof(BGSPackageDataList) == 0x18, "BGSPackageDataList size");

// Partial view: only the destructor.
class TESPackageData
{
public:
    virtual ~TESPackageData();  // 00
};

class TESCustomPackageData : public TESPackageData
{
public:
    void InitWaitForDialoguePackageData();

    BGSPackageDataList     data;                     // 08
    IProcedureTreeItem*    procedureTree;            // 20
    BGSPackageDataNameMap* nameMap;                  // 28
    TESPackage*            templateParent;           // 30
    std::uint16_t          version;                  // 38
    bool                   alwaysRecheckConditions;  // 3A
};
static_assert(sizeof(TESCustomPackageData) == 0x40, "TESCustomPackageData size");
static_assert(offsetof(TESCustomPackageData, data) == 0x08, "TESCustomPackageData::data offset");
