// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: reconstruction from pinned image listing; external callees declared by position. Stamped as a twin of matched 0x245d60 (unmapped/support/FreeFunction_245d60): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Functionfd47d0, Poolfd47d0, Entryfd47d0, Functioneb1100: GUESS(low)
// unk00, unk08, entries, freeList, freeIndex: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long a_milliseconds);

struct Entryfd47d0
{
    std::uint64_t unk00;  // 00
    void*         unk08;  // 08, the part the release call receives
};

static_assert(sizeof(Entryfd47d0) == 0x10, "Entryfd47d0 size");

struct Poolfd47d0
{
    Entryfd47d0   entries[1024];   // 000
    // volatile: operand of _InterlockedCompareExchangePointer, raced by other threads
    void* volatile freeList[1024];  // 4000
    // volatile: operand of _InterlockedExchangeAdd, raced by other threads
    volatile long freeIndex;      // 6000
};

static_assert(offsetof(Poolfd47d0, freeList) == 0x4000, "freeList offset");

static_assert(offsetof(Poolfd47d0, freeIndex) == 0x6000, "freeIndex offset");

void Functioneb1100(void* a_str);

// nothrow: the exception data of 0xfd76f0, a caller, treats this call as one that cannot throw; the spelling is a guess
__declspec(nothrow) void Functionfd47d0(Poolfd47d0* a_this, Entryfd47d0* a_entry);
