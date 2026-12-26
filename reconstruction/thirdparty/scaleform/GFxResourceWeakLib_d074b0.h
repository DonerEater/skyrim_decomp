// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations labelled below and through GHashSetBase_de8370.h).
// Code origin: written from the pinned image listing; the iterator steps are adapted from CommonLibSSE-NG, the table clearing comes from GHashSetBase_de8370.h, which adapts it from there, and the set destructor and the operator delete follow thirdparty/scaleform/GFxResourceLib_d07380 of the open pull request 4278 (commit 99008f48d8, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxResourceWeakLib, GFxResourceWeakLib::~GFxResourceWeakLib, strongLib, resourceLock, resources, imageHeap: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); declared again because no merged header of the class has a destructor or virtual functions
// GFxResourceLibBase, RemoveResourceOnRelease, PinResource, UnpinResource, a_res, GFxResource, GFxResource::~GFxResource, GFxResourceLib: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); GFxResource and GFxResourceLibBase are declared again because the merged GFxResource_d07fb0.h, which has both, has no PinResource and no UnpinResource
// GLock, GLock::GLock, GLock::~GLock, GLock::cs, a_spinCount, GLock::Locker, GLock::Locker::Locker, GLock::Locker::~Locker, lock, a_lock: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because no merged GLock has the constructor and the destructor
// ResourceNode, type, resource: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged GFxResourceWeakLib_d07be0.h, which has it, brings its own GFxResourceWeakLib
// iterator, IsEnd, hash, index, a_hash, a_index: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); members of GHashSetBase there
// CriticalSection, debugInfo, lockCount, recursionCount, owningThread, lockSemaphore, spinCount, section: STANDIN GUESS(low); CriticalSection is declared again for the same reason as ResourceNode
// EnterCriticalSection, LeaveCriticalSection: Windows API names
// CachedResourceNode, hashValue, node, ResourceNodeSet, ResourceNodeSet::~ResourceNodeSet, Begin, first, HeapReference, HeapReference::~HeapReference, heap: STANDIN GUESS(low)
// GFxResourceWeakLib::GFxResourceWeakLib, GFxResourceLibBase::operator delete, a_object, refCount, unk0C, ownerLib, guard, it: GUESS(low)
// GMemory, GMemoryHeap, GHashSetBase, SPInt, UPInt: from GHashSetBase_de8370.h; GRefCountImplCore: from GRefCountNTSImpl.h; labelled there
// Adapted bodies: ResourceNodeSet::iterator::IsEnd and operator++ from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GHashSetBase.h:42 to 69 (MIT); GLock::Locker::Locker and GLock::Locker::~Locker resemble src/RE/G/GAtomic.cpp:7 to 16 there (MIT); ResourceNodeSet::~ResourceNodeSet and GFxResourceLibBase::operator delete follow thirdparty/scaleform/GFxResourceLib_d07380 of the open pull request 4278 (commit 99008f48d8, same contributor, MIT).
#pragma once

#include "GHashSetBase_de8370.h"
#include "GRefCountNTSImpl.h"

#include <cstddef>
#include <cstdint>

struct CriticalSection
{
    void*         debugInfo;       // 00
    std::int32_t  lockCount;       // 08
    std::int32_t  recursionCount;  // 0C
    void*         owningThread;    // 10
    void*         lockSemaphore;   // 18
    std::uint64_t spinCount;       // 20
};
static_assert(sizeof(CriticalSection) == 0x28, "CriticalSection size");

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection* section);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection* section);

// A lock for one thread at a time.
class GLock
{
public:
    // Holds the lock as long as the object lives.
    class Locker
    {
    public:
        // Takes the lock.
        explicit Locker(GLock* a_lock) : lock(a_lock) { EnterCriticalSection(&lock->cs); }

        // Gives the lock back.
        ~Locker() { LeaveCriticalSection(&lock->cs); }

        GLock* lock;  // 00
    };

    explicit GLock(std::uint32_t a_spinCount = 0);  // callee at 0xd6eb10
    ~GLock();                                       // callee at 0xd6eb90

    CriticalSection cs;  // 00
};
static_assert(sizeof(GLock) == 0x28, "GLock size");

class GFxResourceLib;
class GFxResourceWeakLib;

class GFxResource
{
public:
    virtual ~GFxResource();

    std::int32_t        refCount;  // 08
    std::uint32_t       unk0C;     // 0C
    GFxResourceWeakLib* ownerLib;  // 10
};
static_assert(offsetof(GFxResource, ownerLib) == 0x10, "ownerLib offset");

// One entry of the library. guess: a loaded resource, or the object that waits for one.
// NOTE: the destructor of the library treats every entry as a resource and does not look at the type.
struct ResourceNode
{
    std::uint32_t type;      // 00; guess: tells which of the two it is
    GFxResource*  resource;  // 08
};

// What the set stores: the node behind its hash.
struct CachedResourceNode
{
    UPInt        hashValue;  // 00
    ResourceNode node;       // 08
};

// The set of nodes, with a way to walk through it.
class ResourceNodeSet : public GHashSetBase<CachedResourceNode>
{
public:
    // Names one place of a set.
    struct iterator
    {
        // Names no place yet.
        iterator() : hash(nullptr), index(0) {}

        // Names a place.
        iterator(ResourceNodeSet* a_hash, SPInt a_index) : hash(a_hash), index(a_index) {}

        // Tells whether the walk is over.
        bool IsEnd() const { return !hash || !hash->table || index > static_cast<SPInt>(hash->table->sizeMask); }

        // The node at this place.
        ResourceNode* operator->() const { return &hash->GetEntry(index).value.node; }

        // Goes to the next place in use.
        void operator++()
        {
            if (index <= static_cast<SPInt>(hash->table->sizeMask)) {
                ++index;
                while (static_cast<UPInt>(index) <= hash->table->sizeMask && hash->GetEntry(index).IsEmpty()) {
                    ++index;
                }
            }
        }

        ResourceNodeSet* hash;   // 00
        SPInt            index;  // 08
    };

    // Empties the set and frees its table.
    ~ResourceNodeSet() { Clear(); }

    // The first place in use.
    iterator Begin()
    {
        if (!table) {
            return iterator(nullptr, 0);
        }
        UPInt first = 0;
        while (first <= table->sizeMask && GetEntry(first).IsEmpty()) {
            ++first;
        }
        return iterator(this, first);
    }
};

// Holds one reference to a heap.
class HeapReference
{
public:
    // Gives the reference back.
    ~HeapReference()
    {
        if (heap) {
            heap->Slot08();  // guess: the slot that gives back a reference
        }
    }

    GMemoryHeap* heap;  // 00
};

class GFxResourceLibBase : public GRefCountImplCore
{
public:
    virtual void RemoveResourceOnRelease(GFxResource* a_res) = 0;  // 01
    virtual void PinResource(GFxResource* a_res) = 0;              // 02
    virtual void UnpinResource(GFxResource* a_res) = 0;            // 03

    // Objects of this family go back to the global heap.
    static void operator delete(void* a_object) { GMemory::pGlobalHeap->Free(a_object); }
};

// The library that knows every loaded resource without owning it.
class GFxResourceWeakLib : public GFxResourceLibBase
{
public:
    GFxResourceWeakLib();

    // The resources still alive forget the library; the members then release what they hold.
    ~GFxResourceWeakLib() override
    {
        GLock::Locker guard(&resourceLock);
        ResourceNodeSet::iterator it;
        for (it = resources.Begin(); !it.IsEnd(); ++it) {
            it->resource->ownerLib = nullptr;
        }
    }

    void RemoveResourceOnRelease(GFxResource* a_res) override;
    void PinResource(GFxResource* a_res) override;
    void UnpinResource(GFxResource* a_res) override;

    GFxResourceLib* strongLib;     // 10
    GLock           resourceLock;  // 18
    ResourceNodeSet resources;     // 40
    HeapReference   imageHeap;     // 48
};
static_assert(offsetof(GFxResourceWeakLib, strongLib) == 0x10, "strongLib offset");
static_assert(offsetof(GFxResourceWeakLib, resourceLock) == 0x18, "resourceLock offset");
static_assert(offsetof(GFxResourceWeakLib, resources) == 0x40, "resources offset");
static_assert(offsetof(GFxResourceWeakLib, imageHeap) == 0x48, "imageHeap offset");
static_assert(sizeof(GFxResourceWeakLib) == 0x50, "the size the deleting destructor gives");
