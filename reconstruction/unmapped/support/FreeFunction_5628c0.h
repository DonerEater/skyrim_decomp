// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// InitLockGuard_5628c0, LockGuard_5628c0, Size_5628c0, Array_5628c0, Holder_5628c0, Function5628c0: GUESS(low)
// BSSpinLock is the shared declaration in bscore/BSSpinLock.h.
#pragma once

#include <cstdint>

#include "bscore/BSSpinLock.h"

struct LockGuard_5628c0;
extern "C" void InitLockGuard_5628c0(LockGuard_5628c0* a_guard, BSSpinLock* a_lock);

// Holds a lock for the length of a scope.
struct LockGuard_5628c0 {
    explicit LockGuard_5628c0(BSSpinLock& a_lock) { InitLockGuard_5628c0(this, &a_lock); }
    ~LockGuard_5628c0()
    {
        if (lock) {
            lock->Unlock();
        }
    }

    BSSpinLock* lock;  // 00
};

struct Size_5628c0 {
    void MoveItems(void* a_data, std::uint32_t a_to, std::uint32_t a_from, std::uint32_t a_count, std::uint32_t a_itemSize);

    std::uint32_t value;  // 00
};

struct Array_5628c0 {
    static constexpr std::uint32_t notFound = 0xFFFFFFFF;

    void* const& At(std::uint32_t a_index) const
    {
        void** entries = static_cast<void**>(data);
        return entries[a_index];
    }

    std::uint32_t Find(const void* a_item) const
    {
        std::uint32_t index = notFound;
        const std::uint32_t count = size.value;
        for (std::uint32_t i = 0; i < count && index == notFound; ++i) {
            index = At(i) != a_item ? notFound : i;
        }
        return index;
    }

    void Erase(std::uint32_t a_index, std::uint32_t a_count)
    {
        const std::uint32_t tail = size.value - a_index - a_count;
        const std::uint32_t moved = tail < a_count ? tail : a_count;
        size.MoveItems(data, a_index, size.value - moved, moved, sizeof(void*));
        size.value -= a_count;
    }

    void* data;              // 00
    std::uint32_t capacity;  // 08
    alignas(8) Size_5628c0 size;  // 10
};

struct Holder_5628c0 {
    void Refresh();

    std::uint8_t unk00[0x50];  // 00
    Array_5628c0 items;        // 50
    BSSpinLock lock;           // 68
    void* first;               // 70
    void* second;              // 78
};

void Function5628c0(Holder_5628c0* a_holder, void* a_item);
