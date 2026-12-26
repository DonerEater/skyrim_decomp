// Source exposure: mixed (the pinned image listing; skyrim_shared/refs/BSPointerHandleLookup.h).
// Code origin: original reconstruction from the pinned image listing; uses BSPointerHandleLookup from skyrim_shared/refs/BSPointerHandleLookup.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleManagerInterface: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// Function827cd0, GetItemInfo1d7470, FormBase_827cd0, Actor_827cd0, ActorHandlePair_827cd0, CachedActor_827cd0, MagicItem_827cd0, SkillChecker_827cd0, Controller_827cd0, Inventory_827cd0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

struct FormBase_827cd0
{
    virtual ~FormBase_827cd0();

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};
static_assert(sizeof(FormBase_827cd0) == 0x20, "FormBase_827cd0 size");

struct Actor_827cd0 : public FormBase_827cd0, public BSHandleRefObject
{
};

struct Controller_827cd0;

struct ActorHandlePair_827cd0
{
    inline explicit ActorHandlePair_827cd0(const Controller_827cd0* a_controller);

    BSPointerHandle<Actor_827cd0> handle00;  // 00
    Actor_827cd0*                 ptr08;     // 08
};
static_assert(sizeof(ActorHandlePair_827cd0) == 0x10, "ActorHandlePair_827cd0 size");

struct CachedActor_827cd0
{
    // Resolves the handle pair to either an owned lookup reference or the cached raw pointer.
    inline explicit CachedActor_827cd0(const ActorHandlePair_827cd0& a_pair) : owned00()
    {
        if (a_pair.handle00.handle != 0u) {
            BSPointerHandleManagerInterface<Actor_827cd0>::GetSmartPointer(a_pair.handle00, owned00);
            ptr08 = owned00.get();
        } else {
            ptr08 = a_pair.ptr08;
        }
    }

    NiPointer<Actor_827cd0> owned00;  // 00
    Actor_827cd0*           ptr08;    // 08
};
static_assert(sizeof(CachedActor_827cd0) == 0x10, "CachedActor_827cd0 size");

struct MagicItem_827cd0
{
    virtual void Slot000(); virtual void Slot008(); virtual void Slot010(); virtual void Slot018();
    virtual void Slot020(); virtual void Slot028(); virtual void Slot030(); virtual void Slot038();
    virtual void Slot040(); virtual void Slot048(); virtual void Slot050(); virtual void Slot058();
    virtual void Slot060(); virtual void Slot068(); virtual void Slot070(); virtual void Slot078();
    virtual void Slot080(); virtual void Slot088(); virtual void Slot090(); virtual void Slot098();
    virtual void Slot0A0(); virtual void Slot0A8(); virtual void Slot0B0(); virtual void Slot0B8();
    virtual void Slot0C0(); virtual void Slot0C8(); virtual void Slot0D0(); virtual void Slot0D8();
    virtual void Slot0E0(); virtual void Slot0E8(); virtual void Slot0F0(); virtual void Slot0F8();
    virtual void Slot100(); virtual void Slot108(); virtual void Slot110(); virtual void Slot118();
    virtual void Slot120(); virtual void Slot128(); virtual void Slot130(); virtual void Slot138();
    virtual void Slot140(); virtual void Slot148(); virtual void Slot150(); virtual void Slot158();
    virtual void Slot160(); virtual void Slot168(); virtual void Slot170(); virtual void Slot178();
    virtual void Slot180(); virtual void Slot188(); virtual void Slot190(); virtual void Slot198();
    virtual void Slot1A0(); virtual void Slot1A8(); virtual void Slot1B0(); virtual void Slot1B8();
    virtual void Slot1C0(); virtual void Slot1C8(); virtual void Slot1D0(); virtual void Slot1D8();
    virtual void Slot1E0(); virtual void Slot1E8(); virtual void Slot1F0(); virtual void Slot1F8();
    virtual void Slot200(); virtual void Slot208(); virtual void Slot210(); virtual void Slot218();
    virtual void Slot220(); virtual void Slot228(); virtual void Slot230(); virtual void Slot238();
    virtual void Slot240(); virtual void Slot248(); virtual void Slot250(); virtual void Slot258();
    virtual void Slot260(); virtual void Slot268(); virtual void Slot270(); virtual void Slot278();
    virtual void Slot280(); virtual void Slot288(); virtual void Slot290();
    virtual std::uint32_t GetMagicType();  // slot 0x53 (+0x298)
};

void* GetItemInfo1d7470(MagicItem_827cd0* a_item);  // callee: 0x1d7470

struct SkillChecker_827cd0
{
    SkillChecker_827cd0(Actor_827cd0* a_actor, MagicItem_827cd0* a_item);  // callee: 0x833340
    // Virtual empty destructor restoring the checker vtable.
    virtual ~SkillChecker_827cd0() {}

    bool CheckValid();  // callee: 0x8333e0

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
};
static_assert(sizeof(SkillChecker_827cd0) == 0x28, "SkillChecker_827cd0 size");

struct Controller_827cd0
{
    std::uint64_t unk00[5];       // 00
    std::uint32_t actorHandle28;  // 28
    std::uint32_t unk2C;          // 2C
    std::uint64_t unk30[19];      // 30
    std::uint32_t flagC8;         // C8
    std::uint32_t unkCC;          // CC
    Actor_827cd0* cachedActorD0;  // D0
};
static_assert(offsetof(Controller_827cd0, actorHandle28) == 0x28, "Controller_827cd0::actorHandle28 offset");
static_assert(offsetof(Controller_827cd0, flagC8) == 0xC8, "Controller_827cd0::flagC8 offset");
static_assert(offsetof(Controller_827cd0, cachedActorD0) == 0xD0, "Controller_827cd0::cachedActorD0 offset");

// Captures either the cached actor pointer when active or its actor handle.
inline ActorHandlePair_827cd0::ActorHandlePair_827cd0(const Controller_827cd0* a_controller)
{
    std::uint32_t h;
    Actor_827cd0* p;
    if (a_controller->flagC8 != 0u) {
        p = a_controller->cachedActorD0;
        h = 0u;
    } else {
        h = a_controller->actorHandle28;
        p = nullptr;
    }
    handle00.handle = h;
    ptr08 = p;
}

struct Inventory_827cd0
{
    bool  CanUse825220(void* a_info);                                                                  // callee: 0x825220
    void* AddEntry828180(std::uint32_t a_slot, MagicItem_827cd0* a_item1, MagicItem_827cd0* a_item2);  // callee: 0x828180
    bool  Register8269a0(void* a_entry, void* a_info);                                                 // callee: 0x8269a0

    Controller_827cd0* controller00;  // 00
};

bool Function827cd0(Inventory_827cd0* a_self, MagicItem_827cd0* a_item);  // compared: 0x827cd0
