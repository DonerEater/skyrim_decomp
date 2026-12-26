// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: reconstruction from pinned image listing; external callees declared by position. Stamped as a twin of matched 0x245d60 (unmapped/support/FreeFunction_245d60): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Function20b8d0, Pool20b8d0, Entry20b8d0, Functioneb1100: GUESS(low)
// unk00, unk08, unk10, entries, freeList, freeIndex: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long a_milliseconds);

struct Entry20b8d0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void*         unk10;  // 10, the part the release call receives
};

static_assert(sizeof(Entry20b8d0) == 0x18, "Entry20b8d0 size");

struct Pool20b8d0
{
    Entry20b8d0   entries[1024];   // 000
    // volatile: operand of _InterlockedCompareExchangePointer, raced by other threads
    void* volatile freeList[1024];  // 6000
    // volatile: operand of _InterlockedExchangeAdd, raced by other threads
    volatile long freeIndex;      // 8000
};

static_assert(offsetof(Pool20b8d0, freeList) == 0x6000, "freeList offset");

static_assert(offsetof(Pool20b8d0, freeIndex) == 0x8000, "freeIndex offset");

void Functioneb1100(void* a_str);

// nothrow: the exception data of 0xfcaaf0, a caller, treats this call as one that cannot throw; the spelling is a guess
__declspec(nothrow) void Function20b8d0(Pool20b8d0* a_this, Entry20b8d0* a_entry);
