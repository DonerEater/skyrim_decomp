// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Heapce5660, vtable, lock, unk0C, lockOwner, SpinGuardce5660, a_lock, guard, a_heap, BlockHeaderce5660, page, Pagece5660, unk00, useCount, Functionce5fd0, Functionce5660, a_context, a_flag, a_block, a_page: GUESS(low) STANDIN; a heap that keeps the page of a block in front of the block
// Sleep, GetCurrentThreadId, a_milliseconds: GUESS(high); the system functions
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long a_milliseconds);
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

// A heap with a lock of its own.
struct Heapce5660
{
    void*         vtable;        // 000
    long          lock;          // 008
    std::uint8_t  unk0C[0x264];  // 00C
    unsigned long lockOwner;     // 270
};
static_assert(offsetof(Heapce5660, lock) == 0x8, "Heapce5660::lock offset");
static_assert(offsetof(Heapce5660, lockOwner) == 0x270, "Heapce5660::lockOwner offset");

// Holds a lock word, or none, until the end of the scope.
class SpinGuardce5660
{
public:
    explicit SpinGuardce5660(long* a_lock) :
        lock(a_lock)
    {
        // Interlocked: other threads try to take the same lock.
        while (_InterlockedCompareExchange(lock, 1, 0) != 0) {
            Sleep(0);
        }
        // Fence: nothing of the locked part may start before the lock is held.
        _mm_mfence();
    }

    ~SpinGuardce5660()
    {
        if (lock) {
            *lock = 0;
            // Fence: the lock is seen as free before anything after it.
            _mm_mfence();
        }
    }

    long* lock;  // 00
};

// The page a block was cut from.
struct Pagece5660
{
    void* unk00;     // 00
    long  useCount;  // 08
};
static_assert(offsetof(Pagece5660, useCount) == 0x8, "Pagece5660::useCount offset");

// What the heap keeps in front of each block.
struct BlockHeaderce5660
{
    Pagece5660* page;  // 00
};

void Functionce5fd0(Heapce5660* a_heap, void* a_context, bool a_flag, Pagece5660* a_page);  // callee at 0xce5fd0

void Functionce5660(Heapce5660* a_heap, void* a_context, bool a_flag, BlockHeaderce5660* a_block);  // compared: 0xce5660
