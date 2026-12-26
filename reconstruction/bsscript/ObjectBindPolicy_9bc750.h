// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// ObjectBindPolicy_9bc750, Function9bc750, Function1489380, Object_9bc750, a_object, unk00, unk18, unk58, owner, lock, boundObjects: STANDIN GUESS(low)
// Owner_9bc750, Unk_07, Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06: STANDIN GUESS(low)
// ObjectSet_9bc750, Entry, Contains, object, next, unk10, unk20, capacity, sentinel, entries, hash, entry: STANDIN GUESS(low)
// HashPointer_ce25f0, a_hash, a_key: GUESS(low)
// SpinLock_9bc750, Unlock, owningThread, lockCount, threadId, SpinLockGuard_9bc750, a_lock: STANDIN GUESS(low)
// GetCurrentThreadId: OBSERVED; the Win32 import
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

struct Object_9bc750;

// A recursive spin lock: the owning thread and the number of holds.
struct SpinLock_9bc750
{
    // Drops one hold of the calling thread; the last hold clears the owner first.
    void Unlock()
    {
        _mm_lfence();  // load fence before the owner check
        const std::uint32_t threadId = GetCurrentThreadId();
        if (owningThread == threadId) {
            if (lockCount == 1) {
                owningThread = 0;
                _mm_mfence();  // full fence after clearing the owner
                _InterlockedCompareExchange(&lockCount, 0, 1);  // other threads spin on the count
            } else {
                _InterlockedDecrement(&lockCount);  // other threads spin on the count
            }
        }
    }

    std::uint32_t owningThread;  // 00
    long          lockCount;     // 04
};
static_assert(sizeof(SpinLock_9bc750) == 0x8, "SpinLock_9bc750 size");

// Holds a spin lock for the length of a scope.
struct SpinLockGuard_9bc750
{
    // noexcept: taking a spin lock cannot throw; the caller's exception table has no state for it
    explicit SpinLockGuard_9bc750(SpinLock_9bc750& a_lock) noexcept;  // callee at 0x199fa0, declared only

    ~SpinLockGuard_9bc750()
    {
        if (lock) {
            lock->Unlock();
        }
    }

    SpinLock_9bc750* lock;  // 00
};

void HashPointer_ce25f0(std::uint32_t& a_hash, Object_9bc750* a_key);

// Hashed set of objects: chained entries in one block, a power-of-two capacity and an end marker.
struct ObjectSet_9bc750
{
    struct Entry
    {
        Object_9bc750* object;  // 00
        Entry*         next;    // 08
    };

    // True when the object is in the set.
    bool Contains(Object_9bc750* a_key) const
    {
        std::uint32_t hash;
        HashPointer_ce25f0(hash, a_key);
        if (!entries) {
            return false;
        }
        const Entry* entry = &entries[hash & (capacity - 1)];
        if (!entry->next) {
            return false;
        }
        do {
            if (entry->object == a_key) {
                return true;
            }
            entry = entry->next;
        } while (entry != sentinel);
        return false;
    }

    std::uint8_t  unk00[0xC];  // 00
    std::uint32_t capacity;    // 0C
    std::uint8_t  unk10[0x8];  // 10
    Entry*        sentinel;    // 18
    std::uint8_t  unk20[0x8];  // 20
    Entry*        entries;     // 28
};
static_assert(offsetof(ObjectSet_9bc750, capacity) == 0x0C, "capacity offset");
static_assert(offsetof(ObjectSet_9bc750, sentinel) == 0x18, "sentinel offset");
static_assert(offsetof(ObjectSet_9bc750, entries) == 0x28, "entries offset");

// Partial view of the object the policy reports to first.
struct Owner_9bc750
{
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
};

// Partial view of the bind policy.
struct ObjectBindPolicy_9bc750
{
    void Function9bc750(Object_9bc750* a_object);   // compared: 0x9bc750
    void Function1489380(Object_9bc750* a_object);  // callee at 0x1489380, declared only

    std::uint8_t     unk00[0x10];  // 00
    Owner_9bc750*    owner;        // 10
    std::uint8_t     unk18[0x38];  // 18
    SpinLock_9bc750  lock;         // 50
    std::uint8_t     unk58[0x50];  // 58
    ObjectSet_9bc750 boundObjects; // A8
};
static_assert(offsetof(ObjectBindPolicy_9bc750, lock) == 0x50, "lock offset");
static_assert(offsetof(ObjectBindPolicy_9bc750, boundObjects) == 0xA8, "boundObjects offset");
