// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ReadWriteLock_2d46a0, ReadLockGuard_2d46a0, RefObj_2d46a0, RefPtr_2d46a0, Array_2d46a0, ArrayOwner_2d46a0, g_lock_2d46a0, LockForRead, UnlockForRead, IncRef, Function2d46a0, writerThread, lockCount, lock, refCount30, ptr, items, data00, count10, unk08, unk00, a_lock, a_ptr, a_other, a_index: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class ReadWriteLock_2d46a0
{
public:
    void LockForRead();    // callee at 0xce3250
    void UnlockForRead();  // callee at 0xce3510

    std::uint32_t writerThread;  // 00
    std::uint32_t lockCount;     // 04
};

extern ReadWriteLock_2d46a0 g_lock_2d46a0;  // data at 0x31ecc68

// Acquires a read lock on construction and releases it on destruction.
class ReadLockGuard_2d46a0
{
public:
    // Stores the lock reference and acquires it for reading.
    explicit ReadLockGuard_2d46a0(ReadWriteLock_2d46a0& a_lock) :
        lock(&a_lock)
    {
        lock->LockForRead();
    }

    // Releases the held read lock when still attached.
    ~ReadLockGuard_2d46a0()
    {
        if (lock) {
            lock->UnlockForRead();
        }
    }

    ReadWriteLock_2d46a0* lock;  // 00
};

struct RefObj_2d46a0
{
    // Atomically increments the reference count.
    void IncRef()
    {
        // Atomic increment protects shared intrusive reference counts across threads.
        _InterlockedIncrement(&refCount30);
    }

    std::uint8_t unk00[0x30];  // 00
    long         refCount30;   // 30
};
static_assert(offsetof(RefObj_2d46a0, refCount30) == 0x30, "RefObj_2d46a0::refCount30 offset");

class RefPtr_2d46a0
{
public:
    // Retains a reference when initialized from a non-null target pointer.
    RefPtr_2d46a0(RefObj_2d46a0* a_ptr) :
        ptr(a_ptr)
    {
        if (ptr) {
            ptr->IncRef();
        }
    }

    // Retains a reference when copied from another smart pointer.
    RefPtr_2d46a0(const RefPtr_2d46a0& a_other) :
        ptr(a_other.ptr)
    {
        if (ptr) {
            ptr->IncRef();
        }
    }

    RefObj_2d46a0* ptr;  // 00
};

template <class T>
class Array_2d46a0
{
public:
    // Returns a typed pointer to the backing element array.
    T*            data() const { return static_cast<T*>(data00); }
    // Returns the number of elements stored in the array.
    std::uint32_t size() const { return count10; }
    // Indexes into the backing element array.
    T&            operator[](std::uint32_t a_index) { return data()[a_index]; }

    void*         data00;   // 00
    std::uint64_t unk08;    // 08
    std::uint32_t count10;  // 10
};

class ArrayOwner_2d46a0
{
public:
    RefPtr_2d46a0 Function2d46a0(std::uint32_t a_index);  // compared: 0x2d46a0

    Array_2d46a0<RefPtr_2d46a0> items;  // 00
};
static_assert(offsetof(ArrayOwner_2d46a0, items) == 0x00, "ArrayOwner_2d46a0::items offset");
