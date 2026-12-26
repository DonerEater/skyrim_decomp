// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1177920, RefObj_1177920, SmartPtr_1177920, Holder_1177920: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct RefObj_1177920
{
    virtual ~RefObj_1177920();

    // Increments the intrusive upper reference count by one unit.
    inline void IncRef()
    {
        long current = refCount;
        long expected;
        long desired;
        do {
            expected = current;
            desired = current + 0x1000;
            // Atomically increment the upper reference count by one unit.
            current = _InterlockedCompareExchange(&refCount, desired, expected);
        } while (current != expected);
    }

    // Decrements the intrusive upper reference count and returns the remaining upper count bits.
    inline std::uint32_t DecRef()
    {
        long current = refCount;
        long expected;
        long desired;
        do {
            expected = current;
            desired = current - 0x1000;
            // Atomically decrement the upper reference count by one unit.
            current = _InterlockedCompareExchange(&refCount, desired, expected);
        } while (current != expected);
        return static_cast<std::uint32_t>(desired) & 0xFFFFF000u;
    }

    std::uint8_t unk08[0x08];  // 08
    // volatile: reference count updated via interlocked compare-exchange
    volatile long refCount;    // 10
};
static_assert(offsetof(RefObj_1177920, refCount) == 0x10, "RefObj_1177920::refCount offset");

struct SmartPtr_1177920
{
    // Replaces the managed pointer while retaining and releasing reference counts.
    inline void Reset(RefObj_1177920* a_rhs)
    {
        RefObj_1177920* old = ptr;
        if (a_rhs != old) {
            if (a_rhs) {
                a_rhs->IncRef();
            }
            ptr = a_rhs;
            if (old && old->DecRef() == 0) {
                delete old;
            }
        }
    }

    RefObj_1177920* ptr;  // 00
};

struct Holder_1177920
{
    std::uint8_t unk00[0x20];  // 00
    // volatile: pointer slot swapped via interlocked pointer compare-exchange
    void* volatile ptr;        // 20
};
static_assert(offsetof(Holder_1177920, ptr) == 0x20, "Holder_1177920::ptr offset");

bool Function1177920(Holder_1177920* a_self, SmartPtr_1177920& a_newVal, SmartPtr_1177920& a_oldVal);  // compared: 0x1177920
