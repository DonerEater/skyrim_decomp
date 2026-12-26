// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: reconstruction from pinned image listing; external callees declared by position.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function245d60, Pool245d60, Entry245d60, Functioneb1100: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long a_milliseconds);

struct Entry245d60
{
    std::uint64_t unk00;  // 00
    void*         unk08;  // 08 (BSFixedString)
};
static_assert(sizeof(Entry245d60) == 0x10, "Entry245d60 size");

struct Pool245d60
{
    Entry245d60   entries[64];   // 000
    // volatile: operand of _InterlockedCompareExchangePointer, raced by other threads
    void* volatile freeList[64];  // 400
    // volatile: operand of _InterlockedExchangeAdd, raced by other threads
    volatile long freeIndex;      // 600
};
static_assert(offsetof(Pool245d60, freeList) == 0x400, "freeList offset");
static_assert(offsetof(Pool245d60, freeIndex) == 0x600, "freeIndex offset");

void Functioneb1100(void* a_str);

// nothrow: the exception data of 0x2454a0, a caller, treats this call as one that cannot throw; the spelling is a guess
__declspec(nothrow) void Function245d60(Pool245d60* a_this, Entry245d60* a_entry);  // compared: 0x245d60
