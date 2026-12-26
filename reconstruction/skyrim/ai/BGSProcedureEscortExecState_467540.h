// Source exposure: mixed (community declarations; permitted sibling game code through the included headers; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the load steps, the factory lookup, the pathing stream and the smart pointer follow skyrim/ai/BGSProcedureDialogueActivateExecState_4634d0 (open pull request 4687 at commit bab1302e4c, same contributor, MIT), LoadActorHandle follows the merged unit unmapped/support/FreeFunction_442b40.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProcedureEscortExecState: EXE_RTTI STANDIN; the compared function is slot 7 of the vftable; declared again because the merged headers of the class have no load function
// BGSProcedureEscortExecState::LoadGame, loc08, actors10, pathRequest, unk30, unk34, unk35, unk36, unk38, unk3C, hasLocation, stream, request, typeName, count, i, a_buffer, a_context: GUESS(low)
// IProcedureTreeExecState, IAIWorldLocation: EXE_RTTI STANDIN; declared again because no merged header of the two classes has the load function
// IProcedureTreeExecState::SaveGame, IProcedureTreeExecState::LoadGame, IAIWorldLocation::GetTypeName, IAIWorldLocation::SaveGame, IAIWorldLocation::LoadGame, BGSSaveGameBuffer: GUESS(low); slots 6 and 7 of the first, 0x13 to 0x15 of the second
// IProcedureTreeExecState::Slot01 to IProcedureTreeExecState::Slot05, IAIWorldLocation::Slot01 to IAIWorldLocation::Slot12: GUESS(low); virtual slots whose names are unknown
// LocationFactory, LocationFactory::Create, LocationFactories, LocationFactories::Get449860, LocationFactories::Find, LocationFactories::Entry, LocationFactories::Entry::key, LocationFactories::Entry::value, LocationFactories::Entry::next, LocationFactories::unk00, LocationFactories::capacity, LocationFactories::unk10, LocationFactories::sentinel, LocationFactories::unk20, LocationFactories::entries, HashKeyce25f0, hashOut, key, a_key, result, hash, entry, found: GUESS(low) STANDIN; the table of the merged unit unmapped/support/BGSProcedureFindExecState_4692a0.h
// CreateLocation, a_typeName, location, factory: GUESS(low); invented helper and locals
// LoadActorHandle, a_handle, actor, handle: GUESS(low)
// CreateRefHandle17e4b0, a_out, a_ref: GUESS(low); CreateRefHandleId in the CrashLogger name list
// ReadBSFixedString637c30, a_text: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name BGSLoadGameBuffer::ReadBSFixedString, with the address added because this is a free function
// BSPathingStreamRead, PathingStreamLoadGame, BSPathingRequest: EXE_RTTI STANDIN; declared again because the merged skyrim/ai/combat/CombatPathT.h brings in its own reference handle classes and gives slots 5, 6 and 0xC no arguments
// BSPathingStreamRead::Read, PathingStreamLoadGame::Read, PathingStreamLoadGame::PathingStreamLoadGame, PathingStreamLoadGame::~PathingStreamLoadGame, PathingStreamLoadGame::buffer, a_request: GUESS(low); the names of the merged header CombatPathT.h
// BSPathingStreamRead::Slot00 to BSPathingStreamRead::Slot0C, PathingStreamLoadGame::Slot00 to PathingStreamLoadGame::Slot0C, a_value, a_formID: GUESS(low); virtual slots whose names are unknown
// ReadRequest, a_stream: GUESS(low)
// BSTSmartPointer, BSIntrusiveRefCounted, BSIntrusiveRefCounted::_refCount: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the compared code uses is declared; declared again because the pointer in the merged bscore/BSTSmartPointer.h has no empty constructor and no assignment
// BSTSmartPointer::operator=, BSTSmartPointer::ptr, a_other, object, old: GUESS(low)
// ActorHandleArray, LoadValue, ReadFormAs, LoadVariable637e10, BGSLoadGameBuffer, Actor, ActorHandle, BSHandleRefObject, g_invalidHandle219e55c, BSFixedString: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

#include "../../bscore/BSFixedString.h"
#include "Crime_7b7ad0.h"

void CreateRefHandle17e4b0(ActorHandle& a_out, Actor* a_ref);  // compared callee: 0x17e4b0

// Reads a saved form identifier and stores the handle of the actor it names; an actor with a zero count gets the empty
// handle.
inline void LoadActorHandle(BGSLoadGameBuffer* a_buffer, ActorHandle& a_handle)
{
    Actor* const actor = ReadFormAs<Actor>(a_buffer);
    ActorHandle  handle;
    if (actor && (actor->refCount & BSHandleRefObject::kRefCountMask) == 0) {
        handle.handle = g_invalidHandle219e55c;
    } else {
        CreateRefHandle17e4b0(handle, actor);
    }
    a_handle = handle;
}

// A free function, because the included buffer header does not declare it.
// guess: reads a text into the string
void ReadBSFixedString637c30(BGSLoadGameBuffer* a_buffer, BSFixedString* a_text);  // compared callee: 0x637c30

// A place that a procedure works with.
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

    // No compared function copies one.
    BSTSmartPointer(const BSTSmartPointer&) = delete;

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

// The state of the escort procedure.
class BGSProcedureEscortExecState : public IProcedureTreeExecState
{
public:
    void LoadGame(BGSLoadGameBuffer* a_buffer, void* a_context) override;  // compared: 0x467540

    IAIWorldLocation*                 loc08;        // 08
    ActorHandleArray                  actors10;     // 10
    BSTSmartPointer<BSPathingRequest> pathRequest;  // 28
    std::uint32_t                     unk30;        // 30
    std::uint8_t                      unk34;        // 34
    std::uint8_t                      unk35;        // 35
    std::uint8_t                      unk36;        // 36
    std::uint32_t                     unk38;        // 38
    std::uint32_t                     unk3C;        // 3C
};
static_assert(offsetof(BGSProcedureEscortExecState, loc08) == 0x08, "BGSProcedureEscortExecState::loc08 offset");
static_assert(offsetof(BGSProcedureEscortExecState, actors10) == 0x10, "BGSProcedureEscortExecState::actors10 offset");
static_assert(offsetof(BGSProcedureEscortExecState, pathRequest) == 0x28, "BGSProcedureEscortExecState::pathRequest offset");
static_assert(offsetof(BGSProcedureEscortExecState, unk30) == 0x30, "BGSProcedureEscortExecState::unk30 offset");
static_assert(offsetof(BGSProcedureEscortExecState, unk36) == 0x36, "BGSProcedureEscortExecState::unk36 offset");
static_assert(offsetof(BGSProcedureEscortExecState, unk38) == 0x38, "BGSProcedureEscortExecState::unk38 offset");
static_assert(offsetof(BGSProcedureEscortExecState, unk3C) == 0x3C, "BGSProcedureEscortExecState::unk3C offset");
static_assert(sizeof(BGSProcedureEscortExecState) == 0x40, "the size the image's creator allocates");
