// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BehaviorThreadArray, ThreadStorage8701a0, ThreadCount8701a0, ThreadArray8701a0, Free, begin, capacity, count, items, threads: GUESS(low)
// CombatBehaviorThread: from BehaviorThreadOwner_871fb0.h, labelled there
#pragma once

#include <cstdint>

#include "BehaviorThreadOwner_871fb0.h"

// The two parts of an engine array.
class ThreadStorage8701a0
{
public:
    ~ThreadStorage8701a0();  // callee at 0xce0f30
    void Free();             // callee at 0xce0ed0

    CombatBehaviorThread** items;     // 00
    std::uint32_t          capacity;  // 08
};

class ThreadCount8701a0
{
public:
    ~ThreadCount8701a0();  // callee at 0xce0ca0

    std::uint32_t count;  // 00
};

class ThreadArray8701a0 : public ThreadStorage8701a0, public ThreadCount8701a0
{
public:
    // Gives the first item.
    CombatBehaviorThread** begin() { return items; }

    // Frees the storage and empties the array.
    ~ThreadArray8701a0()
    {
        if (items) {
            Free();
            count = 0;
        }
    }
};

// Owns the behavior threads in an array.
class BehaviorThreadArray
{
public:
    ~BehaviorThreadArray();  // compared: 0x8701a0

    ThreadArray8701a0 threads;  // 00
};
static_assert(sizeof(BehaviorThreadArray) == 0x18, "BehaviorThreadArray size");
