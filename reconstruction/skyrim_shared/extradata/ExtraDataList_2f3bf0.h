// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the image's run-time type information; the pinned image listing; the sources the included header names).
// Code origin: declarations only, except the small helpers of the list
// Adapted bodies: ExtraDataList::RemoveExtra follows the merged skyrim_shared/extradata/ExtraDataList_17fa30.h; ExtraDataList::GetByType and ExtraDataList::IsEmpty are written from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140400000_f_f4.cpp:92 (names only; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00480000_o2.cpp:40617 resembles ExtraDataList::IsEmpty (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/extradatalist.cpp:408 (names only; CC0-1.0)
// BSExtraData, BaseExtraList: EXE_RTTI
// BSExtraData::GetType, BSExtraData::IsNotEqual, BSExtraData::next, a_rhs, BaseExtraList::data, BaseExtraList::presence, ExtraDataList, ExtraDataList::_extraData, ExtraDataList::_lock, ExtraDataList::GetByType, ExtraDataType, kStartingPosition, a_type: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList::GetExtraDataUnsafe, ExtraDataList::GetLocation, ExtraDataList::RemoveExtraDataUnsafe: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraDataList::GetEditorLocation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ExtraDataList::RemoveExtra, ExtraDataList::IsEmpty: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// ExtraDataList::GetLeveledItem: GUESS(low); the names the merged units for these addresses use
// BGSLocation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named
// a_extra, a_destroy, guard: GUESS(low)
// BSReadWriteLock, BSReadLockGuard, BSWriteLockGuard: from bscore/BSReadWriteLock.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSReadWriteLock.h"

class BGSLocation;

enum class ExtraDataType
{
    kStartingPosition = 0x0E
};

// One record of a list.
class BSExtraData
{
public:
    virtual ~BSExtraData();                                   // 00
    virtual ExtraDataType GetType() const;                    // 01
    virtual bool IsNotEqual(const BSExtraData* a_rhs) const;  // 02

    BSExtraData* next;  // 08
};
static_assert(sizeof(BSExtraData) == 0x10, "BSExtraData size");

// The records, and a bit for each kind of record that is there.
class BaseExtraList
{
public:
    virtual ~BaseExtraList();  // 00

    BSExtraData*  data;      // 08
    std::uint8_t* presence;  // 10
};
static_assert(sizeof(BaseExtraList) == 0x18, "BaseExtraList size");

// What a reference has beyond its fixed members.
class ExtraDataList
{
public:
    BSExtraData* GetExtraDataUnsafe(ExtraDataType a_type) const;            // callee at 0x1571c0
    BGSLocation* GetEditorLocation() const;                                 // callee at 0x16a340
    BGSLocation* GetLocation() const;                                       // callee at 0x16a1f0
    BSExtraData* GetLeveledItem() const;                                    // callee at 0x164830
    void         RemoveExtraDataUnsafe(BSExtraData* a_extra, bool a_destroy);  // callee at 0x156ea0; unlinks a record, the lock is held

    // Looks a record up with the list locked for reading.
    BSExtraData* GetByType(ExtraDataType a_type) const
    {
        const BSReadLockGuard guard(_lock);
        return GetExtraDataUnsafe(a_type);
    }

    // Takes a record out of the list under the list's write lock.
    void RemoveExtra(BSExtraData* a_extra, bool a_destroy)
    {
        BSWriteLockGuard guard(_lock);
        RemoveExtraDataUnsafe(a_extra, a_destroy);
    }

    // Tells whether no record is left.
    bool IsEmpty() const { return !_extraData.data; }

    BaseExtraList           _extraData;  // 00
    mutable BSReadWriteLock _lock;       // 18
};
static_assert(offsetof(ExtraDataList, _lock) == 0x18, "ExtraDataList::_lock offset");
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");
