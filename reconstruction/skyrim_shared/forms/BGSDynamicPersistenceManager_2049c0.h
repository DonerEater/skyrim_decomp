// Source exposure: mixed (community headers; CrashLogger PDB names; Fallout 4 sibling decompilation, adapted; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; the test for the player cell, the offsets and the virtual slots follow the pinned image listing; the array growth comes from the merged bscore/BSTArray_3aa130.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_b_f4.cpp:368
// Adapted bodies: BGSDynamicPersistenceManager::PromoteReference from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_b_f4.cpp:368 (CC0-1.0); BSSpinLock::Unlock from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT)
// BGSDynamicPersistenceManager::PromoteReference, BGSDynamicPersistenceManager::DemoteReference: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSSaveLoadGame, TESObjectREFR, TESForm, TESObjectCELL, ExtraDataList, Actor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_allowActors: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// BSSpinLock, BSSpinLock::Lock, BSSpinLock::Unlock, a_owner: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// actor: GUESS(low)
// RemoveChange, a_changeFlags, sourceFiles, formFlags, formID, inGameFormFlags, formType, cellState, GetCurrent3D, parentCell, extraList, a_form, flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetBit1, GetBit3, IsCreated: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ActorHandle, SpinLockGuard, PromotedActor, PromotedActorArray, GetCurrentThreadId, a_pauses, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, AddChange_1e5680, AddPromotedRefOwner_172fa0, RemovePromotedRefOwner_1730a0, unk00, RemoveReference_2bfe20, a_ref, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18, Slot19, Slot1A, Slot1B, Slot1C, Slot1D, Slot1E, Slot1F, Slot20, Slot21, Slot22, Slot23, Slot24, Slot25, Slot26, Slot27, Slot28, Slot29, Slot2A, Slot2B, Slot2C, Slot2D, Slot2E, Slot2F, Slot30, Slot31, Slot32, Slot33, Slot34, Slot35, Slot36, Slot37, Slot38, Slot39, Slot3A, Slot3B, Slot3C, Slot3D, Slot3E, Slot3F, Slot40, Slot41, Slot42, Slot43, Slot44, Slot45, Slot46, CanBePromoted, Slot48, Slot49, Slot4A, Slot4B, Slot4C, Slot4D, Slot4E, Slot4F, Slot50, Slot51, Slot52, Slot53, Slot54, Slot55, Slot56, Slot57, Slot58, Slot59, Slot5A, Slot5B, Slot5C, Slot5D, Slot5E, Slot5F, Slot60, Slot61, Slot62, Slot63, Slot64, Slot65, Slot66, Slot67, Slot68, Slot69, Slot6A, Slot6B, Slot6C, Slot6D, Slot6E, Slot6F, GetRefPersists_2e4ad0, SetRefPersists_2e4b20, a_persists, GetPermanentlyPersistent_2e4b10, IsPlayerCell_290e50, EnsureStartingPosition_2e7310, unk20, unk68, a_rhs, handle, GetActorHandle_687400, LoadForm_6160b0, UnloadForm_616430, a_arg2, unk000, gSaveLoadGame_3223e18, a_lock, lock, a_actor, owner, MoveElements_ce0980, a_array, a_data, a_to, a_from, a_count, a_itemSize, BSTArrayHeapAllocator, BSTArrayBase, a_index, elements, Add, index, Remove, Construct, gPromotedActorsLock_21a3e28, gPromotedActors_21a3e30, kPromotedChange, kActorFormType: GUESS(low)
// BSSpinLock::_owningThread, BSSpinLock::_lockCount: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); spelled owningThread and lockCount here, without the leading underscore
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_c_f4.cpp:208 resembles TESForm::IsCreated (not opened while drafting; only the name was seen, where another body of that file calls it, and nothing was adapted from this body; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_c_f4.cpp:252 resembles BGSSaveLoadGame::GetBit1 (not opened while drafting; only the name was seen, where another body of that file calls it, and nothing was adapted from this body; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_c_f4.cpp:253 resembles BGSSaveLoadGame::GetBit3 (not opened while drafting; only the name was seen, where another body of that file calls it, and nothing was adapted from this body; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141610000_c_f4.cpp:192 resembles SpinLockGuard::SpinLockGuard (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140ea9650.cpp:655 resembles SpinLockGuard::~SpinLockGuard (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>

#include "../../bscore/BSTArray_3aa130.h"

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

// A recursive spin lock: the thread that owns it and how often that thread holds it. The merged bscore/BSSpinLock.h
// declares Lock without the specification this unit needs.
class BSSpinLock
{
public:
    // noexcept: the exception data of both functions has no entry that covers this call. The spelling is a guess.
    void Lock(std::uint32_t a_pauses = 0) noexcept;  // callee at 0x1b4d80

    void Unlock()
    {
        _mm_lfence();  // reads before this point are finished before the owner is checked
        if (owningThread == GetCurrentThreadId()) {
            if (lockCount == 1) {
                owningThread = 0;
                _mm_mfence();  // the cleared owner is visible before the lock is free
                _InterlockedCompareExchange(&lockCount, 0, 1);  // the last hold ends in one step
            } else {
                _InterlockedDecrement(&lockCount);  // one of several holds ends
            }
        }
    }

    std::uint32_t owningThread;  // 00
    long lockCount;              // 04
};
static_assert(sizeof(BSSpinLock) == 0x8, "BSSpinLock size");

// Only the virtual functions this unit calls have their real names.
class TESForm
{
public:
    virtual ~TESForm();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void RemoveChange(std::uint32_t a_changeFlags);  // 0B

    void AddChange_1e5680(std::uint32_t a_changeFlags);
    bool IsCreated() const { return inGameFormFlags & 1; }

    void* sourceFiles;              // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t formType;          // 1A
    std::uint8_t unk1B[5];          // 1B
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");

class ExtraDataList
{
public:
    void AddPromotedRefOwner_172fa0(TESForm* a_owner);
    bool RemovePromotedRefOwner_1730a0(TESForm* a_owner);

    std::uint64_t unk00;  // 00
};

class TESObjectREFR;

class TESObjectCELL
{
public:
    void RemoveReference_2bfe20(TESObjectREFR* a_ref);

    std::uint8_t unk00[0x44];  // 00
    std::uint8_t cellState;    // 44
};
static_assert(offsetof(TESObjectCELL, cellState) == 0x44, "TESObjectCELL::cellState offset");

class TESObjectREFR : public TESForm
{
public:
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot3A();
    virtual void Slot3B();
    virtual void Slot3C();
    virtual void Slot3D();
    virtual void Slot3E();
    virtual void Slot3F();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual bool CanBePromoted();  // 47
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot4A();
    virtual void Slot4B();
    virtual void Slot4C();
    virtual void Slot4D();
    virtual void Slot4E();
    virtual void Slot4F();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual void Slot53();
    virtual void Slot54();
    virtual void Slot55();
    virtual void Slot56();
    virtual void Slot57();
    virtual void Slot58();
    virtual void Slot59();
    virtual void Slot5A();
    virtual void Slot5B();
    virtual void Slot5C();
    virtual void Slot5D();
    virtual void Slot5E();
    virtual void Slot5F();
    virtual void Slot60();
    virtual void Slot61();
    virtual void Slot62();
    virtual void Slot63();
    virtual void Slot64();
    virtual void Slot65();
    virtual void Slot66();
    virtual void Slot67();
    virtual void Slot68();
    virtual void Slot69();
    virtual void Slot6A();
    virtual void Slot6B();
    virtual void Slot6C();
    virtual void Slot6D();
    virtual void Slot6E();
    virtual void Slot6F();
    virtual void* GetCurrent3D();  // 70

    bool GetRefPersists_2e4ad0() const;
    void SetRefPersists_2e4b20(bool a_persists);
    bool GetPermanentlyPersistent_2e4b10() const;
    bool IsPlayerCell_290e50() const;
    void EnsureStartingPosition_2e7310();

    std::uint8_t unk20[0x40];    // 20
    TESObjectCELL* parentCell;   // 60
    std::uint64_t unk68;         // 68
    ExtraDataList extraList;     // 70
};
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");

class ActorHandle
{
public:
    ActorHandle() : handle(0) {}
    ActorHandle(const ActorHandle& a_rhs) : handle(a_rhs.handle) {}

    bool operator==(const ActorHandle& a_rhs) const { return handle == a_rhs.handle; }

    std::uint32_t handle;  // 00
};

class Actor : public TESObjectREFR
{
public:
    ActorHandle GetActorHandle_687400();
};

class BGSSaveLoadGame
{
public:
    bool LoadForm_6160b0(TESForm* a_form);
    void UnloadForm_616430(TESForm* a_form, bool a_arg2);

    bool GetBit1() const { return (flags >> 1) & 1; }
    bool GetBit3() const { return (flags >> 3) & 1; }

    std::uint8_t unk000[0x340];  // 000
    std::uint32_t flags;         // 340
};
static_assert(offsetof(BGSSaveLoadGame, flags) == 0x340, "BGSSaveLoadGame::flags offset");

extern BGSSaveLoadGame* gSaveLoadGame_3223e18;

// Holds a spin lock while it exists.
class SpinLockGuard
{
public:
    explicit SpinLockGuard(BSSpinLock& a_lock) : lock(&a_lock) { lock->Lock(); }
    ~SpinLockGuard() { lock->Unlock(); }

    BSSpinLock* lock;  // 00
};

// An actor and the form that wants it kept in memory.
struct PromotedActor
{
    PromotedActor(ActorHandle a_actor, TESForm* a_owner) : actor(a_actor), owner(a_owner) {}

    ActorHandle actor;  // 00
    TESForm* owner;     // 08
};
static_assert(sizeof(PromotedActor) == 0x10, "PromotedActor size");

// Moves elements inside the block of an array.
void MoveElements_ce0980(BSTArrayBase* a_array, void* a_data, std::uint32_t a_to, std::uint32_t a_from, std::uint32_t a_count,
                         std::uint32_t a_itemSize);

class PromotedActorArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    PromotedActor& operator[](std::uint32_t a_index)
    {
        PromotedActor* elements = static_cast<PromotedActor*>(pBuffer);
        return elements[a_index];
    }

    void Add(const ActorHandle& a_actor, TESForm* a_owner)
    {
        const std::uint32_t index =
            AddUninitialized(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(this), iAllocSize, sizeof(PromotedActor));
        if (index != 0xFFFFFFFF) {
            Construct(index, a_actor, a_owner);
        }
    }

    void Remove(std::uint32_t a_index)
    {
        if (iSize == 1) {
            if (pBuffer) {
                iSize = 0;
            }
        } else {
            MoveElements_ce0980(this, pBuffer, a_index, a_index + 1, iSize - a_index - 1, sizeof(PromotedActor));
            --iSize;
        }
    }

private:
    void Construct(std::uint32_t a_index, ActorHandle a_actor, TESForm* a_owner)
    {
        new (static_cast<PromotedActor*>(pBuffer) + a_index) PromotedActor(a_actor, a_owner);
    }
};

extern BSSpinLock gPromotedActorsLock_21a3e28;
extern PromotedActorArray gPromotedActors_21a3e30;

// Keeps references that scripts and quests hold in memory for as long as they are needed.
class BGSDynamicPersistenceManager
{
public:
    bool PromoteReference(TESObjectREFR* a_ref, TESForm* a_owner);                       // compared: 0x2049c0
    bool DemoteReference(TESObjectREFR* a_ref, TESForm* a_owner, bool a_allowActors);  // compared: 0x204ba0
};

// The change flag of a reference that was promoted, and the form type of an actor.
constexpr std::uint32_t kPromotedChange = 1 << 25;
constexpr std::uint8_t kActorFormType = 0x3E;
