// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function295e90, BSCRC32_295e90, LockGuard_295e90, Entry_295e90, Item_295e90, TableOwner_295e90, g_stamp_295e90: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long a_milliseconds);

extern std::uint32_t g_stamp_295e90;  // 0x3275610

struct BSCRC32_295e90
{
    explicit BSCRC32_295e90(std::uint32_t a_key);

    std::uint32_t hashValue;
};

struct LockGuard_295e90
{
    // volatile: spin-lock word updated via interlocked compare-exchange
    explicit LockGuard_295e90(volatile long* a_lock)
        : lock(a_lock)
    {
        // Acquire the spin lock via atomic compare-exchange.
        while (_InterlockedCompareExchange(lock, 1, 0) != 0) {
            Sleep(0);
        }
        // Order subsequent table accesses after lock acquisition.
        _mm_mfence();
    }

    ~LockGuard_295e90()
    {
        if (lock) {
            *lock = 0;
            // Release the spin lock after table updates complete.
            _mm_mfence();
        }
    }

    // volatile: spin-lock flag updated with interlocked CAS and cleared on unlock
    volatile long* lock;  // 00
};

struct Entry_295e90
{
    std::uint32_t key;    // 00
    std::uint32_t unk04;  // 04
    Entry_295e90* next;   // 08
};
static_assert(sizeof(Entry_295e90) == 0x10, "Entry_295e90 size");

struct Item_295e90
{
    std::uint8_t unk00[0x14];  // 00
    std::uint32_t key;         // 14
};
static_assert(offsetof(Item_295e90, key) == 0x14, "Item_295e90::key offset");

struct TableOwner_295e90
{
    std::uint8_t unk00[0x0C];   // 00
    std::uint32_t capacity;     // 0C
    std::uint32_t freeCount;    // 10
    std::uint32_t unk14;        // 14
    Entry_295e90* sentinel;     // 18
    std::uint8_t unk20[0x08];   // 20
    Entry_295e90* entries;      // 28
    // volatile: spin-lock word guarded by LockGuard_295e90
    volatile long lock;         // 30
    std::uint32_t activeCount;  // 34
    std::uint32_t lastStamp;    // 38
};
static_assert(offsetof(TableOwner_295e90, capacity) == 0x0C, "TableOwner_295e90::capacity offset");
static_assert(offsetof(TableOwner_295e90, entries) == 0x28, "TableOwner_295e90::entries offset");
static_assert(offsetof(TableOwner_295e90, lock) == 0x30, "TableOwner_295e90::lock offset");
static_assert(offsetof(TableOwner_295e90, lastStamp) == 0x38, "TableOwner_295e90::lastStamp offset");

bool Function295e90(TableOwner_295e90* a_self, const Item_295e90* a_item);  // compared: 0x295e90
