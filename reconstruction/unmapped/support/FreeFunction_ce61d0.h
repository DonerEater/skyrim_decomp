// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionce61d0, SpinLock_ce61d0, LockGuard_ce61d0, Block_ce61d0, Iterator_ce61d0, Batch_ce61d0, Store_ce61d0, g_lockCount_ce61d0, Lock, Unlock, Advance, Begin, End, Process, flag00, lock, items, next, block, cur, unk00, headBlock08, unk10, tailBlock18, unk20, endPtr28, beginPtr30, count38, unk3C, unk40, ctx48, flag50, lock08, unk0C, unk10_arr, ownerThread270, a_lock, a_ctx, a_flag, a_item, a_self, a_batch: GUESS(low) STANDIN
// Sleep, GetCurrentThreadId: Windows API names
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long a_ms);
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

extern long g_lockCount_ce61d0;  // data at 0x3275638, declared only

struct SpinLock_ce61d0
{
    void Lock()
    {
        // Atomic compare-exchange to acquire non-reentrant spinlock.
        while (_InterlockedCompareExchange(&flag00, 1, 0) != 0) {
            Sleep(0);
        }
        // Memory fence after acquiring spinlock.
        _mm_mfence();
    }

    void Unlock()
    {
        flag00 = 0;
        // Memory fence after releasing spinlock.
        _mm_mfence();
    }

    long flag00;  // 00
};
static_assert(sizeof(SpinLock_ce61d0) == 0x04, "SpinLock_ce61d0 size");

struct LockGuard_ce61d0
{
    explicit LockGuard_ce61d0(SpinLock_ce61d0* a_lock) : lock(a_lock)
    {
        lock->Lock();
    }

    void Unlock()
    {
        if (lock != nullptr) {
            lock->Unlock();
            lock = nullptr;
        }
    }

    SpinLock_ce61d0* lock;  // 00
};

struct Block_ce61d0
{
    void*         items[32];  // 000
    Block_ce61d0* next;       // 100
};
static_assert(offsetof(Block_ce61d0, next) == 0x100, "Block_ce61d0::next offset");

struct Iterator_ce61d0
{
    void Advance()
    {
        ++cur;
        if (cur >= block->items + 32) {
            block = block->next;
            if (block != nullptr) {
                cur = block->items;
            }
        }
    }

    Block_ce61d0* block;  // 00
    void**        cur;    // 08
};

struct Batch_ce61d0
{
    Iterator_ce61d0 End() const
    {
        void** p = endPtr28;
        if (tailBlock18 != nullptr && p >= tailBlock18->items + 32) {
            if (tailBlock18->next != nullptr) {
                p = tailBlock18->next->items;
            }
        }
        return Iterator_ce61d0{ nullptr, p };
    }

    Iterator_ce61d0 Begin() const
    {
        if (beginPtr30 == endPtr28) {
            return End();
        }
        return Iterator_ce61d0{ headBlock08, headBlock08 != nullptr ? beginPtr30 : nullptr };
    }

    std::uint64_t unk00;        // 00
    Block_ce61d0* headBlock08;  // 08
    std::uint64_t unk10;        // 10
    Block_ce61d0* tailBlock18;  // 18
    std::uint64_t unk20;        // 20
    void**        endPtr28;     // 28
    void**        beginPtr30;   // 30
    std::uint32_t count38;      // 38
    std::uint32_t unk3C;        // 3C
    std::uint64_t unk40;        // 40
    void*         ctx48;        // 48
    bool          flag50;       // 50
};
static_assert(offsetof(Batch_ce61d0, headBlock08) == 0x08, "Batch_ce61d0::headBlock08 offset");
static_assert(offsetof(Batch_ce61d0, tailBlock18) == 0x18, "Batch_ce61d0::tailBlock18 offset");
static_assert(offsetof(Batch_ce61d0, endPtr28) == 0x28, "Batch_ce61d0::endPtr28 offset");
static_assert(offsetof(Batch_ce61d0, beginPtr30) == 0x30, "Batch_ce61d0::beginPtr30 offset");
static_assert(offsetof(Batch_ce61d0, count38) == 0x38, "Batch_ce61d0::count38 offset");
static_assert(offsetof(Batch_ce61d0, ctx48) == 0x48, "Batch_ce61d0::ctx48 offset");
static_assert(offsetof(Batch_ce61d0, flag50) == 0x50, "Batch_ce61d0::flag50 offset");

struct Store_ce61d0
{
    void Process(void* a_ctx, bool a_flag, void* a_item);  // callee at 0xce5fd0, declared only

    std::uint64_t   unk00;           // 000
    SpinLock_ce61d0 lock08;          // 008
    std::uint32_t   unk0C;           // 00C
    std::uint64_t   unk10_arr[76];   // 010
    unsigned long   ownerThread270;  // 270
};
static_assert(offsetof(Store_ce61d0, lock08) == 0x08, "Store_ce61d0::lock08 offset");
static_assert(offsetof(Store_ce61d0, ownerThread270) == 0x270, "Store_ce61d0::ownerThread270 offset");

// Locks a_self, iterates all queued items in a_batch passing each to Process, and releases the lock.
void Functionce61d0(Store_ce61d0* a_self, Batch_ce61d0* a_batch);  // compared: 0xce61d0
