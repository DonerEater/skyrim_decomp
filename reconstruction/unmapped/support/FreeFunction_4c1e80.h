// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Function4c1e80, RefObj_4c1e80, SmartPtr_4c1e80, RWLock_4c1e80, ReadLockGuard_4c1e80, ArrayObj_4c1e80, RemoveAt_4c1e80, g_lock_4c1e80, LockForRead, UnlockForRead, Find, unk08, refCount, ptr, writerThread, lockCount, lock, buffer, capacity, unk0C, size, obj, item, idx: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class RefObj_4c1e80
{
public:
    virtual ~RefObj_4c1e80();  // 00

    std::uint8_t unk08[0x28];  // 08
    long         refCount;     // 30
};
static_assert(offsetof(RefObj_4c1e80, refCount) == 0x30, "RefObj_4c1e80::refCount offset");

template <class T>
class SmartPtr_4c1e80
{
public:
    SmartPtr_4c1e80(const SmartPtr_4c1e80& other) :
        ptr(other.ptr)
    {
        if (ptr) {
            // Increment the shared reference count across threads.
            _InterlockedIncrement(&ptr->refCount);
        }
    }

    ~SmartPtr_4c1e80()
    {
        T* const p = ptr;
        if (p) {
            // Decrement the shared reference count across threads.
            if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
                delete p;
            }
        }
    }

    T* ptr;  // 00
};

struct RWLock_4c1e80
{
    void LockForRead();    // callee at 0xce3250
    void UnlockForRead();  // callee at 0xce3510

    std::uint32_t writerThread;  // 00
    std::uint32_t lockCount;     // 04
};

extern RWLock_4c1e80 g_lock_4c1e80;  // 0x31ecc68

struct ReadLockGuard_4c1e80
{
    explicit ReadLockGuard_4c1e80(RWLock_4c1e80& lockRef) :
        lock(lockRef)
    {
        lock.LockForRead();
    }

    ~ReadLockGuard_4c1e80()
    {
        lock.UnlockForRead();
    }

    RWLock_4c1e80& lock;  // 00
};

struct ArrayObj_4c1e80
{
    std::uint32_t Find(SmartPtr_4c1e80<RefObj_4c1e80> item) const
    {
        ReadLockGuard_4c1e80 guard(g_lock_4c1e80);
        for (std::uint32_t i = 0; i < size; ++i) {
            if (buffer[i] == item.ptr) {
                return i;
            }
        }
        return 0xFFFFFFFFu;
    }

    RefObj_4c1e80** buffer;    // 00
    std::uint32_t   capacity;  // 08
    std::uint32_t   unk0C;     // 0C
    std::uint32_t   size;      // 10
};
static_assert(offsetof(ArrayObj_4c1e80, size) == 0x10, "ArrayObj_4c1e80::size offset");

void RemoveAt_4c1e80(ArrayObj_4c1e80* obj, std::uint32_t idx);  // callee at 0x4c2030

void Function4c1e80(ArrayObj_4c1e80* obj, SmartPtr_4c1e80<RefObj_4c1e80> item);  // compared: 0x4c1e80
