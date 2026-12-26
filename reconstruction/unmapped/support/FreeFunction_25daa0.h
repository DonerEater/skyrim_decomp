// Source exposure: binary-analysis (reconstructed from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function25daa0, RefObj_25daa0, SmartPtr_25daa0, Holder_25daa0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct RefObj_25daa0
{
    virtual ~RefObj_25daa0();

    // Increments the upper-bit reference count atomically.
    inline void IncRef()
    {
        long cur = refCount10;
        long old;
        do {
            old = cur;
            const long next = cur + 0x1000;
            // Atomically increment the shifted reference count.
            cur = _InterlockedCompareExchange(&refCount10, next, cur);
        } while (cur != old);
    }

    // Decrements the upper-bit reference count atomically and returns the updated value.
    inline std::uint32_t DecRef()
    {
        long cur = refCount10;
        long old;
        long next;
        do {
            old = cur;
            next = cur - 0x1000;
            // Atomically decrement the shifted reference count.
            cur = _InterlockedCompareExchange(&refCount10, next, cur);
        } while (cur != old);
        return static_cast<std::uint32_t>(next);
    }

    std::uint64_t unk08;
    // volatile: shared atomic reference count updated via _InterlockedCompareExchange
    volatile long refCount10;
};
static_assert(offsetof(RefObj_25daa0, refCount10) == 0x10, "RefObj_25daa0::refCount10 offset");

struct SmartPtr_25daa0
{
    // Replaces the stored pointer while updating reference counts.
    inline void Assign(RefObj_25daa0* newPtr)
    {
        RefObj_25daa0* oldPtr = ptr;
        if (newPtr != oldPtr) {
            if (newPtr) {
                newPtr->IncRef();
            }
            ptr = newPtr;
            if (oldPtr && (oldPtr->DecRef() & 0xFFFFF000u) == 0u) {
                delete oldPtr;
            }
        }
    }

    RefObj_25daa0* ptr;
};
static_assert(sizeof(SmartPtr_25daa0) == 0x08, "SmartPtr_25daa0 size");

struct Holder_25daa0
{
    std::uint8_t   unk00[0x20];
    RefObj_25daa0* ptr20;
};
static_assert(offsetof(Holder_25daa0, ptr20) == 0x20, "Holder_25daa0::ptr20 offset");

// Atomically swaps holder->ptr20 with *desired, stores the observed pointer in *outPrev, and adjusts refcounts on success.
bool Function25daa0(Holder_25daa0* holder, SmartPtr_25daa0* desired, SmartPtr_25daa0* outPrev);  // compared: 0x25daa0
