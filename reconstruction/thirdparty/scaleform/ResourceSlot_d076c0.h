// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: written against the pinned image listing; the slot layout follows the cited community declarations, and the lock, key and string helpers follow the merged units named under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: SectionLock follows reconstruction/thirdparty/scaleform/GFxResourceWeakLib.h, GFxResourceKey::~GFxResourceKey follows GFxMovieDataDef_d7d130.h and GString::~GString follows StringHandle::~StringHandle in StringHandle_d07300.h, all in the same folder (MIT)
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GFxResourceKey.cpp:29 resembles GFxResourceKey::~GFxResourceKey (found by the origin check after drafting; nothing was adapted from it; MIT)
// GMemoryHeap, GRefCountImplCore, GRefCountImpl, GPtr, g_globalHeap3275ae0: from bscore/MemoryContextImpl_d7d810.h; CriticalSection, EnterCriticalSection, LeaveCriticalSection: from bscore/BSThread_ce3fe0.h; labelled there
// Declared again: the ResourceSlot of GFxResourceWeakLib.h and GFxResourceWeakLib_d07ef0.h and the GFxResourceWeakLib of those two and of GFxResourceWeakLib_d07be0.h have no counted base, and the slots have no typed resource member; StringHandle_d07300.h brings another heap class.
// ResourceSlot, ResourceSlot::~ResourceSlot: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxResource, GFxResource::Release: CRASHLOGGER_PDB(59818@2026.10.24); GFxResource is declared again with the one callee used here
// ResourceSlot::lib, ResourceSlot::state, ResourceSlot::resource, ResourceSlot::key, ResourceSlot::errorMessage, ResourceSlot::resolveComplete, ResourceSlot::ResolveState, kInProgress, kSuccess, kFail: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxResourceWeakLib, GFxResourceKey, GFxResourceKey::KeyInterface, KeyInterface::~KeyInterface, KeyInterface::AddRef, KeyInterface::Release, a_data, GString, GEvent: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); GFxResourceKey and GString are declared again because the merged headers that have them bring another GFxResource or another string
// GString::DataDesc, DataDesc::capacity, DataDesc::refCount: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ResourceTable, ResourceTable::entries, SectionLock: STANDIN GUESS(low); declared again because the merged GFxResourceWeakLib.h, which has them, also defines the ResourceSlot named above
// GFxResourceWeakLib::resourceLock, GFxResourceWeakLib::resources: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxResourceKey::~GFxResourceKey, pKeyInterface, hKeyData, GString::~GString, GString::GetData, kFlagMask, textBits, stringData, GEvent::~GEvent, ResourceTable::Remove, SectionLock::SectionLock, SectionLock::~SectionLock, held, section, ResourceSlot::ResourceSlot, unk00, a_slotKey: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/BSThread_ce3fe0.h"
#include "../../bscore/MemoryContextImpl_d7d810.h"

// A counted resource; only its release is used here.
class GFxResource
{
public:
    void Release();  // callee at 0xd07fb0
};

// The key of a resource: an interface and the data that it works on.
class GFxResourceKey
{
public:
    class KeyInterface
    {
    public:
        virtual ~KeyInterface();            // 00
        virtual void AddRef(void* a_data);  // 01
        virtual void Release(void* a_data);  // 02
    };

    // Gives the key data back to its interface.
    ~GFxResourceKey()
    {
        if (pKeyInterface) {
            pKeyInterface->Release(hKeyData);
        }
    }

    KeyInterface* pKeyInterface;  // 00
    void* hKeyData;               // 08
};

// The table of resources in a library.
struct ResourceTable
{
    // Presumably removes the entry with this key.
    void Remove(GFxResourceKey* a_slotKey);  // callee at 0xd064a0

    void* entries;  // 00; guess: the block that holds the entries
};

// The library that a slot belongs to: a lock and the table that it guards.
class GFxResourceWeakLib : public GRefCountImpl
{
public:
    std::uint8_t unk00[0x18];      // 00
    CriticalSection resourceLock;  // 18
    ResourceTable resources;       // 40
};
static_assert(offsetof(GFxResourceWeakLib, resourceLock) == 0x18, "resourceLock offset");
static_assert(offsetof(GFxResourceWeakLib, resources) == 0x40, "resources offset");

// Holds a critical section for the lifetime of the object.
class SectionLock
{
public:
    // Takes the lock.
    explicit SectionLock(CriticalSection* section) : held(section) { EnterCriticalSection(held); }

    // Gives the lock back.
    ~SectionLock() { LeaveCriticalSection(held); }

    CriticalSection* held;  // 00
};

// A counted string; the two low bits of the pointer are flags.
class GString
{
public:
    struct DataDesc
    {
        std::uint64_t capacity;  // 00
        long refCount;           // 08
    };

    static constexpr std::uintptr_t kFlagMask = 3;

    // Drops one reference; the last owner frees the data.
    ~GString()
    {
        DataDesc* const stringData = GetData();
        // atomic: the count is shared between threads
        if (_InterlockedExchangeAdd(&stringData->refCount, -1) == 1) {
            g_globalHeap3275ae0->Free(stringData);
        }
    }

    // Returns the data without the flag bits.
    DataDesc* GetData() const { return reinterpret_cast<DataDesc*>(textBits & ~kFlagMask); }

    std::uintptr_t textBits;  // 00
};

// An event that other threads wait for.
class GEvent
{
public:
    ~GEvent();  // callee at 0xd749c0

    std::uint8_t unk00[0x58];  // 00
};
static_assert(sizeof(GEvent) == 0x58, "GEvent size");

// One resource that is being resolved, shared by the threads that wait for it.
class ResourceSlot : public GRefCountImplCore
{
public:
    enum class ResolveState : std::int32_t
    {
        kInProgress,
        kSuccess,
        kFail
    };

    ResourceSlot();

    // Takes the key out of the library when nothing was resolved, else releases the resource; both under the library's lock.
    virtual ~ResourceSlot()
    {
        SectionLock lock(&lib.pObject->resourceLock);
        if (state == ResolveState::kInProgress) {
            lib.pObject->resources.Remove(&key);
        } else if (resource) {
            resource->Release();
        }
    }

    GPtr<GFxResourceWeakLib> lib;    // 10
    // 18
    volatile ResolveState state;  // volatile: CommonLibSSE-NG declares this member volatile (RE/G/GFxResourceLib.h)
    // 20
    GFxResource* volatile resource;  // volatile: CommonLibSSE-NG declares this member volatile (RE/G/GFxResourceLib.h)
    GFxResourceKey key;              // 28
    GString errorMessage;            // 38
    GEvent resolveComplete;          // 40
};
static_assert(offsetof(ResourceSlot, lib) == 0x10, "lib offset");
static_assert(offsetof(ResourceSlot, state) == 0x18, "state offset");
static_assert(offsetof(ResourceSlot, resource) == 0x20, "resource offset");
static_assert(offsetof(ResourceSlot, key) == 0x28, "key offset");
static_assert(offsetof(ResourceSlot, errorMessage) == 0x38, "errorMessage offset");
static_assert(offsetof(ResourceSlot, resolveComplete) == 0x40, "resolveComplete offset");
static_assert(sizeof(ResourceSlot) == 0x98, "ResourceSlot size");
