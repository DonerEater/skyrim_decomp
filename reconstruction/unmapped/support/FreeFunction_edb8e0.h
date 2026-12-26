// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: AllocateAlign_edb8e0.
// aSize, aAlignment, desc, allocation, alignment, header, data, misalignment: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// AllocateAlign_edb8e0, BufferDesc_edb8e0, ReadBufferAllocation_edb8e0: GUESS(low); a name of our own, with an address added
// buffer, next, end, lastAllocation, lock, owningThread, lockCount, previous, size, threadId, acquired: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the file the .cpp names
// BSSpinLock_edb8e0: STANDIN GUESS(low); partial view of BSSpinLock (bscore/BSSpinLock.h): what the code uses
// g_pointer1_edb8e0, unk00: GUESS(low); names chosen here: unk and Unk_ names say the place, the others the use
// IsOwnedByCurrentThread, TryLock: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();  // Windows system call

// Partial view of BSSpinLock: owningThread and lockCount.
struct BSSpinLock_edb8e0
{
    std::uint32_t          owningThread;  // 00
    // volatile: changed with interlocked operations, which take a pointer to a volatile long
    volatile std::uint32_t lockCount;     // 04

    // Says whether the calling thread is the owner.
    bool IsOwnedByCurrentThread() const
    {
        _mm_lfence();  // load fence before the shared owner is read
        return owningThread == GetCurrentThreadId();
    }

    // Counts one more hold for the owner, else takes a free lock; says whether the caller holds it.
    bool TryLock()
    {
        const unsigned long threadId = GetCurrentThreadId();
        _mm_lfence();  // load fence before the shared owner is read
        if (owningThread == threadId) {
            _InterlockedIncrement(reinterpret_cast<volatile long*>(&lockCount));  // volatile: the pointer type that the intrinsic takes
            return true;
        }
        const bool acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 1, 0) == 0;  // volatile: as above; takes the lock only when free
        if (acquired) {
            owningThread = threadId;
            _mm_sfence();  // store fence after the owner is written
        }
        return acquired;
    }
};
static_assert(sizeof(BSSpinLock_edb8e0) == 0x8, "BSSpinLock_edb8e0 size");

// What the code uses of ReadBufferAllocation: previous and size.
struct ReadBufferAllocation_edb8e0
{
    ReadBufferAllocation_edb8e0* previous;  // 00
    std::size_t                  size;      // 08
};
static_assert(sizeof(ReadBufferAllocation_edb8e0) == 0x10, "ReadBufferAllocation_edb8e0 size");

// What the code uses of BufferDesc: buffer, next, end and others; the unknown members only keep the places.
struct BufferDesc_edb8e0
{
    std::uint64_t                unk00;           // 00
    std::uint8_t*                buffer;          // 08
    std::uint8_t*                next;            // 10
    std::uint8_t*                end;             // 18
    ReadBufferAllocation_edb8e0* lastAllocation;  // 20
    BSSpinLock_edb8e0            lock;            // 28
};

extern BufferDesc_edb8e0* g_pointer1_edb8e0;

// guess: a helper of this unit, as the sibling declares it.
void* AllocateAlign_edb8e0(std::uint64_t aSize, std::uint64_t aAlignment);
