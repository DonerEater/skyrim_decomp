// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; a location in the FO4 sibling, reported by the origin check and not opened while drafting).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// RemoveResourceOnRelease, nextInChain, hashValue, value, Locker, cs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// resourceLock, resources, table, entryCount, sizeMask, _lib: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxResourceWeakLib_d07c60, GFxResourceLibBase_d07c60, GFxResource_d07c60, ResourceNode_d07c60, ResourceEntry_d07c60, ResourceTable_d07c60, ResourceSet_d07c60, ResourceIterator_d07c60, ResourcePtr_d07c60, ResourceArray_d07c60, CriticalSection_d07c60, ResourceLock_d07c60: GUESS(low) STANDIN
// CollectResources, DestructArray, AddRefNotZero, AddRef, Release, Reserve, PushBack, Resize, IsEmpty, Begin, IsEnd, Next, Entry, Type, kResource, type, resource, refCount, unk04, unk0C, data, size, capacity, held, set, index, unk08, debugInfo, lockCount, recursionCount, owningThread, lockSemaphore, spinCount: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142120000_b_f4.cpp:338 resembles Locker::Locker and Locker::~Locker (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class GFxResource_d07c60;

// The library a resource reports its release to.
class GFxResourceLibBase_d07c60
{
public:
    virtual ~GFxResourceLibBase_d07c60();                                         // 00
    virtual void RemoveResourceOnRelease(GFxResource_d07c60* a_resource);  // 01
};

// A resource with a thread-safe count.
class GFxResource_d07c60
{
public:
    virtual ~GFxResource_d07c60();  // 00

    // Takes a reference only while the count is not zero.
    bool AddRefNotZero()
    {
        for (;;) {
            const long current = refCount;
            if (current == 0) {
                return false;
            }
            // another thread may release the last reference at the same time
            if (_InterlockedCompareExchange(&refCount, current + 1, current) == current) {
                return true;
            }
        }
    }

    // the count is shared between threads
    void AddRef() { _InterlockedExchangeAdd(&refCount, 1); }

    // Drops a reference; the last one tells the library and deletes the resource.
    void Release()
    {
        // the count is shared between threads
        if (_InterlockedExchangeAdd(&refCount, -1) == 1) {
            if (_lib) {
                _lib->RemoveResourceOnRelease(this);
                _lib = nullptr;
            }
            delete this;
        }
    }

    // volatile: updated only with interlocked operations
    volatile long refCount;              // 08
    std::uint32_t unk0C;                 // 0C
    GFxResourceLibBase_d07c60* _lib;     // 10
};
static_assert(offsetof(GFxResource_d07c60, _lib) == 0x10, "the library pointer follows the count");

// An owning pointer to a resource.
class ResourcePtr_d07c60
{
public:
    // Takes over a reference the caller already holds.
    ResourcePtr_d07c60(GFxResource_d07c60& a_resource) : resource(&a_resource) {}

    ResourcePtr_d07c60(const ResourcePtr_d07c60& a_other)
    {
        if (a_other.resource) {
            a_other.resource->AddRef();
        }
        resource = a_other.resource;
    }

    ~ResourcePtr_d07c60()
    {
        if (resource) {
            resource->Release();
        }
    }

    GFxResource_d07c60* resource;  // 00
};

// A growable array of resource pointers.
struct ResourceArray_d07c60
{
    void Reserve(const void* a_heapAddress, std::size_t a_capacity);  // callee

    // Destroys a_count entries from the last one to the first.
    static void DestructArray(ResourcePtr_d07c60* a_entries, std::size_t a_count)
    {
        a_entries += a_count - 1;
        for (std::size_t i = 0; i < a_count; ++i, --a_entries) {
            a_entries->~ResourcePtr_d07c60();
        }
    }

    // Changes the length; dropped entries release their resources, new ones are left unset.
    void Resize(std::size_t a_size)
    {
        const std::size_t oldSize = size;
        if (a_size < oldSize) {
            DestructArray(data + a_size, oldSize - a_size);
            if (a_size < (capacity >> 1)) {
                Reserve(this, a_size);
            }
        } else if (a_size >= capacity) {
            Reserve(this, a_size + (a_size >> 2));
        }
        size = a_size;
    }

    void PushBack(const ResourcePtr_d07c60& a_value)
    {
        Resize(size + 1);
        new (&data[size - 1]) ResourcePtr_d07c60(a_value);
    }

    ResourcePtr_d07c60* data;  // 00
    std::size_t size;          // 08
    std::size_t capacity;      // 10
};

// One entry of the library's table: a resolved resource, or a slot still being resolved.
struct ResourceNode_d07c60
{
    enum Type : std::int32_t
    {
        kResource = 0,
    };

    Type type;                       // 00
    std::uint32_t unk04;             // 04
    GFxResource_d07c60* resource;    // 08
};

// A table place: an unused place has the link value -2.
struct ResourceEntry_d07c60
{
    bool IsEmpty() const { return nextInChain == -2; }

    std::int64_t nextInChain;   // 00
    std::uint64_t hashValue;    // 08
    ResourceNode_d07c60 value;  // 10
};

struct ResourceTable_d07c60
{
    std::uint64_t entryCount;  // 00
    std::uint64_t sizeMask;    // 08
};

struct ResourceSet_d07c60;

// Walks the used places of the table.
struct ResourceIterator_d07c60
{
    bool IsEnd() const;
    void Next();
    ResourceEntry_d07c60& Entry() const;

    ResourceSet_d07c60* set;  // 00
    std::int64_t index;       // 08
};

// The library's resources, keyed by resource key.
struct ResourceSet_d07c60
{
    ResourceEntry_d07c60& Entry(std::uint64_t a_index) const
    {
        return reinterpret_cast<ResourceEntry_d07c60*>(table + 1)[a_index];
    }

    ResourceIterator_d07c60 Begin()
    {
        ResourceIterator_d07c60 it;
        if (!table) {
            it.set = nullptr;
            it.index = 0;
            return it;
        }
        std::uint64_t index = 0;
        while (index <= table->sizeMask && Entry(index).IsEmpty()) {
            ++index;
        }
        it.set = this;
        it.index = static_cast<std::int64_t>(index);
        return it;
    }

    ResourceTable_d07c60* table;  // 00
};

inline bool ResourceIterator_d07c60::IsEnd() const
{
    return !set || !set->table || index > static_cast<std::int64_t>(set->table->sizeMask);
}

inline void ResourceIterator_d07c60::Next()
{
    if (index <= static_cast<std::int64_t>(set->table->sizeMask)) {
        ++index;
        while (static_cast<std::uint64_t>(index) <= set->table->sizeMask && set->Entry(index).IsEmpty()) {
            ++index;
        }
    }
}

inline ResourceEntry_d07c60& ResourceIterator_d07c60::Entry() const
{
    return set->Entry(index);
}

// The Win32 lock block.
struct CriticalSection_d07c60
{
    void* debugInfo;              // 00
    std::int32_t lockCount;       // 08
    std::int32_t recursionCount;  // 0C
    void* owningThread;           // 10
    void* lockSemaphore;          // 18
    std::uint64_t spinCount;      // 20
};
static_assert(sizeof(CriticalSection_d07c60) == 0x28, "the Win32 lock block");

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection_d07c60* a_section);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection_d07c60* a_section);

// A lock held for the lifetime of a Locker.
struct ResourceLock_d07c60
{
    struct Locker
    {
        explicit Locker(ResourceLock_d07c60* a_lock) : held(a_lock) { EnterCriticalSection(&held->cs); }
        ~Locker() { LeaveCriticalSection(&held->cs); }

        ResourceLock_d07c60* held;
    };

    CriticalSection_d07c60 cs;  // 00
};

// guess: the weak resource library; only what the compared function touches.
class GFxResourceWeakLib_d07c60
{
public:
    virtual ~GFxResourceWeakLib_d07c60();  // 00

    void CollectResources(ResourceArray_d07c60* a_resources);  // compared: 0xd07c60

    std::uint8_t unk08[0x10];          // 08
    ResourceLock_d07c60 resourceLock;  // 18
    ResourceSet_d07c60 resources;      // 40
};
static_assert(offsetof(GFxResourceWeakLib_d07c60, resourceLock) == 0x18, "the lock sits at 0x18");
static_assert(offsetof(GFxResourceWeakLib_d07c60, resources) == 0x40, "the table sits at 0x40");
