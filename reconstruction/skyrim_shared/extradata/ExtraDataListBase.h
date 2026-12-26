// Source exposure: mixed (the pinned image listing; the run-time type information of the pinned image; community headers (CommonLibSSE-NG); CrashLogger PDB names; FO4 PDB names; the Fallout 3 sibling; the FO4 sibling).
// Code origin: original reconstruction from the pinned image listing, except the adapted bodies named below; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: PresenceBitfield::HasType and ExtraDataListBase::HasType, shaped like CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/E/ExtraDataList.cpp:24 and :76 (MIT); BSExtraData::BSExtraData, same as CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSExtraData.cpp:9 (MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1409d40d0.cpp:213 resembles the class operator new (operatornew) (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140080000_a_f4.cpp:282 resembles PresenceBitfield::HasType (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSExtraData: EXE_RTTI STANDIN; partial views, other headers declare their own
// BSExtraData::BSExtraData, BSExtraData::~BSExtraData: EXE_RTTI
// ExtraDataType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views, other headers declare their own
// BSExtraData::GetType, BSExtraData::next, PresenceBitfield::HasType, ExtraDataListBase::GetByType, ExtraDataListBase::Add, ExtraDataListBase::Remove, ExtraDataListBase::RemoveByType, ExtraDataListBase::HasType, ExtraDataListBase::data, ExtraDataListBase::presence, ExtraDataListBase::lock, the ExtraDataType enumerators: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PresenceBitfield: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; partial views, other headers declare their own
// PresenceBitfield::bits: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraDataListBase, ExtraDataListBase::Find, ExtraDataListBase::RemoveExtra, ExtraDataListBase::unk00, kExtraDataMemoryContext: GUESS(low)
// a_size, a_ptr, a_type, a_record, a_destroy, result: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSReadWriteLock.h"
#include "../../bscore/MemoryManager.h"

// The kinds of extra data the functions of this family look up.
enum class ExtraDataType : std::uint32_t
{
    kHavok = 0x01,
    kCell3D = 0x02,
    kRegionList = 0x04,
    kPersistentCell = 0x0B,
    kAction = 0x0D,
    kStartingPosition = 0x0E,
    kUnk0F = 0x0F,
    kAnimGraphManager = 0x10,
    kBiped = 0x11,
    kRagDollData = 0x14,
    kContainerChanges = 0x15,
    kWorn = 0x16,
    kWornLeft = 0x17,
    kPackageStartLocation = 0x18,
    kPackage = 0x19,
    kRunOncePacks = 0x1B,
    kReferenceHandle = 0x1C,
    kFollower = 0x1D,
    kOriginalReference = 0x20,
    kOwnership = 0x21,
    kGlobal = 0x22,
    kRank = 0x23,
    kCount = 0x24,
    kHealth = 0x25,
    kTimeLeft = 0x27,
    kCharge = 0x28,
    kLight = 0x29,
    kLeveledItem = 0x2E,
    kScale = 0x2F,
    kMissingLinkedRefIDs = 0x30,
    kUnk33 = 0x33,
    kPlayerCrimeList = 0x34,
    kEnableStateParent = 0x36,
    kEnableStateChildren = 0x37,
    kDroppedItemList = 0x39,
    kCannotWear = 0x3D,
    kPoison = 0x3E,
    kMagicLight = 0x3F,
    kFriendHits = 0x44,
    kUnk46 = 0x46,
    kHotkey = 0x49,
    kEditorRef3DData = 0x4A,
    kLinkedRef = 0x50,
    kLinkedRefChildren = 0x51,
    kActivateRef = 0x52,
    kActivateRefChildren = 0x53,
    kCanTalkToPlayer = 0x54,
    kMultiBound = 0x5E,
    kReflectedRefs = 0x61,
    kReflectorRefs = 0x62,
    kOpenCloseActivateRef = 0x68,
    kOcclusionShape = 0x6D,
    kSayTopicInfoOnceADay = 0x6F,
    kOcclusionPlaneRefData = 0x72,
    kPortal = 0x74,
    kRoom = 0x75,
    kRoomRefData = 0x77,
    kAshPileRef = 0x85,
    kAliasInstanceArray = 0x88,
    kUnk8A = 0x8A,
    kOutfitItem = 0x8E,
    kLightData = 0x91,
    kFromAlias = 0x95,
    kShouldWear = 0x96,
    kTextDisplayData = 0x99,
    kEnchantment = 0x9B,
    kUniqueID = 0x9F,
    kDecalGroup = 0xA2,
    kCellWaterEnvMap = 0xA6,
    kCellGrassData = 0xA7,
    kTeleportName = 0xA8,
    kInteraction = 0xA9,
    kWaterData = 0xAA,
    kWaterCurrentZoneData = 0xAB,
    kAttachRef = 0xAC,
    kAttachRefChildren = 0xAD,
    kGroupConstraint = 0xAE,
    kMissingRefIDs = 0xB3,
};

// One piece of extra data; the list links them through `next`.
class BSExtraData
{
public:
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }
    static void operator delete(void* a_ptr, std::size_t a_size) { ::operator delete(a_ptr, a_size); }

    BSExtraData() : next(nullptr) {}
    virtual ~BSExtraData();                 // 00
    virtual ExtraDataType GetType() const;  // 01

    BSExtraData* next;  // 08
};
static_assert(sizeof(BSExtraData) == 0x10, "BSExtraData size");

// One bit for every kind of extra data a list can hold.
struct PresenceBitfield
{
    bool HasType(std::uint32_t a_type) const { return ((bits[a_type >> 3] >> (a_type & 7)) & 1) != 0; }

    std::uint8_t bits[0x18];  // 00
};

// What every method of this family uses of the list: the records, the presence bits and the lock.
class ExtraDataListBase
{
public:
    BSExtraData* GetByType(ExtraDataType a_type) const;        // callee at 0x17e840
    BSExtraData* Add(BSExtraData* a_record);                   // callee at 0x17e0e0
    void Remove(BSExtraData* a_record, bool a_destroy);        // callee at 0x17fa30
    void RemoveByType(ExtraDataType a_type);                   // callee at 0x17f8b0

    // Whether the presence bits name the kind; takes the read lock.
    // hot path: the image tests the bit inline, lock calls included, in the functions that ask.
    __forceinline bool HasType(ExtraDataType a_type) const
    {
        BSReadLockGuard guard(lock);
        bool result = false;
        if (presence) {
            result = presence->HasType(static_cast<std::uint32_t>(a_type));
        }
        return result;
    }

    // The record of one kind, already cast to its class.
    template <class T>
    T* Find() const
    {
        return static_cast<T*>(GetByType(T::kType));
    }

    // Removes and destroys the record of one kind, if the list has one.
    template <class T>
    void RemoveExtra()
    {
        BSWriteLockGuard guard(lock);
        if (T* record = Find<T>()) {
            Remove(record, true);
        }
    }

    std::uint64_t unk00;              // 00
    BSExtraData* data;                // 08
    PresenceBitfield* presence;       // 10
    mutable BSReadWriteLock lock;     // 18
};
static_assert(offsetof(ExtraDataListBase, lock) == 0x18, "the lock follows the three list words");

// The memory context the extra data functions allocate under.
constexpr std::uint32_t kExtraDataMemoryContext = 0x61;
