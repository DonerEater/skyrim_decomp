// Source exposure: mixed (community declarations via skyrim_shared/refs/BSPointerHandleLookup.h; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatController_836750::attackerHandle, CombatController_836750::handleCount, CombatController_836750::cachedAttacker: CRASHLOGGER_PDB(59818@2026.10.24); offsets 0x28, 0xC8 and 0xD0 as in reconstruction/generated/crashlogger_pdb/types/CombatController.h
// CombatController_836750: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; the class whose layout the fields follow, with the unit suffix; a partial view
// CombatInventoryItemMagic_836750::GetMagic: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 0x16 as in RE/C/CombatInventoryItemMagic.h
// CombatMagicCasterLight_836750, CombatInventoryItemMagic_836750: GUESS(low) STANDIN; named after the neighbouring CombatMagicCasterLight code and the community class whose slot 0x16 the body calls, with the unit suffix
// CombatMagicCasterLight_836750::Function836750, CombatController_836750::GetAttackerRef, CombatController_836750::Function561300, CombatController_836750::Function561310, CombatController_836750::Function833660, CombatController_836750::unk00, CombatController_836750::unk2C, CombatController_836750::unkCC, CombatInventoryItemMagic_836750::Slot01 to CombatInventoryItemMagic_836750::Slot15: GUESS(low)
// TESForm_836750, TESForm_836750::unk08, Actor_836750, Actor_836750::Function8338f0, Actor_836750::Function691050, MagicItem_836750, ActorHandle_836750, ActorRef_836750, ActorRef_836750::handle, ActorRef_836750::cached, ResolvedActor_836750, ResolvedActor_836750::held, ResolvedActor_836750::actor: GUESS(low) STANDIN
// a_controller, a_item, a_magic, a_ref, handle, cached, ref: GUESS(low)
// BSPointerHandleManagerInterface, NiPointer, BSPointerHandle, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class MagicItem_836750;

// The combat inventory entry for a spell; only its magic item is read.
class CombatInventoryItemMagic_836750
{
public:
    virtual ~CombatInventoryItemMagic_836750();  // 00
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
    virtual MagicItem_836750* GetMagic();  // 16
};

class TESForm_836750
{
public:
    virtual ~TESForm_836750();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm_836750) == 0x20, "TESForm_836750 size");

class Actor_836750 : public TESForm_836750, public BSHandleRefObject
{
public:
    bool Function8338f0(MagicItem_836750* a_magic);
    bool Function691050();
};

using ActorHandle_836750 = BSPointerHandle<Actor_836750>;

// Names an actor either by handle or by a pointer the controller keeps.
struct ActorRef_836750
{
    ActorHandle_836750 handle;  // 00
    Actor_836750*      cached;  // 08
};

// The actor a reference names, held for as long as this object lives when it came from the handle.
class ResolvedActor_836750
{
public:
    explicit ResolvedActor_836750(const ActorRef_836750& a_ref)
    {
        if (a_ref.handle.handle) {
            BSPointerHandleManagerInterface<Actor_836750>::GetSmartPointer(a_ref.handle, held);
            actor = held.get();
        } else {
            actor = a_ref.cached;
        }
    }

    Actor_836750* get() const { return actor; }

private:
    NiPointer<Actor_836750> held;   // 00
    Actor_836750*           actor;  // 08
};

class CombatController_836750
{
public:
    // The attacker: the cached pointer while handles are counted, otherwise the attacker's handle.
    ActorRef_836750 GetAttackerRef() const
    {
        ActorHandle_836750 handle;
        Actor_836750*      cached;
        if (handleCount) {
            cached = cachedAttacker;
            handle.handle = 0;
        } else {
            handle = attackerHandle;
            cached = nullptr;
        }
        const ActorRef_836750 ref = { handle, cached };
        return ref;
    }

    bool Function561300() const;
    bool Function561310() const;
    bool Function833660(CombatInventoryItemMagic_836750* a_item);

    std::uint8_t       unk00[0x28];     // 00
    ActorHandle_836750 attackerHandle;  // 28
    std::uint8_t       unk2C[0x9C];     // 2C
    std::uint32_t      handleCount;     // C8
    std::uint32_t      unkCC;           // CC
    Actor_836750*      cachedAttacker;  // D0
};
static_assert(offsetof(CombatController_836750, attackerHandle) == 0x28, "CombatController_836750::attackerHandle offset");
static_assert(offsetof(CombatController_836750, handleCount) == 0xC8, "CombatController_836750::handleCount offset");
static_assert(offsetof(CombatController_836750, cachedAttacker) == 0xD0, "CombatController_836750::cachedAttacker offset");

class CombatMagicCasterLight_836750
{
public:
    static bool Function836750(CombatController_836750* a_controller, CombatInventoryItemMagic_836750* a_item);  // compared: 0x836750
};
