// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Table11f5f80, Entry11f5f80, Target11f5f80, RefPtr11f5f80, ReadLock11f5f80, ReadLockGuard11f5f80, HashPointer11f5f80, Invoke, LockForRead, UnlockForRead, Dispatch, unk0000, lock1090, unk1091, capacity10A4, unk10A8, sentinel10B0, unk10B8, entries10C0, key, value, next, unk08, refCount, ptr, lock, a_hashOut, a_key, a_target, a_lock, a_arg1, a_arg2, a_arg3, a_flag: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern void HashPointer11f5f80(std::uint32_t* a_hashOut, const void* a_key);  // callee at 0xce25f0

struct ReadLock11f5f80
{
    void LockForRead();    // callee at 0xce3250
    void UnlockForRead();  // callee at 0xce3510
};

struct ReadLockGuard11f5f80
{
    explicit ReadLockGuard11f5f80(ReadLock11f5f80* a_lock) :
        lock(a_lock)
    {
        lock->LockForRead();
    }

    ~ReadLockGuard11f5f80()
    {
        if (lock) {
            lock->UnlockForRead();
        }
    }

    ReadLock11f5f80* lock;  // 00
};

class Target11f5f80
{
public:
    virtual ~Target11f5f80();  // 00

    int Invoke(void* a_arg1, void* a_arg2, void* a_arg3, bool a_flag);  // callee at 0x11f4e90

    std::uint8_t unk08[0x20];  // 08
    // volatile: refCount is updated atomically via _InterlockedIncrement and _InterlockedExchangeAdd.
    volatile long refCount;    // 28
};
static_assert(offsetof(Target11f5f80, refCount) == 0x28, "Target11f5f80::refCount offset");

struct RefPtr11f5f80
{
    RefPtr11f5f80() :
        ptr(nullptr)
    {
    }

    explicit RefPtr11f5f80(Target11f5f80* a_target) :
        ptr(a_target)
    {
        if (ptr) {
            // intrinsic: atomic increment of reference count
            _InterlockedIncrement(&ptr->refCount);
        }
    }

    RefPtr11f5f80& operator=(Target11f5f80* a_target)
    {
        if (a_target) {
            // intrinsic: atomic increment of reference count
            _InterlockedIncrement(&a_target->refCount);
        }
        ptr = a_target;
        return *this;
    }

    ~RefPtr11f5f80()
    {
        if (ptr) {
            // intrinsic: atomic decrement of reference count, deleting on last release
            if (_InterlockedExchangeAdd(&ptr->refCount, -1) == 1) {
                delete ptr;
            }
        }
    }

    Target11f5f80* ptr;  // 00
};

struct Entry11f5f80
{
    const void*    key;    // 00
    Target11f5f80* value;  // 08
    Entry11f5f80*  next;   // 10
};
static_assert(sizeof(Entry11f5f80) == 0x18, "Entry11f5f80 size");

class Table11f5f80
{
public:
    int Dispatch(const void* const* a_key, void* a_arg1, void* a_arg2, void* a_arg3, bool a_flag);  // compared: 0x11f5f80

    std::uint8_t    unk0000[0x1090];  // 0000
    ReadLock11f5f80 lock1090;         // 1090
    std::uint8_t    unk1091[0x13];    // 1091
    std::uint32_t   capacity10A4;     // 10A4
    std::uint8_t    unk10A8[8];       // 10A8
    Entry11f5f80*   sentinel10B0;     // 10B0
    std::uint8_t    unk10B8[8];       // 10B8
    Entry11f5f80*   entries10C0;      // 10C0
};
static_assert(offsetof(Table11f5f80, lock1090) == 0x1090, "Table11f5f80::lock1090 offset");
static_assert(offsetof(Table11f5f80, capacity10A4) == 0x10A4, "Table11f5f80::capacity10A4 offset");
static_assert(offsetof(Table11f5f80, sentinel10B0) == 0x10B0, "Table11f5f80::sentinel10B0 offset");
static_assert(offsetof(Table11f5f80, entries10C0) == 0x10C0, "Table11f5f80::entries10C0 offset");
