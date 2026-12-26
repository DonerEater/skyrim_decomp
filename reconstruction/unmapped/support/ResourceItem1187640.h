// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BaseResource1187640, ListNode1187640, RefCounted1187640, RefPtr1187640, Locker1187640, Owner1187640, ResourceItem1187640: GUESS(low) STANDIN
// CriticalSection1187640, EnterCriticalSection, LeaveCriticalSection: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct CriticalSection1187640
{
    void*         debugInfo;       // 00
    std::int32_t  lockCount;       // 08
    std::int32_t  recursionCount;  // 0C
    void*         owningThread;    // 10
    void*         lockSemaphore;   // 18
    std::uint64_t spinCount;       // 20
};

extern "C"
{
    __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection1187640* a_section);
    __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection1187640* a_section);
}

struct Locker1187640
{
    // Acquires the critical section on entry.
    explicit Locker1187640(CriticalSection1187640* a_lock) : lock(a_lock)
    {
        EnterCriticalSection(lock);
    }

    // Releases the critical section on scope exit.
    ~Locker1187640()
    {
        LeaveCriticalSection(lock);
    }

    CriticalSection1187640* lock;  // 00
};

struct ListNode1187640
{
    // Unlinks this node from its doubly-linked list and clears both pointers.
    void Remove()
    {
        prev->next = next;
        next->prev = prev;
        prev = nullptr;
        next = nullptr;
    }

    ListNode1187640* prev;  // 00
    ListNode1187640* next;  // 08
};

struct RefCounted1187640
{
    virtual ~RefCounted1187640();  // 00

    // Decrements the reference count and deletes this object when the last reference is released.
    void Release()
    {
        // interlocked: threads share the reference count on this object
        if (_InterlockedExchangeAdd(&refCount, -1) == 1)
        {
            delete this;
        }
    }

    long refCount;  // 08
};

struct RefPtr1187640
{
    // Releases the owned reference-counted object if present.
    ~RefPtr1187640()
    {
        if (ptr)
        {
            ptr->Release();
        }
    }

    RefCounted1187640* ptr;  // 00
};

struct Owner1187640
{
    std::uint8_t           unk00[0x640];  // 000
    CriticalSection1187640 lock;          // 640
};

class BaseResource1187640
{
public:
    virtual ~BaseResource1187640();  // callee at 0x11a3dc0

    std::uint64_t unk08;  // 08
};

class ResourceItem1187640 : public BaseResource1187640, public ListNode1187640
{
public:
    // Detaches from its owner list, releases buffer resources and reference-counted members.
    ~ResourceItem1187640() override;  // compared: 0x1187640

    // Releases buffer resources held by this item.
    void ReleaseBuffers();  // callee at 0x118ebd0

    std::uint8_t  unk20[0x18];  // 20
    RefPtr1187640 primary;      // 38
    RefPtr1187640 secondary;    // 40
    Owner1187640* owner;        // 48
};
static_assert(offsetof(ResourceItem1187640, primary) == 0x38, "ResourceItem1187640::primary offset");
static_assert(offsetof(ResourceItem1187640, secondary) == 0x40, "ResourceItem1187640::secondary offset");
static_assert(offsetof(ResourceItem1187640, owner) == 0x48, "ResourceItem1187640::owner offset");
