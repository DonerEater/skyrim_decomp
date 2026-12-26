// Source exposure: mixed (community declarations via skyrim_shared/refs/BSPointerHandleSmartPointer.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSHandleRefObject, NiPointer, BSPointerHandleSmartPointer, BSPointerHandle, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from the shared header
// TESForm_73cf80, TESObjectREFR_73cf80, Actor_73cf80: STANDIN GUESS(low); placeholders for the engine form, reference and actor classes, only the layout the compared code needs is declared
// TESForm_73cf80::unk08: GUESS(low)
// ActorHandleManager_18ff80, ActorHandleManager_18ff80::value_type, ActorHandleManager_18ff80::GetSmartPointer, ActorPointer_18ff80, a_handle, a_out: STANDIN GUESS(low); the actor lookup at 0x18ff80
// MountInteraction_73cf80, Function73cf80, Function78c890, Function78d580, Function73d5e0, IncRefCount, refCount, unk0C, refHandle, actorHandle, kResultNone, kResultQueued, a_mount, a_actor: STANDIN GUESS(low)
// InteractionPointer_73cf80, ptr, interaction, a_interaction: STANDIN GUESS(low); holds a reference to an interaction for its lifetime
// InteractionQueue_788650, Add, g_unk_219e570: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

#include "../refs/BSPointerHandleSmartPointer.h"

class TESForm_73cf80
{
public:
    virtual ~TESForm_73cf80();

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm_73cf80) == 0x20, "TESForm_73cf80 size");

class TESObjectREFR_73cf80 : public TESForm_73cf80, public BSHandleRefObject
{
};

class Actor_73cf80 : public TESObjectREFR_73cf80
{
};

class ActorHandleManager_18ff80
{
public:
    using value_type = Actor_73cf80;

    static bool GetSmartPointer(const BSPointerHandle<Actor_73cf80>& a_handle, NiPointer<Actor_73cf80>& a_out);
};
using ActorPointer_18ff80 = BSPointerHandleSmartPointer<ActorHandleManager_18ff80>;

class MountInteraction_73cf80
{
public:
    static constexpr std::uint32_t kResultQueued = 1;
    static constexpr std::uint32_t kResultNone = 2;

    virtual ~MountInteraction_73cf80();  // 00

    void IncRefCount()
    {
        // the count is shared across threads
        _InterlockedIncrement(&refCount);
    }

    std::uint32_t Function73cf80();
    // Finds the actor of the reference this interaction names; false when it is not an actor (skyrim_shared/refs/HandleOwner78c890_78c890.h).
    bool          Function78c890(NiPointer<Actor_73cf80>& a_mount);
    // Whether the 3D of that reference is loaded (skyrim_shared/refs/HandleOwner78d580_78d580.h).
    bool          Function78d580();
    std::uint32_t Function73d5e0(NiPointer<Actor_73cf80>& a_actor, NiPointer<Actor_73cf80>& a_mount);

    long                   refCount;     // 08
    std::uint32_t          unk0C;        // 0C
    ObjectRefHandle        refHandle;    // 10; the reference that Function78c890 looks up
    BSPointerHandle<Actor_73cf80> actorHandle;  // 14
};
static_assert(offsetof(MountInteraction_73cf80, actorHandle) == 0x14, "MountInteraction_73cf80 actorHandle offset");

class InteractionPointer_73cf80
{
public:
    explicit InteractionPointer_73cf80(MountInteraction_73cf80* a_interaction) : ptr(a_interaction)
    {
        if (ptr) {
            ptr->IncRefCount();
        }
    }

    ~InteractionPointer_73cf80()
    {
        MountInteraction_73cf80* const interaction = ptr;
        // the count is shared across threads
        if (interaction && _InterlockedDecrement(&interaction->refCount) == 0) {
            delete interaction;
        }
    }

    MountInteraction_73cf80* ptr;  // 00
};

class InteractionQueue_788650
{
public:
    void Add(const InteractionPointer_73cf80& a_interaction);
};

extern InteractionQueue_788650* g_unk_219e570;
