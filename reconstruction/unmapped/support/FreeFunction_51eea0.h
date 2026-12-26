// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: reconstruction from pinned image listing; external callees declared by position. Stamped as a twin of exemplar 0x245d60 (unmapped/support/FreeFunction_245d60): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function51eea0, Pool51eea0, Entry51eea0, Functioneb1100: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long a_milliseconds);

struct Entry51eea0
{
    std::uint64_t unk00;  // 00
    void*         unk08;  // 08 (BSFixedString)
};

static_assert(sizeof(Entry51eea0) == 0x10, "Entry51eea0 size");

struct Pool51eea0
{
    Entry51eea0   entries[64];   // 000
    // volatile: operand of _InterlockedCompareExchangePointer, raced by other threads
    void* volatile freeList[64];  // 400
    // volatile: operand of _InterlockedExchangeAdd, raced by other threads
    volatile long freeIndex;      // 600
};

static_assert(offsetof(Pool51eea0, freeList) == 0x400, "freeList offset");

static_assert(offsetof(Pool51eea0, freeIndex) == 0x600, "freeIndex offset");

void Functioneb1100(void* a_str);

// nothrow: the exception data of 0x51e710, a caller, treats this call as one that cannot throw; the spelling is a guess
__declspec(nothrow) void Function51eea0(Pool51eea0* a_this, Entry51eea0* a_entry);
