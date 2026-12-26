// Source exposure: mixed (the pinned image listing; community headers; sibling sources; CrashLogger PDB names through the shared headers).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: InitScripts and IsDeleted from f4blk_1403f0000_d_f4.cpp:640 (CC0-1.0); GetContainer from the merged unit skyrim_shared/refs/TESObjectREFR.cpp; the shared headers name theirs
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403f0000_d_f4.cpp:640
// TESObjectREFR, TESContainer, TESObjectCONT, TESInitScriptEvent, ScriptEventSourceHolder, BSTEventSource: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// objectInitialized, ScriptEventSourceHolder::GetSingleton, SendEvent, a_event: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::InitScripts, SendInitScript: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSSpinLock, _owningThread, _lockCount, BSTEventSink, sinks, pendingRegisters, pendingUnregisters, lock, notifying: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// initScriptEvent, a_ref, holder, event, base, unk00, kDeletedFlag: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_301750.h"
#include "TESObjectREFR_180a90.h"
#include "../actors/TESActorBase_2e7400.h"
#include "../inventory/InventoryChanges_2e6870.h"

// Tells listeners that the scripts of a reference should start.
struct TESInitScriptEvent
{
    NiPointer<TESObjectREFR> objectInitialized;  // 00
};

class BSSpinLock
{
public:
    std::uint32_t _owningThread;  // 00
    std::uint32_t _lockCount;     // 04
};

// Hands an event to everyone who asked for it.
template <class Event>
class BSTEventSource
{
public:
    void SendEvent(const Event* a_event);  // callee at 0x2fb050

    BSTArray<BSTEventSink<Event>*> sinks;               // 00
    BSTArray<BSTEventSink<Event>*> pendingRegisters;    // 18
    BSTArray<BSTEventSink<Event>*> pendingUnregisters;  // 30
    BSSpinLock                     lock;                // 48
    bool                           notifying;           // 50
};
static_assert(sizeof(BSTEventSource<TESInitScriptEvent>) == 0x58, "BSTEventSource size");

// Partial view of the object that holds the event sources of the script system.
class ScriptEventSourceHolder
{
public:
    static ScriptEventSourceHolder* GetSingleton();  // callee at 0x1da8f0

    std::uint64_t                      unk00[198];       // 000
    BSTEventSource<TESInitScriptEvent> initScriptEvent;  // 630
};
static_assert(offsetof(ScriptEventSourceHolder, initScriptEvent) == 0x630, "ScriptEventSourceHolder::initScriptEvent offset");

// Sends the event that starts the scripts of a reference.
inline void SendInitScript(const NiPointer<TESObjectREFR>& a_ref)
{
    ScriptEventSourceHolder* holder = ScriptEventSourceHolder::GetSingleton();
    const TESInitScriptEvent event{ a_ref };
    holder->initScriptEvent.SendEvent(&event);
}

// Partial view of a container form: the bases after the items are left out.
class TESObjectCONT : public TESBoundAnimObject, public TESContainer
{
};

constexpr std::uint32_t kDeletedFlag = 1 << 5;

// Whether the reference is marked as deleted.
inline bool TESObjectREFR::IsDeleted() const
{
    return (formFlags & kDeletedFlag) != 0;
}

// The container part of the base form, if it has one.
inline TESContainer* TESObjectREFR::GetContainer() const
{
    TESBoundObject* base = data.objectReference;
    if (base) {
        switch (base->formType) {
        case FormType::NPC:
            return static_cast<TESNPC*>(base);
        case FormType::Container:
            return static_cast<TESObjectCONT*>(base);
        default:
            break;
        }
    }
    return nullptr;
}
