// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling source names through the included merged header; the image's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the factory lookup and the state classes follow skyrim/ai/BGSProcedureTreeSimultaneousExecState_48c280 (open pull request 4603 at commit b1d25081d4, same contributor, MIT), the location class skyrim/ai/BGSProcedureUseMagicExecState_490860.h (open pull request 4546 at commit ec0ebcb349, same contributor, MIT); HandleOf follows the merged bsscript/ConsoleFunctions_372630.h, ReadFormAs the merged skyrim/ai/combat/CombatTargetSelectorStandard_862200.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProcedureShoutExecState: EXE_RTTI STANDIN; the compared function is slot 7 of the vftable and the spell cast sink is the base at 0x8; declared again because the merged headers of the class have no load function
// IProcedureTreeExecState, IAIWorldLocation: EXE_RTTI STANDIN; declared again because no merged header of the two classes has a load function
// BGSProcedureShoutExecState::location, BGSProcedureShoutExecState::procedure: GUESS(low); the names of the merged header unmapped/support/BGSProcedureShoutExecState_484b80.h
// BGSProcedureShoutExecState::LoadGame, IProcedureTreeExecState::LoadGame, IAIWorldLocation::LoadGame, shout, unk10, unk14, unk30, unk34, unk38, unk3C, unk40, kVersionWithActor, hasLocation, hasProcedure, typeName, loaded, a_buffer, a_context: GUESS(low)
// IProcedureTreeExecState::Slot01 to IProcedureTreeExecState::Slot06, IAIWorldLocation::Slot01 to IAIWorldLocation::Slot14: GUESS(low); virtual slots whose names are unknown
// LocationFactory, LocationFactory::Create, LocationFactories, LocationFactories::Get449860, LocationFactories::Find, LocationFactories::Entry, LocationFactories::Entry::key, LocationFactories::Entry::value, LocationFactories::Entry::next, LocationFactories::unk00, LocationFactories::capacity, LocationFactories::unk10, LocationFactories::sentinel, LocationFactories::unk20, LocationFactories::entries, HashKeyce25f0, hashOut, key, a_key, result, hash, entry, found: GUESS(low) STANDIN; the table of the merged unit unmapped/support/BGSProcedureFindExecState_4692a0.h
// ExecStateFactory, ExecStateFactory::Create, ExecStateFactories, ExecStateFactories::Get45adc0, ExecStateFactories::Find45d070, a_name: GUESS(low) STANDIN; after the merged unit BGSProcedureSitSleepExecState_486bb0.h, whose lookup takes a plain pointer; the names passed here are BSFixedString globals
// CreateLocation, CreateState, a_typeName, location, factory, created: GUESS(low); invented helpers and locals
// TESForm, TESForm::LookupByID, a_formID, TESObjectREFR, Actor, ActorHandle, TESShout, TESSpellCastEvent: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, only what the compared functions need, declared again so that the forms that are read share this TESForm as their base
// TESForm::unk08, HandleOf, a_ref, handle, CreateRefHandle17e640, CreateRefHandle17e4b0, a_out, g_invalidHandle219e55c, ReadFormAs, formID: GUESS(low)
// ReadBSFixedString637c30, a_text, ReadSavedFormID637ab0: GUESS(low)
// BGSLoadGameBuffer, LoadValue, ObjectRefHandle, BSHandleRefObject, BSPointerHandle, BSFixedString, BSTEventSink, Obj178ba50: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"
#include "../../bscore/BSTEventSink.h"
#include "../../unmapped/support/Obj178ba50.h"
#include "SandBoxActorPackageData_7bf6b0.h"

class TESForm
{
public:
    virtual ~TESForm();  // 00

    static TESForm* LookupByID(std::uint32_t a_formID);  // compared callee: 0x1e5860

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

class Actor : public TESObjectREFR
{
};
using ActorHandle = BSPointerHandle<Actor>;

class TESShout : public TESForm
{
};

struct TESSpellCastEvent;

extern const std::uint32_t g_invalidHandle219e55c;

void CreateRefHandle17e640(ObjectRefHandle& a_out, TESObjectREFR* a_ref);  // compared callee: 0x17e640
void CreateRefHandle17e4b0(ActorHandle& a_out, Actor* a_ref);              // compared callee: 0x17e4b0

// Returns the handle of a reference; a reference with a zero count gets the empty handle.
inline ObjectRefHandle HandleOf(TESObjectREFR* a_ref)
{
    if (a_ref && (a_ref->refCount & BSHandleRefObject::kRefCountMask) == 0) {
        return ObjectRefHandle{g_invalidHandle219e55c};
    }
    ObjectRefHandle handle;
    CreateRefHandle17e640(handle, a_ref);
    return handle;
}

// The same for an actor.
inline ActorHandle HandleOf(Actor* a_ref)
{
    if (a_ref && (a_ref->refCount & BSHandleRefObject::kRefCountMask) == 0) {
        return ActorHandle{g_invalidHandle219e55c};
    }
    ActorHandle handle;
    CreateRefHandle17e4b0(handle, a_ref);
    return handle;
}

// The next two are free functions, because the included buffer header does not declare them.
// guess: reads a text into the string
void ReadBSFixedString637c30(BGSLoadGameBuffer* a_buffer, BSFixedString* a_text);  // compared callee: 0x637c30
// guess: reads the identifier of a form
bool ReadSavedFormID637ab0(BGSLoadGameBuffer* a_buffer, std::uint32_t& a_formID);  // compared callee: 0x637ab0

// Reads a saved form identifier and returns the form it names now, or null when that is of another type.
template <class T>
inline T* ReadFormAs(BGSLoadGameBuffer* a_buffer)
{
    std::uint32_t formID = 0;
    ReadSavedFormID637ab0(a_buffer, formID);
    return dynamic_cast<T*>(TESForm::LookupByID(formID));
}

class IAIWorldLocation
{
public:
    virtual ~IAIWorldLocation();  // 00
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
    virtual void LoadGame(BGSLoadGameBuffer* a_buffer);  // 15
};

// Makes one kind of location.
class LocationFactory
{
public:
    virtual ~LocationFactory();          // 00
    virtual IAIWorldLocation* Create();  // 01
};

// Hashes the eight bytes of a pointer key into the out word.
void HashKeyce25f0(std::uint32_t* hashOut, const void* key);  // compared callee: 0xce25f0

// Every location factory, looked up by the name of the location it makes.
class LocationFactories
{
public:
    struct Entry
    {
        const char*      key;    // 00
        LocationFactory* value;  // 08
        Entry*           next;   // 10
    };

    static LocationFactories* Get449860();  // compared callee: 0x449860

    // The factory of a name, or null when there is none.
    LocationFactory* Find(const BSFixedString& a_key)
    {
        LocationFactory* result = nullptr;
        std::uint32_t    hash;
        HashKeyce25f0(&hash, a_key.value);
        if (entries) {
            Entry* entry = &entries[hash & (capacity - 1)];
            if (entry->next) {
                bool found = false;
                do {
                    if (entry->key == a_key.value) {
                        result = entry->value;
                        found = true;
                    } else {
                        entry = entry->next;
                    }
                } while (!found && entry != sentinel);
            }
        }
        return result;
    }

    std::uint8_t  unk00[0xC];    // 000
    std::uint32_t capacity;      // 00C
    std::uint8_t  unk10[0x8];    // 010
    Entry*        sentinel;      // 018
    std::uint8_t  unk20[0x180];  // 020
    Entry*        entries;       // 1A0
};
static_assert(offsetof(LocationFactories, capacity) == 0x0C, "LocationFactories::capacity offset");
static_assert(offsetof(LocationFactories, sentinel) == 0x18, "LocationFactories::sentinel offset");
static_assert(offsetof(LocationFactories, entries) == 0x1A0, "LocationFactories::entries offset");

// The state of one procedure of the tree.
class IProcedureTreeExecState
{
public:
    virtual ~IProcedureTreeExecState();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void LoadGame(BGSLoadGameBuffer* a_buffer, void* a_context);  // 07
};

// Makes the state of one kind of procedure.
class ExecStateFactory
{
public:
    virtual ~ExecStateFactory();                // 00
    virtual IProcedureTreeExecState* Create();  // 01
};

// Every state factory, looked up by the name of the state it makes.
class ExecStateFactories
{
public:
    static ExecStateFactories* Get45adc0();                      // compared callee: 0x45adc0
    ExecStateFactory* Find45d070(const BSFixedString& a_name);  // compared callee: 0x45d070
};

// Makes a location of the given name, or null when there is no factory for it.
inline IAIWorldLocation* CreateLocation(const BSFixedString& a_typeName)
{
    IAIWorldLocation* location = nullptr;
    LocationFactory*  factory = LocationFactories::Get449860()->Find(a_typeName);
    if (factory) {
        location = factory->Create();
    }
    return location;
}

// Makes a state of the given name, or null when there is no factory for it.
inline IProcedureTreeExecState* CreateState(const BSFixedString& a_name)
{
    IProcedureTreeExecState* created = nullptr;
    ExecStateFactory*        factory = ExecStateFactories::Get45adc0()->Find45d070(a_name);
    if (factory) {
        created = factory->Create();
    }
    return created;
}

class BGSProcedureShoutExecState : public IProcedureTreeExecState, public BSTEventSink<TESSpellCastEvent>
{
public:
    // The first version of the save that has the actor at the end.
    static constexpr std::uint8_t kVersionWithActor = 47;

    void LoadGame(BGSLoadGameBuffer* a_buffer, void* a_context) override;  // compared: 0x484e30

    std::uint32_t            unk10;      // 10
    std::uint32_t            unk14;      // 14
    IAIWorldLocation*        location;   // 18
    IProcedureTreeExecState* procedure;  // 20
    TESShout*                shout;      // 28
    std::uint32_t            unk30;      // 30
    ObjectRefHandle          unk34;      // 34
    std::uint32_t            unk38;      // 38
    std::uint32_t            unk3C;      // 3C
    ActorHandle              unk40;      // 40
};
static_assert(offsetof(BGSProcedureShoutExecState, unk10) == 0x10, "BGSProcedureShoutExecState::unk10 offset");
static_assert(offsetof(BGSProcedureShoutExecState, location) == 0x18, "BGSProcedureShoutExecState::location offset");
static_assert(offsetof(BGSProcedureShoutExecState, shout) == 0x28, "BGSProcedureShoutExecState::shout offset");
static_assert(offsetof(BGSProcedureShoutExecState, unk34) == 0x34, "BGSProcedureShoutExecState::unk34 offset");
static_assert(offsetof(BGSProcedureShoutExecState, unk40) == 0x40, "BGSProcedureShoutExecState::unk40 offset");
static_assert(sizeof(BGSProcedureShoutExecState) == 0x48, "the size the image's creator allocates");
