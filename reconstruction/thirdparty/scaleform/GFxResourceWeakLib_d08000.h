// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// GFxResourceWeakLib_d08000, Resource_d08000, KeyClass_d08000, ResourceKey_d08000, ResourceNode_d08000, ResourceTable_d08000, CriticalSection_d08000, SectionLock_d08000: GUESS(low) STANDIN
// RemoveIfUnpinned, GetKey, Slot01, Release, Find, Remove, keyClass, keyData, state, resource, held: GUESS(low)
// resourceLock, resources, table, unk08, debugInfo, lockCount, recursionCount, owningThread, lockSemaphore, spinCount: GUESS(low)
// EnterCriticalSection, LeaveCriticalSection: GUESS(low); the system calls the listing imports
#pragma once

#include <cstddef>
#include <cstdint>

// The operating system's critical section record, in its documented 64-bit layout.
struct CriticalSection_d08000
{
    void* debugInfo;
    long lockCount;
    long recursionCount;
    void* owningThread;
    void* lockSemaphore;
    std::uintptr_t spinCount;
};
static_assert(sizeof(CriticalSection_d08000) == 0x28, "critical section size");

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection_d08000* section);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection_d08000* section);

// Holds a critical section for the lifetime of the object.
struct SectionLock_d08000
{
    explicit SectionLock_d08000(CriticalSection_d08000* section) : held(section) { EnterCriticalSection(held); }
    ~SectionLock_d08000() { LeaveCriticalSection(held); }
    CriticalSection_d08000* held;
};

// The class that interprets a key's data and counts references on it.
class KeyClass_d08000
{
public:
    virtual ~KeyClass_d08000();
    virtual void Slot01(void* data);
    virtual void Release(void* data);
};

// A resource key: its class and the data that class owns a reference on.
struct ResourceKey_d08000
{
    ~ResourceKey_d08000()
    {
        if (keyClass) {
            keyClass->Release(keyData);
        }
    }

    KeyClass_d08000* keyClass;
    void* keyData;
};

class Resource_d08000
{
public:
    virtual ~Resource_d08000();
    virtual ResourceKey_d08000 GetKey();
};

// A library entry. guess: the state is zero while the resource is held only weakly.
struct ResourceNode_d08000
{
    std::int32_t state;
    Resource_d08000* resource;
};

struct ResourceTable_d08000
{
    ResourceNode_d08000* Find(const ResourceKey_d08000& key);
    void Remove(const ResourceKey_d08000& key);

    // guess: the hashed entry storage.
    void* table;
};

class GFxResourceWeakLib_d08000
{
public:
    virtual ~GFxResourceWeakLib_d08000();

    // Drops a released resource's entry when the entry still refers to it and its state is zero.
    virtual void RemoveIfUnpinned(Resource_d08000* resource);  // compared: 0xd08000

private:
    std::uint8_t unk08[0x10];
    CriticalSection_d08000 resourceLock;
    ResourceTable_d08000 resources;
};
