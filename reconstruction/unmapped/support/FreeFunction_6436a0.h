// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function6436a0, MemContext_6436a0, SpinLock_6436a0, Entry_6436a0, ArrayStore_6436a0, g_memContext_6436a0, Lock, Unlock, Allocate, Reallocate, ConstructDefaultItems, Resize, saved, owner00, count04, field00, field08, field10, field18, data00, capacity08, unk0C, size10, unk14, lock18, unk20, initialized28, a_context, a_pauses, a_count, a_elemSize, a_oldSize, a_frontCount, a_shiftCount, a_start, a_self: GUESS(low) STANDIN
// GetCurrentThreadId: Windows API name
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

extern __declspec(thread) std::uint32_t g_memContext_6436a0;

class MemContext_6436a0
{
public:
    explicit MemContext_6436a0(std::uint32_t a_context) : saved(g_memContext_6436a0)
    {
        g_memContext_6436a0 = a_context;
    }

    ~MemContext_6436a0()
    {
        g_memContext_6436a0 = saved;
    }

private:
    std::uint32_t saved;
};

struct SpinLock_6436a0
{
    // noexcept: target exception data has no entry at Lock (first entry begins at Allocate); callee 0x1b4d80 only spins and sleeps.
    void Lock(std::uint32_t a_pauses = 0) noexcept;  // callee at 0x1b4d80, declared only

    void Unlock()
    {
        // Read fence before checking owning thread id.
        _mm_lfence();
        if (owner00 == GetCurrentThreadId()) {
            if (count04 == 1) {
                owner00 = 0;
                // Memory fence before releasing final recursive spinlock count.
                _mm_mfence();
                // Atomic compare-exchange releasing spinlock count to zero.
                _InterlockedCompareExchange(&count04, 0, 1);
            } else {
                // Atomic decrement for nested spinlock release.
                _InterlockedDecrement(&count04);
            }
        }
    }

    unsigned long owner00;  // 00
    long          count04;  // 04
};
static_assert(sizeof(SpinLock_6436a0) == 0x08, "SpinLock_6436a0 size");

struct Entry_6436a0
{
    Entry_6436a0() : field00(0), field08(0), field10(0), field18(0) {}

    std::uint64_t field00;  // 00
    std::uint64_t field08;  // 08
    std::uint64_t field10;  // 10
    std::uint64_t field18;  // 18
};
static_assert(sizeof(Entry_6436a0) == 0x20, "Entry_6436a0 size");

struct ArrayStore_6436a0
{
    bool Allocate(std::uint32_t a_count, std::uint32_t a_elemSize);  // callee at 0xce0cd0, declared only
    bool Reallocate(
        std::uint32_t a_count,
        std::uint32_t a_oldSize,
        std::uint32_t a_frontCount,
        std::uint32_t a_shiftCount,
        std::uint32_t a_elemSize);  // callee at 0xce0d50, declared only
    void ConstructDefaultItems(std::uint32_t a_start, std::uint32_t a_count);  // callee at 0x644140, declared only

    void Resize(std::uint32_t a_count)
    {
        if (a_count != 0) {
            const std::uint32_t oldSize = size10;
            if (a_count != oldSize) {
                if (a_count > capacity08) {
                    bool ok;
                    if (capacity08 == 0) {
                        ok = Allocate(a_count, sizeof(Entry_6436a0));
                    } else {
                        ok = Reallocate(a_count, oldSize, 0, 0, sizeof(Entry_6436a0));
                    }
                    if (!ok) {
                        return;
                    }
                    ConstructDefaultItems(size10, a_count - size10);
                } else if (a_count >= oldSize) {
                    const std::uint32_t count = a_count - oldSize;
                    Entry_6436a0*       dst = data00 + oldSize;
                    for (std::uint32_t i = 0; i < count; ++i) {
                        ::new (dst) Entry_6436a0();
                        ++dst;
                    }
                }
            }
        }
        size10 = a_count;
    }

    Entry_6436a0*   data00;         // 00
    std::uint32_t   capacity08;     // 08
    std::uint32_t   unk0C;          // 0C
    std::uint32_t   size10;         // 10
    std::uint32_t   unk14;          // 14
    SpinLock_6436a0 lock18;         // 18
    std::uint64_t   unk20;          // 20
    bool            initialized28;  // 28
};
static_assert(offsetof(ArrayStore_6436a0, capacity08) == 0x08, "ArrayStore_6436a0::capacity08 offset");
static_assert(offsetof(ArrayStore_6436a0, size10) == 0x10, "ArrayStore_6436a0::size10 offset");
static_assert(offsetof(ArrayStore_6436a0, lock18) == 0x18, "ArrayStore_6436a0::lock18 offset");
static_assert(offsetof(ArrayStore_6436a0, initialized28) == 0x28, "ArrayStore_6436a0::initialized28 offset");

// Locks a_self, lazily resizes its backing array to a_count under memory context 7 if not yet initialized, and unlocks.
void Function6436a0(ArrayStore_6436a0* a_self, std::uint32_t a_count);  // compared: 0x6436a0
