// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESObjectREFR, Actor: STANDIN EXE_RTTI
// BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// Owner_560e30, HandleOrPtr_560e30, ActorLookup_560e30: GUESS(low) STANDIN
// Function560e30, Call856160, Call81aef0: GUESS(low)
// TESForm::unk08, Owner_560e30::Prep_562740, Owner_560e30::GetActor, Owner_560e30::field00, Owner_560e30::field08, Owner_560e30::unk10, Owner_560e30::handle28, Owner_560e30::unk2C, Owner_560e30::flagC8, Owner_560e30::actorD0: GUESS(low)
// HandleOrPtr_560e30::handle, HandleOrPtr_560e30::ptr, ActorLookup_560e30::ref, ActorLookup_560e30::raw: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

class TESForm
{
public:
    virtual ~TESForm();

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm stand-in size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    ~TESObjectREFR() override;
};

class Actor : public TESObjectREFR
{
public:
    ~Actor() override;
};

struct HandleOrPtr_560e30
{
    BSPointerHandle<Actor> handle;  // 00
    Actor*                 ptr;     // 08
};
static_assert(sizeof(HandleOrPtr_560e30) == 0x10, "HandleOrPtr_560e30 size");

struct ActorLookup_560e30
{
    explicit ActorLookup_560e30(const HandleOrPtr_560e30& src)
        : ref()
    {
        if (src.handle.handle != 0u) {
            BSPointerHandleManagerInterface<Actor>::GetSmartPointer(src.handle, ref);
            raw = ref.get();
        } else {
            raw = src.ptr;
        }
    }

    NiPointer<Actor> ref;  // 00
    Actor*           raw;  // 08
};
static_assert(sizeof(ActorLookup_560e30) == 0x10, "ActorLookup_560e30 size");

struct Owner_560e30
{
    void Prep_562740(void* arg);  // external callee: 0x562740

    ActorLookup_560e30 GetActor() const
    {
        Actor*                 ptr;
        BSPointerHandle<Actor> handle;
        if (flagC8 != 0u) {
            ptr = actorD0;
            handle.handle = 0u;
        } else {
            handle = handle28;
            ptr = nullptr;
        }
        HandleOrPtr_560e30 src{ handle, ptr };
        return ActorLookup_560e30(src);
    }

    void*                  field00;       // 00
    void*                  field08;       // 08
    std::uint8_t           unk10[0x18];   // 10
    BSPointerHandle<Actor> handle28;      // 28
    std::uint8_t           unk2C[0x9C];   // 2C
    std::uint32_t          flagC8;        // C8
    Actor*                 actorD0;       // D0
};
static_assert(offsetof(Owner_560e30, field08) == 0x08, "Owner_560e30::field08 offset");
static_assert(offsetof(Owner_560e30, handle28) == 0x28, "Owner_560e30::handle28 offset");
static_assert(offsetof(Owner_560e30, flagC8) == 0xC8, "Owner_560e30::flagC8 offset");
static_assert(offsetof(Owner_560e30, actorD0) == 0xD0, "Owner_560e30::actorD0 offset");

void Call856160(void* field08, void* arg2, float zero);       // external callee: 0x856160
void Call81aef0(void* field00, Actor* actor, void* arg2);     // external callee: 0x81aef0

void Function560e30(Owner_560e30* self, void* arg2);          // compared: 0x560e30
