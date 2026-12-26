// Source exposure: mixed (community declarations; CrashLogger PDB declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatInventoryItemMagic, CombatInventoryItemMagic::CheckBusy: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatInventoryItem::CalculateScore, CombatInventoryItem::Clone, CombatInventoryItem::CheckBusy, a_controller: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared on CombatInventoryItemMagic because the shared header CombatInventoryItem.h stops at slot 0B, as in the merged CombatInventoryItemShield_82df60.h; slot 0E checked against the CombatInventoryItemMagic vftable
// TESForm, TESObjectREFR, Actor, ActorHandle, MagicItem, MagicCaster, MagicCaster::currentSpell, MagicCaster::GetCastingSource, MagicSystem::CastingSource, MagicSystem::CastingSource::kRightHand, TESObjectREFR::GetMagicCaster: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); GetMagicCaster is slot 5C and GetCastingSource slot 15 there; only the members the compared code uses are declared
// Actor::GetIsDualCasting: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSEquipSlot, BGSEquipSlot::Function1536e0: GUESS(low); the merged unit skyrim_shared/forms/BGSEquipSlot_1536e0.h uses the same names
// CombatController, CombatController::attackerHandle, CombatController::handleCount, CombatController::cachedAttacker: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the PDB types the cached actor as NiPointer<Actor>, read here as a plain pointer because the compared code takes no reference
// CombatController::unk00, CombatController::unk2C, CombatController::GetAttackerRef, CombatActorRef, CombatActorRef::handle, CombatActorRef::actor, CombatActorLock, CombatActorLock::hold, CombatActorLock::actor, a_source, TESForm::unk08, TESObjectREFR::Slot01..Slot5B, MagicCaster::Slot00..Slot14, MagicCaster::unk08: STANDIN GUESS(low); the lock and controller follow the shared header CombatActorRef.h, whose Actor cannot gain the slot this function calls
// BSPointerHandleManagerInterface, NiPointer, BSPointerHandle, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../skyrim_shared/refs/BSPointerHandleLookup.h"
#include "CombatInventoryItem.h"

class MagicItem;

namespace MagicSystem
{
    enum class CastingSource : std::uint32_t
    {
        kRightHand = 1
    };
}

class MagicCaster
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual MagicSystem::CastingSource GetCastingSource() const;  // 15

    std::uint8_t unk08[0x20];  // 08
    MagicItem*   currentSpell;  // 28
};
static_assert(offsetof(MagicCaster, currentSpell) == 0x28, "MagicCaster::currentSpell offset");

class TESForm
{
public:
    virtual ~TESForm();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot2A();  // 2A
    virtual void Slot2B();  // 2B
    virtual void Slot2C();  // 2C
    virtual void Slot2D();  // 2D
    virtual void Slot2E();  // 2E
    virtual void Slot2F();  // 2F
    virtual void Slot30();  // 30
    virtual void Slot31();  // 31
    virtual void Slot32();  // 32
    virtual void Slot33();  // 33
    virtual void Slot34();  // 34
    virtual void Slot35();  // 35
    virtual void Slot36();  // 36
    virtual void Slot37();  // 37
    virtual void Slot38();  // 38
    virtual void Slot39();  // 39
    virtual void Slot3A();  // 3A
    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D
    virtual void Slot3E();  // 3E
    virtual void Slot3F();  // 3F
    virtual void Slot40();  // 40
    virtual void Slot41();  // 41
    virtual void Slot42();  // 42
    virtual void Slot43();  // 43
    virtual void Slot44();  // 44
    virtual void Slot45();  // 45
    virtual void Slot46();  // 46
    virtual void Slot47();  // 47
    virtual void Slot48();  // 48
    virtual void Slot49();  // 49
    virtual void Slot4A();  // 4A
    virtual void Slot4B();  // 4B
    virtual void Slot4C();  // 4C
    virtual void Slot4D();  // 4D
    virtual void Slot4E();  // 4E
    virtual void Slot4F();  // 4F
    virtual void Slot50();  // 50
    virtual void Slot51();  // 51
    virtual void Slot52();  // 52
    virtual void Slot53();  // 53
    virtual void Slot54();  // 54
    virtual void Slot55();  // 55
    virtual void Slot56();  // 56
    virtual void Slot57();  // 57
    virtual void Slot58();  // 58
    virtual void Slot59();  // 59
    virtual void Slot5A();  // 5A
    virtual void Slot5B();  // 5B
    virtual MagicCaster* GetMagicCaster(MagicSystem::CastingSource a_source);  // 5C

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

class Actor : public TESObjectREFR
{
public:
    bool GetIsDualCasting() const;  // compared callee: 0x6d6b30
};

using ActorHandle = BSPointerHandle<Actor>;

class BGSEquipSlot
{
public:
    std::uint32_t Function1536e0() const;  // compared callee: 0x1536e0
};

// An actor named either by handle or, when the combat controller caches its actors, by pointer.
struct CombatActorRef
{
    std::uint32_t handle;  // 00
    Actor*        actor;   // 08
};

// Holds the actor a CombatActorRef names for as long as the lock lives.
struct CombatActorLock
{
    explicit CombatActorLock(const CombatActorRef& a_ref)
    {
        if (a_ref.handle) {
            BSPointerHandleManagerInterface<Actor>::GetSmartPointer(reinterpret_cast<const ActorHandle&>(a_ref.handle), hold);
            actor = hold.get();
        } else {
            actor = a_ref.actor;
        }
    }

    NiPointer<Actor> hold;   // 00
    Actor*           actor;  // 08
};

class CombatController
{
public:
    // The cached pointer is used while handleCount is non-zero, the handle otherwise.
    CombatActorRef GetAttackerRef() const
    {
        std::uint32_t handle;
        Actor*        actor;
        if (handleCount) {
            actor = cachedAttacker;
            handle = 0;
        } else {
            handle = attackerHandle.handle;
            actor = nullptr;
        }
        CombatActorRef ref;
        ref.handle = handle;
        ref.actor = actor;
        return ref;
    }

    std::uint8_t  unk00[0x28];     // 00
    ActorHandle   attackerHandle;  // 28
    std::uint8_t  unk2C[0x9C];     // 2C
    std::uint32_t handleCount;     // C8
    Actor*        cachedAttacker;  // D0
};
static_assert(offsetof(CombatController, attackerHandle) == 0x28, "CombatController::attackerHandle offset");
static_assert(offsetof(CombatController, handleCount) == 0xC8, "CombatController::handleCount offset");
static_assert(offsetof(CombatController, cachedAttacker) == 0xD0, "CombatController::cachedAttacker offset");

class CombatInventoryItemMagic : public CombatInventoryItem
{
public:
    // CommonLibSSE-NG declares slots 0C to 0E on CombatInventoryItem; the shared header CombatInventoryItem.h
    // stops at 0B, so they are declared here to give CheckBusy its slot.
    virtual float                CalculateScore(CombatController* a_controller);  // 0C
    virtual CombatInventoryItem* Clone();                                         // 0D
    virtual bool                 CheckBusy(CombatController* a_controller);       // 0E
};
