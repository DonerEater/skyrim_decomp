// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation through the origin check only; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424a0000_7_f4.cpp:16 resembles TryLock (found by the origin check after drafting; the body was not opened; nothing was adapted from it; CC0-1.0)
// ReleaseDeferredObjects, DeferredReleaseQueue_eec730, g_deferredReleaseLock331c630, g_releasingDeferred331c628, g_deferredReleases20cee08, TryLock, SetEmpty, a_lock, a_tryOnly, threadID, locked, i, base, maxSize, size, filledSize, growBy: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiPointer.h"
#include "skyrim_shared/world/SpinLock6437f0.h"

// The objects whose last reference is dropped later. A growing array of the engine, of which only the parts used here are declared.
class DeferredReleaseQueue_eec730
{
public:
    virtual ~DeferredReleaseQueue_eec730();  // 00

    // Drops every reference and keeps the storage.
    void SetEmpty()
    {
        for (std::uint16_t i = 0; i < size; ++i) {
            base[i] = NiPointer<NiRefObject>(nullptr);
        }
        size = 0;
        filledSize = 0;
    }

    NiPointer<NiRefObject>* base;        // 08
    std::uint16_t           maxSize;     // 10
    std::uint16_t           size;        // 12
    std::uint16_t           filledSize;  // 14
    std::uint16_t           growBy;      // 16
};
static_assert(sizeof(DeferredReleaseQueue_eec730) == 0x18, "DeferredReleaseQueue_eec730 size");

extern DeferredReleaseQueue_eec730 g_deferredReleases20cee08;     // data at 0x20cee08
extern bool                        g_releasingDeferred331c628;    // data at 0x331c628
extern SpinLock6437f0              g_deferredReleaseLock331c630;  // data at 0x331c630

// Takes the lock if nobody else holds it.
inline bool TryLock(BSSpinLock& a_lock)
{
    const std::uint32_t threadID = GetCurrentThreadId();
    _mm_lfence();  // the owner is read after the thread id
    if (a_lock.owningThread == threadID) {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&a_lock.lockCount));  // volatile: the interlocked intrinsics take a volatile long pointer
        return true;
    }
    const bool locked = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&a_lock.lockCount), 1, 0) == 0;  // volatile: as above
    if (locked) {
        a_lock.owningThread = threadID;
        _mm_sfence();  // other threads see the owner before what follows
    }
    return locked;
}

void ReleaseDeferredObjects(bool a_tryOnly);  // compared: 0xeec730
