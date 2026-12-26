// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names; sibling sources; the executable's run-time type information).
// Code origin: declarations after the sources named in the labels; the two bodies of the list follow the cited sibling files, those of BSExtraData come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ExtraDataList::GetByType with the lock from the first file below, as in the merged skyrim_shared/refs/TESObjectREFR_2f3af0.h; ExtraDataList::BaseExtraList_ItemsInList from the second (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14047c410.cpp:40
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/inventorychanges.cpp:414
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1409d40d0.cpp:213 resembles BSExtraData::operator new (operatornew in the origin check) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// ExtraDataType, kUsedMarkers, kAnimNoteReceiver, kReservedMarkers, BSExtraData, BSExtraData::next, GetType, IsNotEqual, a_rhs, BaseExtraList, BaseExtraList::data, BaseExtraList::presence, PresenceBitfield, ExtraDataList, ExtraDataList::_extraData, ExtraDataList::_lock, ExtraDataList::GetByType, a_type, ExtraDataList::Add, a_size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BaseExtraList::~BaseExtraList: EXE_RTTI; the class table of the image has this one function
// GetExtraDataUnsafe, ExtraDataList::GetCount: CRASHLOGGER_PDB(59818@2026.10.24)
// IsExtraDefaultforContainer, BaseExtraList_ItemsInList: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// RemoveCount, Function1573b0, a_wornIgnore, a_extra, locker, guard: GUESS(low); the names of the merged units of these callees
// BSReadLockGuard, BSReadWriteLock, MemoryManager: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSReadWriteLock.h"
#include "../../bscore/MemoryManager.h"

struct PresenceBitfield;

// The kinds of extra data that are used here.
enum class ExtraDataType
{
    kUsedMarkers = 0x12,
    kAnimNoteReceiver = 0x69,
    kReservedMarkers = 0x7E
};

// One piece of extra data.
class BSExtraData
{
public:
    // Extra data lives on the game heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    // Belongs to no list yet.
    BSExtraData() : next(nullptr) {}
    virtual ~BSExtraData();                                   // 00
    virtual ExtraDataType GetType() const = 0;                // 01
    virtual bool          IsNotEqual(const BSExtraData* a_rhs) const;  // 02

    BSExtraData* next;  // 08
};
static_assert(sizeof(BSExtraData) == 0x10, "BSExtraData size");

// The extra data of one object and the kinds it has.
class BaseExtraList
{
public:
    virtual ~BaseExtraList();  // 00

    BSExtraData*      data;      // 08
    PresenceBitfield* presence;  // 10
};
static_assert(sizeof(BaseExtraList) == 0x18, "BaseExtraList size");

// The extra data of one object with its lock.
class ExtraDataList
{
public:
    ~ExtraDataList();  // callee at 0x157470

    BSExtraData*      GetByType(ExtraDataType a_type) const;           // callee at 0x17e840
    BSExtraData*      GetExtraDataUnsafe(ExtraDataType a_type) const;  // callee at 0x1571c0
    BSExtraData*      Add(BSExtraData* a_extra);                       // callee at 0x17e0e0
    std::int16_t      GetCount() const;                                // callee at 0x1648f0
    void              RemoveCount();                                   // callee at 0x16e870
    std::uint32_t     Function1573b0() const;                          // callee at 0x1573b0
    // Whether the list holds only data every item in a container may have.
    bool IsExtraDefaultforContainer(bool a_wornIgnore) const;  // callee at 0x15f0b0

    // Finds a record under the list's lock.
    template <class T>
    T* GetByType(ExtraDataType a_type) const
    {
        const BSReadLockGuard locker(_lock);
        return static_cast<T*>(GetExtraDataUnsafe(a_type));
    }

    // Counts the entries while no one may change them.
    std::uint32_t BaseExtraList_ItemsInList() const
    {
        BSReadLockGuard guard(_lock);
        return Function1573b0();
    }

    BaseExtraList           _extraData;  // 00
    mutable BSReadWriteLock _lock;       // 18
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");
