// Source exposure: mixed (community declarations via skyrim_shared/refs/BSPointerHandleLookup.h; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatController_82e9f0::attackerHandle, CombatController_82e9f0::handleCount, CombatController_82e9f0::cachedAttacker: CRASHLOGGER_PDB(59818@2026.10.24); offsets 0x28, 0xC8 and 0xD0 as in reconstruction/generated/crashlogger_pdb/types/CombatController.h
// CombatController_82e9f0: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; the class whose layout the fields follow, with the unit suffix; a partial view
// CombatInventoryItemMagic_82e9f0: GUESS(low) STANDIN; named after the neighbouring CombatInventoryItemMagic code, owner of the compared function only
// CombatInventoryItemMagic_82e9f0::Function82e9f0, CombatController_82e9f0::GetAttackerRef, CombatController_82e9f0::Function82eaf0, CombatController_82e9f0::unk00, CombatController_82e9f0::unk2C, CombatController_82e9f0::unkCC: GUESS(low)
// TESForm_82e9f0, TESForm_82e9f0::unk08, Actor_82e9f0, Actor_82e9f0::Function86aca0, MagicItem_82e9f0, ActorHandle_82e9f0, ActorRef_82e9f0, ActorRef_82e9f0::handle, ActorRef_82e9f0::cached, ResolvedActor_82e9f0, ResolvedActor_82e9f0::held, ResolvedActor_82e9f0::actor: GUESS(low) STANDIN
// a_controller, a_magic, a_kind, a_ref, handle, cached, ref, a_first, a_second, a_extra, a_value: GUESS(low)
// BSPointerHandleManagerInterface, NiPointer, BSPointerHandle, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class MagicItem_82e9f0;

class TESForm_82e9f0
{
public:
    virtual ~TESForm_82e9f0();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm_82e9f0) == 0x20, "TESForm_82e9f0 size");

class Actor_82e9f0 : public TESForm_82e9f0, public BSHandleRefObject
{
public:
    float Function86aca0(MagicItem_82e9f0* a_magic, float* a_first, float* a_second, void* a_extra);
};

using ActorHandle_82e9f0 = BSPointerHandle<Actor_82e9f0>;

// Names an actor either by handle or by a pointer the controller keeps.
struct ActorRef_82e9f0
{
    ActorHandle_82e9f0 handle;  // 00
    Actor_82e9f0*      cached;  // 08
};

// The actor a reference names, held for as long as this object lives when it came from the handle.
class ResolvedActor_82e9f0
{
public:
    explicit ResolvedActor_82e9f0(const ActorRef_82e9f0& a_ref)
    {
        if (a_ref.handle.handle) {
            BSPointerHandleManagerInterface<Actor_82e9f0>::GetSmartPointer(a_ref.handle, held);
            actor = held.get();
        } else {
            actor = a_ref.cached;
        }
    }

    Actor_82e9f0* get() const { return actor; }

private:
    NiPointer<Actor_82e9f0> held;   // 00
    Actor_82e9f0*           actor;  // 08
};

class CombatController_82e9f0
{
public:
    // The attacker: the cached pointer while handles are counted, otherwise the attacker's handle.
    ActorRef_82e9f0 GetAttackerRef() const
    {
        ActorHandle_82e9f0 handle;
        Actor_82e9f0*      cached;
        if (handleCount) {
            cached = cachedAttacker;
            handle.handle = 0;
        } else {
            handle = attackerHandle;
            cached = nullptr;
        }
        const ActorRef_82e9f0 ref = { handle, cached };
        return ref;
    }

    float Function82eaf0(MagicItem_82e9f0* a_magic, std::int32_t a_kind, float a_value);

    std::uint8_t       unk00[0x28];     // 00
    ActorHandle_82e9f0 attackerHandle;  // 28
    std::uint8_t       unk2C[0x9C];     // 2C
    std::uint32_t      handleCount;     // C8
    std::uint32_t      unkCC;           // CC
    Actor_82e9f0*      cachedAttacker;  // D0
};
static_assert(offsetof(CombatController_82e9f0, attackerHandle) == 0x28, "CombatController_82e9f0::attackerHandle offset");
static_assert(offsetof(CombatController_82e9f0, handleCount) == 0xC8, "CombatController_82e9f0::handleCount offset");
static_assert(offsetof(CombatController_82e9f0, cachedAttacker) == 0xD0, "CombatController_82e9f0::cachedAttacker offset");

class CombatInventoryItemMagic_82e9f0
{
public:
    static float Function82e9f0(CombatController_82e9f0* a_controller, MagicItem_82e9f0* a_magic, std::int32_t a_kind);  // compared: 0x82e9f0
};
