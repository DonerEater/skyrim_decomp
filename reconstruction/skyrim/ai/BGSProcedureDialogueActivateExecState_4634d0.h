// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling source names through the included merged headers; the image's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the factory lookup, the form and handle helpers and the load steps follow skyrim/ai/BGSProcedureShoutExecState_484e30, the pathing stream and the smart pointer skyrim/ai/BGSProcedurePatrolExecState_47c120 (both open pull request 4634 at commit 25741b858b, same contributor, MIT); the class layout follows skyrim/ai/BGSProcedureDialogueActivateExecState_4632c0.h (open pull request 4603 at commit b1d25081d4, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProcedureDialogueActivateExecState: EXE_RTTI STANDIN; the compared function is slot 7 of the vftable; declared again because the merged headers of the class have no load function
// BGSProcedureDialogueActivateExecState::LoadGame, loc08, loc10, pathRequest, unk20, unk24, unk28, proc38, unk40, unk41, unk42, hasFirstLocation, hasSecondLocation, hasProcedure, stream, request, typeName, a_buffer, a_context: GUESS(low)
// IProcedureTreeExecState, IAIWorldLocation: EXE_RTTI STANDIN; declared again because no merged header of the two classes has both the save and the load function
// IProcedureTreeExecState::SaveGame, IProcedureTreeExecState::LoadGame, IAIWorldLocation::GetTypeName, IAIWorldLocation::SaveGame, IAIWorldLocation::LoadGame: GUESS(low); slots 6 and 7 of the first, 0x13 to 0x15 of the second
// IProcedureTreeExecState::Slot01 to IProcedureTreeExecState::Slot05, IAIWorldLocation::Slot01 to IAIWorldLocation::Slot12: GUESS(low); virtual slots whose names are unknown
// LocationFactory, LocationFactory::Create, LocationFactories, LocationFactories::Get449860, LocationFactories::Find, LocationFactories::Entry, LocationFactories::Entry::key, LocationFactories::Entry::value, LocationFactories::Entry::next, LocationFactories::unk00, LocationFactories::capacity, LocationFactories::unk10, LocationFactories::sentinel, LocationFactories::unk20, LocationFactories::entries, HashKeyce25f0, hashOut, key, a_key, result, hash, entry, found: GUESS(low) STANDIN; the table of the merged unit unmapped/support/BGSProcedureFindExecState_4692a0.h
// ExecStateFactory, ExecStateFactory::Create, ExecStateFactories, ExecStateFactories::Get45adc0, ExecStateFactories::Find45d070, a_name: GUESS(low) STANDIN; after the merged unit BGSProcedureSitSleepExecState_486bb0.h, declared again because its lookup takes a plain pointer and its factory makes a state class of its own; the names passed here are BSFixedString globals
// CreateLocation, CreateState, a_typeName, location, factory, created: GUESS(low); invented helpers and locals
// LookupFormByID, a_formID: GUESS(low); the name merged units give the helper at 0x1e5860, TESForm::LookupByID in the community headers
// CreateRefHandle17e640, CreateRefHandle17e4b0, a_out, a_ref, g_invalidHandle219e55c, HandleOf, ReadFormAs, LoadValue, a_value, handle, formID: GUESS(low)
// ReadBSFixedString637c30, a_text, ReadSavedFormID637ab0: GUESS(low)
// BSTimeStampedPointer, BSTimeStampedPointer::Function3ae8c0, BSTimeStampedPointer::unk00, BSTimeStampedPointer::unk08: GUESS(low) STANDIN; the class name is the one of the merged header BGSProcedureDialogueActivateExecState_462e00.h, declared again because that header brings its own state class; the merged unit unmapped/support/FreeFunction_3ae8c0 compares the function as a free one on types of its own
// BSPathingStreamRead, PathingStreamLoadGame, BSPathingRequest: EXE_RTTI STANDIN; declared again because the merged skyrim/ai/combat/CombatPathT.h brings in its own reference handle classes and gives slots 5, 6 and 0xC no arguments
// BSPathingStreamRead::Read, PathingStreamLoadGame::Read, PathingStreamLoadGame::PathingStreamLoadGame, PathingStreamLoadGame::~PathingStreamLoadGame, PathingStreamLoadGame::buffer, a_request: GUESS(low); the names of the merged header CombatPathT.h
// BSPathingStreamRead::Slot00 to BSPathingStreamRead::Slot0C, PathingStreamLoadGame::Slot00 to PathingStreamLoadGame::Slot0C: GUESS(low); virtual slots whose names are unknown
// ReadRequest, a_stream: GUESS(low)
// BSTSmartPointer, BSIntrusiveRefCounted, BSIntrusiveRefCounted::_refCount: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the compared code uses is declared; declared again because the pointer in the merged bscore/BSTSmartPointer.h has no empty constructor, no copy constructor and no assignment
// BSTSmartPointer::operator=, BSTSmartPointer::ptr, a_other, object, old: GUESS(low)
// BGSLoadGameBuffer, BGSSaveGameBuffer, TESForm, TESObjectREFR, Actor, ActorHandle, ObjectRefHandle, BSHandleRefObject, BSFixedString, Obj178b4b0: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

#include "../../bscore/BSFixedString.h"
#include "../../skyrim_shared/saveload/BGSLoadGameBuffer_637e70.h"
#include "../../skyrim_shared/saveload/HandleManager18ff80_442be0.h"
#include "../../unmapped/support/Obj178b4b0.h"

TESForm* LookupFormByID(std::uint32_t a_formID);  // compared callee: 0x1e5860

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

// Reads one plain value in the save's byte order.
template <class T>
inline void LoadValue(BGSLoadGameBuffer* a_buffer, T& a_value)
{
    a_buffer->LoadDataEndian(&a_value, sizeof(T), sizeof(T));
}

// Reads a saved form identifier and returns the form it names now, or null when that is of another type.
template <class T>
inline T* ReadFormAs(BGSLoadGameBuffer* a_buffer)
{
    std::uint32_t formID = 0;
    ReadSavedFormID637ab0(a_buffer, formID);
    return dynamic_cast<T*>(LookupFormByID(formID));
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
    virtual const char* const& GetTypeName();            // 13
    virtual void SaveGame(BGSSaveGameBuffer* a_buffer);  // 14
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
    virtual void SaveGame(BGSSaveGameBuffer* a_buffer, void* a_context);  // 06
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

class BSIntrusiveRefCounted
{
public:
    // the count is shared across threads
    long _refCount;  // 00
};

// A request for a path; it is counted and deleted through its virtual destructor.
class BSPathingRequest : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingRequest();  // 00
};

// Holds a counted object; drops the count on destruction and deletes the object at zero.
template <class T>
class BSTSmartPointer
{
public:
    // Holds nothing.
    BSTSmartPointer() : ptr(nullptr) {}

    // Shares the other pointer's object.
    BSTSmartPointer(const BSTSmartPointer& a_other) : ptr(a_other.ptr)
    {
        if (ptr) {
            // the count is shared across threads
            _InterlockedIncrement(&ptr->_refCount);
        }
    }

    // Drops the count and deletes the object when it reaches zero.
    ~BSTSmartPointer()
    {
        T* const old = ptr;
        // the count is shared across threads
        if (old && _InterlockedDecrement(&old->_refCount) == 0) {
            delete old;
        }
    }

    // Shares the other pointer's object and drops the one held before.
    BSTSmartPointer& operator=(const BSTSmartPointer& a_other)
    {
        T* const object = a_other.ptr;
        T* const old = ptr;
        if (object != old) {
            if (object) {
                // the count is shared across threads
                _InterlockedIncrement(&object->_refCount);
            }
            ptr = object;
            // the count is shared across threads
            if (old && _InterlockedDecrement(&old->_refCount) == 0) {
                delete old;
            }
        }
        return *this;
    }

    T* ptr;  // 00
};

// Reads pathing data.
class BSPathingStreamRead
{
public:
    virtual bool Slot00() = 0;  // 00
    virtual bool Slot01() = 0;  // 01
    virtual bool Slot02() = 0;  // 02
    virtual bool Slot03() = 0;  // 03
    virtual bool Slot04() = 0;  // 04
    virtual bool Slot05(std::uint32_t& a_value) = 0;  // 05
    virtual bool Slot06(std::uint16_t& a_value) = 0;  // 06
    virtual bool Slot07() = 0;  // 07
    virtual bool Slot08() = 0;  // 08
    virtual bool Slot09() = 0;  // 09
    virtual bool Slot0A() = 0;  // 0A
    virtual bool Slot0B() = 0;  // 0B
    virtual bool Slot0C(std::uint32_t& a_formID) = 0;  // 0C
    virtual bool Read(BSTSmartPointer<BSPathingRequest>& a_request);  // 0D
};

// A pathing stream that reads from a save buffer.
class PathingStreamLoadGame : public BSPathingStreamRead
{
public:
    explicit PathingStreamLoadGame(BGSLoadGameBuffer* a_buffer);  // compared callee: 0x7abae0
    ~PathingStreamLoadGame();                                      // compared callee: 0x7abb00

    bool Slot00() override;  // 00
    bool Slot01() override;  // 01
    bool Slot02() override;  // 02
    bool Slot03() override;  // 03
    bool Slot04() override;  // 04
    bool Slot05(std::uint32_t& a_value) override;  // 05
    bool Slot06(std::uint16_t& a_value) override;  // 06
    bool Slot07() override;  // 07
    bool Slot08() override;  // 08
    bool Slot09() override;  // 09
    bool Slot0A() override;  // 0A
    bool Slot0B() override;  // 0B
    bool Slot0C(std::uint32_t& a_formID) override;  // 0C
    bool Read(BSTSmartPointer<BSPathingRequest>& a_request) override;  // 0D

    BGSLoadGameBuffer* buffer;  // 08
};
static_assert(offsetof(PathingStreamLoadGame, buffer) == 0x08, "PathingStreamLoadGame::buffer offset");

// Reads the request through the generic stream interface.
inline void ReadRequest(BSPathingStreamRead& a_stream, BSTSmartPointer<BSPathingRequest>& a_request)
{
    a_stream.Read(a_request);
}

// guess: a pointer with a time stamp
class BSTimeStampedPointer
{
public:
    void Function3ae8c0(BGSLoadGameBuffer* a_buffer);  // compared callee: 0x3ae8c0

    std::uint32_t unk00;  // 00
    void*         unk08;  // 08
};
static_assert(sizeof(BSTimeStampedPointer) == 0x10, "BSTimeStampedPointer size");

class BGSProcedureDialogueActivateExecState : public IProcedureTreeExecState
{
public:
    void LoadGame(BGSLoadGameBuffer* a_buffer, void* a_context) override;  // compared: 0x4634d0

    IAIWorldLocation*                 loc08;        // 08
    IAIWorldLocation*                 loc10;        // 10
    BSTSmartPointer<BSPathingRequest> pathRequest;  // 18
    ActorHandle                       unk20;        // 20
    float                             unk24;        // 24
    BSTimeStampedPointer              unk28;        // 28
    IProcedureTreeExecState*          proc38;       // 38
    std::uint8_t                      unk40;        // 40
    std::uint8_t                      unk41;        // 41
    std::uint8_t                      unk42;        // 42
};
static_assert(offsetof(BGSProcedureDialogueActivateExecState, loc08) == 0x08, "BGSProcedureDialogueActivateExecState::loc08 offset");
static_assert(offsetof(BGSProcedureDialogueActivateExecState, loc10) == 0x10, "BGSProcedureDialogueActivateExecState::loc10 offset");
static_assert(offsetof(BGSProcedureDialogueActivateExecState, pathRequest) == 0x18, "BGSProcedureDialogueActivateExecState::pathRequest offset");
static_assert(offsetof(BGSProcedureDialogueActivateExecState, unk20) == 0x20, "BGSProcedureDialogueActivateExecState::unk20 offset");
static_assert(offsetof(BGSProcedureDialogueActivateExecState, unk28) == 0x28, "BGSProcedureDialogueActivateExecState::unk28 offset");
static_assert(offsetof(BGSProcedureDialogueActivateExecState, proc38) == 0x38, "BGSProcedureDialogueActivateExecState::proc38 offset");
static_assert(offsetof(BGSProcedureDialogueActivateExecState, unk42) == 0x42, "BGSProcedureDialogueActivateExecState::unk42 offset");
static_assert(sizeof(BGSProcedureDialogueActivateExecState) == 0x48, "the size the image's creator allocates");
