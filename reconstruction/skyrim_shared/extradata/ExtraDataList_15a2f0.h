// Source exposure: mixed (community declarations; CrashLogger PDB names; image RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraDataList: EXE_RTTI STANDIN; declared again because the merged extradata/ExtraDataList_157420.h has neither the type of the list items nor the lock functions
// ExtraDataList::Function15a2f0, a_source, a_removeFromSource: GUESS(low)
// ExtraDataList::ExtraDataList: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger calls it BaseExtraList::ctor
// ExtraDataList::Function157900, ExtraDataList::Function15a520, a_extra, a_size: GUESS(low)
// MemoryManager: from bscore/MemoryManager.h, labelled there
// ExtraDataList::RemoveExtraDataUnsafe: CRASHLOGGER_PDB(59818@2026.10.24)
// a_destroy: GUESS(low)
// ExtraDataList::GetFirst: GUESS(low)
// BaseExtraList: STANDIN EXE_RTTI; declared again because the one in the merged extradata/ExtraDataList_157420.h has an uncompared inline constructor
// BaseExtraList::data, BaseExtraList::presence, BaseExtraList::PresenceBitfield, ExtraDataList::_extraData, ExtraDataList::_lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSExtraData, BSExtraData::GetType, BSExtraData::next: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the one in the merged extradata/ExtraDataList_1571c0.h comes with an ExtraDataType without values
// ExtraDataType, kReferenceHandle, kOwnership, kGlobal, kRank, kHealth, kTimeLeft, kCharge, kLeveledItem, kScale, kPoison, kAliasInstanceArray, kOutfitItem, kLightData, kShouldWear, kTextDisplayData, kEnchantment, kUniqueID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the values that the code tests
// kExtraDataContext, listGuard: GUESS(low)
// AutoMemContext, BSReadWriteLock, BSReadLockGuard, BSWriteLockGuard: from bscore/AutoMemContext.h and bscore/BSReadWriteLock.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSReadWriteLock.h"
#include "../../bscore/MemoryManager.h"

enum class ExtraDataType : std::uint32_t
{
    kReferenceHandle = 0x1C,
    kOwnership = 0x21,
    kGlobal = 0x22,
    kRank = 0x23,
    kHealth = 0x25,
    kTimeLeft = 0x27,
    kCharge = 0x28,
    kLeveledItem = 0x2E,
    kScale = 0x2F,
    kPoison = 0x3E,
    kAliasInstanceArray = 0x88,
    kOutfitItem = 0x8E,
    kLightData = 0x91,
    kShouldWear = 0x96,
    kTextDisplayData = 0x99,
    kEnchantment = 0x9B,
    kUniqueID = 0x9F
};

class BSExtraData
{
public:
    virtual ~BSExtraData();                     // 00
    virtual ExtraDataType GetType() const = 0;  // 01

    BSExtraData* next;  // 08
};
static_assert(offsetof(BSExtraData, next) == 0x08, "BSExtraData::next offset");

class BaseExtraList
{
public:
    struct PresenceBitfield;

    virtual ~BaseExtraList();  // 00

    BSExtraData*      data;      // 08
    PresenceBitfield* presence;  // 10
};
static_assert(sizeof(BaseExtraList) == 0x18, "BaseExtraList size");

// The memory context for extra data.
constexpr std::uint32_t kExtraDataContext = 0x61;

class ExtraDataList
{
public:
    ExtraDataList();  // callee at 0x157420

    // The list lives on the engine heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    void Function15a2f0(ExtraDataList* a_source, bool a_removeFromSource);  // compared: 0x15a2f0

    // Presumably copies the extra data of another list into this one.
    void Function15a520(const ExtraDataList* a_source);  // callee at 0x15a520
    // Presumably adds a copy of the given extra data to this list.
    void Function157900(BSExtraData* a_extra);  // callee at 0x157900
    // Takes the extra data off this list; what the flag does is a guess.
    void RemoveExtraDataUnsafe(BSExtraData* a_extra, bool a_destroy);  // callee at 0x156ea0

    // Reads the head of the list under its read lock.
    BSExtraData* GetFirst()
    {
        BSReadLockGuard listGuard(_lock);
        return _extraData.data;
    }

    BaseExtraList   _extraData;  // 00
    BSReadWriteLock _lock;       // 18
};
static_assert(offsetof(ExtraDataList, _lock) == 0x18, "ExtraDataList::_lock offset");
