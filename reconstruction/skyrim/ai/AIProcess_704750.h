// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; the public Fallout 4 sibling decompilation; the New Vegas sibling decompilation; names from the symbol files of sibling builds; sibling bodies that the origin check or an index names, not opened; run-time type names).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e4b420.cpp:136
// TESObjectREFR, Actor, BGSIdleCollection, TESPackage, MiddleHighProcessData, AIProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the compared code uses is declared
// ExtraDataList704750: GUESS(low); the number is an address
// ExtraDataList704750::GetPackage, Actor::kParalyzedBit, IdleArrayAllocator, IdleArrayAllocator::Deallocate, IdleArrayAllocator::heap, IdleArrayAllocator::buffer, IdleArrayAllocator::capacity, IdleArray::operator[], BGSIdleCollection::PickType::kPickRandom, BGSIdleCollection::PickType::kPickSequential, PackageType, PackageType::kUseIdleMarker, TESPackage::GetBeginIdle, MiddleHighProcessData::packageIdle: GUESS(low)
// AIProcess::SetPackageDone, rand, kActionIdle, kNoIdleTimer, kRandomIdleTimer, RandomBelow: GUESS(low)
// Actor::IsParalyzed: SYMBOLS(tesv-2013-map)
// Actor::unk30, Actor::unk71, TESPackage::unk25, TESPackage::unk50, MiddleHighProcessData::unk000, MiddleHighProcessData::unk218, MiddleHighProcessData::unk29C, AIProcess::unk00, AIProcess::unk10: GUESS(low); placeholders, purpose unknown
// Actor::extraList, BGSIdleCollection::GetPickType, BGSIdleCollection::GetIdlesForActor, AIProcess::PickPackageIdles, AIProcess::GetPackageThatIsRunning: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Actor::boolBits, BGSIdleCollection::IdleFlags, BGSIdleCollection::IdleFlags::kDoOnce, BGSIdleCollection::idleFlags, TESPackage::packFlags, TESPackage::packType, TESPackage::idleCollection, AIProcess::SetupSpecialIdle, AIProcess::middleHigh, AIProcess::target: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IdleArray: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0) STANDIN; only what the compared code uses is declared
// BGSIdleCollection::PickType: CRASHLOGGER_PDB(59818@2026.10.24)
// TESPackage::beginIdle, MiddleHighProcessData::packageIdleTimer, MiddleHighProcessData::packageIdleNumber: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the sibling spells the name with another prefix or case
// a_actor, a_target, a_action, a_idle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_capacity, a_index, a_idles, a_done, a_checkConditions, a_skipStop, a_count: GUESS(low)
// AIProcess::PickPackageIdles: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the steps of the body
// Adapted bodies: the steps of PickPackageIdles, from momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e4b420.cpp:136 (CC0-1.0)
#pragma once

#include "../../bscore/BSTArray_ce0a20.h"
#include "../../skyrim_shared/forms/TESForm.h"
#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

#include <cstddef>
#include <cstdint>

class TESIdleForm;
class TESPackage;

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

class ExtraDataList704750
{
public:
    TESPackage* GetPackage();  // callee at 0x164cc0
};

class Actor : public TESObjectREFR
{
public:
    bool IsParalyzed() const { return ((boolBits >> kParalyzedBit) & 1) != 0; }

    static constexpr std::uint32_t kParalyzedBit = 31;

    std::uint8_t        unk30[0x40];    // 30
    ExtraDataList704750 extraList;      // 70
    std::uint8_t        unk71[0x77];    // 71
    std::uint32_t       boolBits;        // E8
};
static_assert(offsetof(Actor, extraList) == 0x70, "Actor::extraList offset");
static_assert(offsetof(Actor, boolBits) == 0xE8, "Actor::boolBits offset");

// Like BSScrapArrayAllocator of the included header, but without the destructor that is declared there: the image does not call one here.
class IdleArrayAllocator
{
public:
    IdleArrayAllocator() : heap(nullptr), buffer(nullptr), capacity(0) {}

    void Deallocate();  // callee at 0xce11f0

    void*         heap;      // 00
    void*         buffer;    // 08
    std::uint32_t capacity;  // 10
};
static_assert(sizeof(IdleArrayAllocator) == 0x18, "IdleArrayAllocator size");

// Has its storage from the scrap heap.
class IdleArray : public IdleArrayAllocator, public BSTArrayBase
{
public:
    explicit IdleArray(std::uint32_t a_capacity)
    {
        iSize = 0;
        InitialReserve(BSTArrayAllocatorFunctor<IdleArrayAllocator>(this), a_capacity, sizeof(TESIdleForm*));
    }

    ~IdleArray()
    {
        if (buffer) {
            Deallocate();
            iSize = 0;
        }
    }

    TESIdleForm*& operator[](std::uint32_t a_index) { return static_cast<TESIdleForm**>(buffer)[a_index]; }
};
static_assert(sizeof(IdleArray) == 0x20, "IdleArray size");

class BGSIdleCollection
{
public:
    enum PickType
    {
        kPickRandom = 0,
        kPickSequential = 1
    };

    enum IdleFlags
    {
        kDoOnce = 1 << 2
    };

    virtual ~BGSIdleCollection();  // 00

    PickType GetPickType();  // callee at 0x1d7e30

    // Adds the idles whose conditions hold for the actor; returns how many there are.
    std::uint32_t GetIdlesForActor(Actor* a_actor, TESObjectREFR* a_target, IdleArray* a_idles);  // callee at 0x1d82b0

    std::uint8_t idleFlags;  // 08
};

enum class PackageType : std::uint8_t
{
    kUseIdleMarker = 28
};

class TESPackage : public TESForm
{
public:
    TESIdleForm* GetBeginIdle() const { return beginIdle; }

    std::uint32_t      packFlags;       // 20
    PackageType        packType;        // 24
    std::uint8_t       unk25[0x23];     // 25
    BGSIdleCollection* idleCollection;  // 48
    std::uint8_t       unk50[0x28];     // 50
    TESIdleForm*       beginIdle;       // 78; played when the package begins
};
static_assert(offsetof(TESPackage, idleCollection) == 0x48, "TESPackage::idleCollection offset");
static_assert(offsetof(TESPackage, beginIdle) == 0x78, "TESPackage::beginIdle offset");

struct MiddleHighProcessData
{
    std::uint8_t unk000[0x210];      // 000
    TESIdleForm* packageIdle;        // 210
    std::uint8_t unk218[0x80];       // 218
    float        packageIdleTimer;   // 298
    std::uint8_t unk29C[0x44];       // 29C
    std::int32_t packageIdleNumber;  // 2E0; the place of packageIdle in the collection
};
static_assert(offsetof(MiddleHighProcessData, packageIdleTimer) == 0x298, "packageIdleTimer offset");
static_assert(offsetof(MiddleHighProcessData, packageIdleNumber) == 0x2E0, "packageIdleNumber offset");

class AIProcess
{
public:
    void PickPackageIdles(Actor* a_actor);

    TESPackage* GetPackageThatIsRunning();   // callee at 0x6e9a80
    void        SetPackageDone(bool a_done);  // callee at 0x6eb840
    bool        SetupSpecialIdle(Actor* a_actor, std::uint32_t a_action, TESIdleForm* a_idle, bool a_checkConditions, bool a_skipStop,
               TESObjectREFR* a_target);  // callee at 0x6f0a20

    void*                          unk00;         // 000
    MiddleHighProcessData*         middleHigh;    // 008
    std::uint8_t                   unk10[0x104];  // 010
    BSPointerHandle<TESObjectREFR> target;        // 114
};
static_assert(offsetof(AIProcess, target) == 0x114, "AIProcess::target offset");
