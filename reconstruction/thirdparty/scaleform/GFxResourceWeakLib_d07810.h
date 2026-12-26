// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations; CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; member names follow the cited community declarations
// NodeType, kResource, kResolver, resolver, resource, lib, state, key, errorMessage, resolveComplete, resourceLock, resources, _keyInterface, _keyData, temporary, stateMutex, stateWaitCondition, handlers, impl, CanAcquire, TryAcquire, TryAcquireCommit, TryAcquireCancel: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Waitable_d07810, AcquireInterface_d07810, Mutex_d07810, WaitCondition_d07810, ResolveEvent_d07810: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); views of GWaitable, GAcquireInterface, GMutex, GWaitCondition and GEvent
// GFxResourceWeakLib_d07810, ResourceSlot_d07810, ResourceNode_d07810, ResourceTable_d07810, ResourceKey_d07810, KeyInterface_d07810, Resource_d07810, RefCountCore_d07810, LibPointer_d07810, ErrorString_d07810, BindHandle_d07810, ResourceLocker_d07810: GUESS(low) STANDIN; partial views named after this unit
// BindResourceKey, ResolveState_d07810, kUnbound, kAvailable, kWaitingResolve, kNeedsResolve, kError, AddRef, Release, AddRefNotZero, Find_d06360, Remove_d064a0, Add_d06040, refCount, unk00, unk10, data, object, held, count, entry, slot, node, a_lib, a_key, a_handle, a_memAddr, a_node, a_section, a_rhs, a_data, a_set, a_multi, a_size, a_block: GUESS(low)
// GlobalHeap_d07810, g_globalHeap_d07810, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0B, Alloc, Free, a_info: GUESS(low) STANDIN; the shared heap header gives the allocation slot another overload
// CriticalSection, EnterCriticalSection, LeaveCriticalSection: declared and labelled in the included bscore/BSThread_ce3fe0.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/BSThread_ce3fe0.h"

// The heap the library's objects come from.
class GlobalHeap_d07810
{
public:
    virtual ~GlobalHeap_d07810();  // 00
    virtual void  Slot01();        // 01
    virtual void  Slot02();        // 02
    virtual void  Slot03();        // 03
    virtual void  Slot04();        // 04
    virtual void  Slot05();        // 05
    virtual void  Slot06();        // 06
    virtual void  Slot07();        // 07
    virtual void  Slot08();        // 08
    virtual void  Slot09();        // 09
    virtual void* Alloc(std::size_t a_size, const void* a_info);  // 0A
    virtual void  Slot0B();        // 0B
    virtual void  Free(void* a_block);  // 0C
};

extern GlobalHeap_d07810* g_globalHeap_d07810;  // data at 0x3275ae0

// What binding a key to a resource found.
enum ResolveState_d07810 : std::int32_t
{
    kUnbound,
    kAvailable,
    kWaitingResolve,
    kNeedsResolve,
    kError
};

// The counted base of the library and its slots.
class RefCountCore_d07810
{
public:
    RefCountCore_d07810() : refCount(1) {}
    virtual ~RefCountCore_d07810() {}  // 00

    // Objects of this family come from the global heap.
    static void* operator new(std::size_t a_size) throw() { return g_globalHeap_d07810->Alloc(a_size, nullptr); }
    static void  operator delete(void* a_block) { g_globalHeap_d07810->Free(a_block); }

    void AddRef();   // callee at 0xcf31e0
    void Release();  // callee at 0xcf3250

    volatile long refCount;  // volatile: an atomic count that other threads change
};

// A resource; it is shared only while its count is above zero.
class Resource_d07810
{
public:
    virtual ~Resource_d07810();  // 00

    // Takes a reference unless the count has already dropped to zero.
    bool AddRefNotZero()
    {
        for (;;) {
            const long count = refCount;
            if (count == 0) {
                return false;
            }
            // atomic: other threads release the resource
            if (_InterlockedCompareExchange(&refCount, count + 1, count) == count) {
                return true;
            }
        }
    }

    volatile long refCount;  // volatile: an atomic count that other threads release
};

// The interface that counts the data of a key.
class KeyInterface_d07810
{
public:
    virtual ~KeyInterface_d07810();         // 00
    virtual void AddRef(void* a_data);      // 01
    virtual void Release(void* a_data);     // 02
};

class ResourceKey_d07810
{
public:
    ResourceKey_d07810() : _keyInterface(nullptr), _keyData(nullptr) {}
    ~ResourceKey_d07810()
    {
        if (_keyInterface) {
            _keyInterface->Release(_keyData);
        }
    }

    // Takes the new data before it gives the old data back.
    ResourceKey_d07810& operator=(const ResourceKey_d07810& a_rhs)
    {
        if (a_rhs._keyInterface) {
            a_rhs._keyInterface->AddRef(a_rhs._keyData);
        }
        if (_keyInterface) {
            _keyInterface->Release(_keyData);
        }
        _keyInterface = a_rhs._keyInterface;
        _keyData = a_rhs._keyData;
        return *this;
    }

    KeyInterface_d07810* _keyInterface;  // 00
    void*                _keyData;       // 08
};

class ErrorString_d07810
{
public:
    ErrorString_d07810();   // callee at 0xcfc9d0
    ~ErrorString_d07810();

    std::uintptr_t data;  // 00
};

// An object that threads wait on; its handlers are kept in a counted array.
class Waitable_d07810 : public RefCountCore_d07810
{
public:
    ~Waitable_d07810() override;

    void* handlers;  // 10
};

class AcquireInterface_d07810
{
public:
    virtual ~AcquireInterface_d07810();  // 00
    virtual bool CanAcquire();           // 01
    virtual bool TryAcquire();           // 02
    virtual bool TryAcquireCommit();     // 03
    virtual bool TryAcquireCancel();     // 04
};

class Mutex_d07810 : public Waitable_d07810, public AcquireInterface_d07810
{
public:
    void* impl;  // 20
};
static_assert(sizeof(Mutex_d07810) == 0x28, "mutex size");

struct WaitCondition_d07810
{
    void* impl;  // 00
};

// An event that other threads wait for.
class ResolveEvent_d07810 : public Waitable_d07810, public AcquireInterface_d07810
{
public:
    ResolveEvent_d07810(bool a_set, bool a_multi);  // callee at 0xd74770
    ~ResolveEvent_d07810() override;                // callee at 0xd749c0

    volatile bool        state;               // volatile: CommonLibSSE-NG declares this member volatile (RE/G/GEvent.h)
    volatile bool        temporary;           // volatile: CommonLibSSE-NG declares this member volatile (RE/G/GEvent.h)
    Mutex_d07810         stateMutex;          // 28
    WaitCondition_d07810 stateWaitCondition;  // 50
};
static_assert(offsetof(ResolveEvent_d07810, state) == 0x20, "event state offset");
static_assert(offsetof(ResolveEvent_d07810, stateMutex) == 0x28, "event mutex offset");
static_assert(sizeof(ResolveEvent_d07810) == 0x58, "event size");

class GFxResourceWeakLib_d07810;

// Holds the library; takes the new one before it drops the old one.
class LibPointer_d07810
{
public:
    LibPointer_d07810() : object(nullptr) {}

    LibPointer_d07810& operator=(GFxResourceWeakLib_d07810* a_lib);

    GFxResourceWeakLib_d07810* object;  // 00
};

// One resource that is being resolved, shared by the threads that wait for it.
class ResourceSlot_d07810 : public RefCountCore_d07810
{
public:
    ResourceSlot_d07810(GFxResourceWeakLib_d07810* a_lib, const ResourceKey_d07810& a_key) :
        resolveComplete(false, false)
    {
        lib = a_lib;
        state = 0;
        resource = nullptr;
        key = a_key;
    }

    LibPointer_d07810    lib;              // 10
    volatile std::int32_t state;           // volatile: CommonLibSSE-NG declares this member volatile (RE/G/GFxResourceLib.h)
    Resource_d07810* volatile resource;    // volatile: CommonLibSSE-NG declares this member volatile (RE/G/GFxResourceLib.h)
    ResourceKey_d07810   key;              // 28
    ErrorString_d07810   errorMessage;     // 38
    ResolveEvent_d07810  resolveComplete;  // 40
};
static_assert(offsetof(ResourceSlot_d07810, key) == 0x28, "key offset");
static_assert(sizeof(ResourceSlot_d07810) == 0x98, "slot size");

struct ResourceNode_d07810
{
    enum class NodeType : std::int32_t
    {
        kResource,
        kResolver
    };

    NodeType type;  // 00
    union
    {
        ResourceSlot_d07810* resolver;
        Resource_d07810*     resource;
    };  // 08
};

// The resources of the library, found by key.
class ResourceTable_d07810
{
public:
    ResourceNode_d07810* Find_d06360(const ResourceKey_d07810& a_key);            // callee at 0xd06360
    void                 Remove_d064a0(const ResourceKey_d07810& a_key);          // callee at 0xd064a0
    void                 Add_d06040(void* a_memAddr, const ResourceNode_d07810& a_node);  // callee at 0xd06040

    void* unk00;  // 00
};

// What a caller binds: the state, and the resource or the slot to wait on.
struct BindHandle_d07810
{
    ResolveState_d07810 state;  // 00
    union
    {
        Resource_d07810*     resource;
        ResourceSlot_d07810* slot;
    };  // 08
};

// Holds the library's lock for its lifetime.
class ResourceLocker_d07810
{
public:
    explicit ResourceLocker_d07810(CriticalSection* a_section) : held(a_section) { EnterCriticalSection(held); }
    ~ResourceLocker_d07810() { LeaveCriticalSection(held); }

    CriticalSection* held;  // 00
};

class GFxResourceWeakLib_d07810 : public RefCountCore_d07810
{
public:
    // Finds the resource for a_key, or the slot that resolves it, or makes that slot.
    ResolveState_d07810 BindResourceKey(BindHandle_d07810* a_handle, const ResourceKey_d07810& a_key);

    std::uint8_t         unk10[0x8];    // 10
    CriticalSection      resourceLock;  // 18
    ResourceTable_d07810 resources;     // 40
};
static_assert(offsetof(GFxResourceWeakLib_d07810, resourceLock) == 0x18, "resourceLock offset");
static_assert(offsetof(GFxResourceWeakLib_d07810, resources) == 0x40, "resources offset");

inline LibPointer_d07810& LibPointer_d07810::operator=(GFxResourceWeakLib_d07810* a_lib)
{
    if (a_lib) {
        a_lib->AddRef();
    }
    if (object) {
        object->Release();
    }
    object = a_lib;
    return *this;
}
