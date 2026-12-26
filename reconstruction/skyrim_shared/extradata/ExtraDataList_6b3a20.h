// Source exposure: mixed (community headers; sibling sources; CrashLogger PDB names; sibling symbol map; the image's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: declarations after the community headers and the sources labelled below, checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraAliasInstanceArray, BSExtraData, BaseExtraList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// InventoryChanges, ExtraDataList::GetInventoryChanges, ExtraDataList::GetReferenceHandle, ExtraDataList::GetUniqueIDs: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraDataType, PresenceBitfield, BSExtraData::GetType, BSExtraData::IsNotEqual, BSExtraData::next, BaseExtraList::data, BaseExtraList::presence, ExtraDataList::_extraData, ExtraDataList::_lock, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSimpleList: SIBLING(fo4-private@1b765c70, author-permission)
// ExtraDataList: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList::GetAttachRef, ExtraDataList::GetAttachRefChildren: SYMBOLS(tesv-2013-map)
// ExtraDataList::GetAliasInstanceArray, a_uniqueID, a_baseID, a_out: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSReadWriteLock.h"
#include "../refs/BSPointerHandle_4792c0.h"

class ExtraAliasInstanceArray;
class InventoryChanges;
enum class ExtraDataType : std::uint32_t;
struct PresenceBitfield;

template <class T>
class BSSimpleList;

// One record of extra data.
class BSExtraData
{
public:
    virtual ~BSExtraData();                                   // 00
    virtual ExtraDataType GetType() const = 0;                // 01
    virtual bool IsNotEqual(const BSExtraData* a_rhs) const;  // 02

    BSExtraData* next;  // 08
};
static_assert(sizeof(BSExtraData) == 0x10, "BSExtraData size");

// The records, and a bit for each kind of record that is there.
class BaseExtraList
{
public:
    virtual ~BaseExtraList();  // 00

    BSExtraData*      data;      // 08
    PresenceBitfield* presence;  // 10
};
static_assert(sizeof(BaseExtraList) == 0x18, "BaseExtraList size");

// What an object has beyond its fixed members.
class ExtraDataList
{
public:
    InventoryChanges*              GetInventoryChanges() const;                                       // callee at 0x164c20
    ObjectRefHandle                GetReferenceHandle() const;                                        // callee at 0x164c80; the merged unit of that address writes the returned handle through a pointer
    void                           GetAttachRef(NiPointer<TESObjectREFR>& a_out);                     // callee at 0x165bb0
    BSSimpleList<ObjectRefHandle>* GetAttachRefChildren();                                            // callee at 0x165e20
    void                           GetUniqueIDs(std::uint16_t* a_uniqueID, std::uint32_t* a_baseID);  // callee at 0x171e90
    ExtraAliasInstanceArray*       GetAliasInstanceArray();                                           // callee at 0x1728d0

    BaseExtraList   _extraData;  // 00
    BSReadWriteLock _lock;       // 18
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");
