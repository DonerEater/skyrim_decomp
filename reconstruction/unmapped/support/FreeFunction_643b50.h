// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations via bscore/BSSpinLock.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// BSSpinLock, BSSpinLock::Lock, BSSpinLock::Unlock, GetCurrentThreadId: from bscore/BSSpinLock.h, labelled there
// Function643b50, Entry_643b50, Visitor_643b50, Owner_643b50, lo, hi, Slot00, Visit, entries, unk08, count, unk14, lock, zeroIndex, unk24, flag28, flag29: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/BSSpinLock.h"

struct Entry_643b50
{
    __m128 lo;  // 0x00
    __m128 hi;  // 0x10
};
static_assert(sizeof(Entry_643b50) == 0x20, "Entry_643b50 size");

struct Visitor_643b50
{
    virtual void          Slot00();
    virtual std::uint32_t Visit(Entry_643b50* entry);
};

struct Owner_643b50
{
    Entry_643b50* entries;    // 0x00
    std::uint64_t unk08;      // 0x08
    std::uint32_t count;      // 0x10
    std::uint32_t unk14;      // 0x14
    BSSpinLock    lock;       // 0x18
    std::uint32_t zeroIndex;  // 0x20
    std::uint32_t unk24;      // 0x24
    std::uint8_t  flag28;     // 0x28
    std::uint8_t  flag29;     // 0x29
};
static_assert(offsetof(Owner_643b50, count) == 0x10, "count offset");
static_assert(offsetof(Owner_643b50, lock) == 0x18, "lock offset");
static_assert(offsetof(Owner_643b50, zeroIndex) == 0x20, "zeroIndex offset");
static_assert(offsetof(Owner_643b50, flag28) == 0x28, "flag28 offset");
static_assert(offsetof(Owner_643b50, flag29) == 0x29, "flag29 offset");

void Function643b50(Owner_643b50* owner, Visitor_643b50* visitor);
