// Source exposure: mixed (names and layout from the sibling decompilation; the pinned image listing; the array declarations of bscore/BSTArray_ce0a20.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: JobListLocal_ebe4f0::Reset, BSTAtomicValue::operator=.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b50000_3_o2.cpp:621
// Adapted bodies: BSTAtomicValue::operator=, from src/f4staging/f4blk_141b50000_3_o2.cpp:621 of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Reset: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the method name is the sibling's, the body is adapted from the cited function
// BSTAtomicValue, Value: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); partial view, as the sibling has it
// aValue, IsSet, a_bit: GUESS(low); names chosen here
// JobListLocal_ebe4f0: GUESS(low); name chosen here, not known as a class of the engine
// it, itEnd, PendingA, Remaining, Initial, hDoneEvent, unkA8, unkB8, unkC4, unkC8, uiFlags: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as the sibling has them
// Counters, unk60, unk70, unkB0, unkBC, unkCC: GUESS(low); names chosen here
// ResetEvent: OBSERVED; imported from kernel32, declared as the Windows interface has it
// a_event: GUESS(low); name chosen here
// BSTArray, BSTArrayHeapAllocator, Begin, Clear, End: from reconstruction/bscore/BSTArray_ce0a20.h, labelled there
// CopyTo: from bscore/BSTArray_ce0a20.h, labelled there
#pragma once

#include "../../bscore/BSTArray_ce0a20.h"

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) std::int32_t __stdcall ResetEvent(void* a_event);

// A number that is set by assignment.
template <class T>
class BSTAtomicValue
{
  public:
    BSTAtomicValue& operator=(T aValue)
    {
        Value = aValue;
        return *this;
    }
    T Value;
};

// guess: a list of jobs with the lists of those still to do.
class JobListLocal_ebe4f0
{
  public:
    void Reset();

    // True when the bit numbered a_bit of the flags is set.
    bool IsSet(std::uint32_t a_bit) const { return (uiFlags >> a_bit) & 1; }
    BSTArray<BSTAtomicValue<std::int64_t>, BSTArrayHeapAllocator> PendingA;
    BSTArray<BSTAtomicValue<std::int64_t>, BSTArrayHeapAllocator> Remaining;
    BSTArray<BSTAtomicValue<std::int64_t>, BSTArrayHeapAllocator> Initial;
    BSTArray<BSTAtomicValue<int>, BSTArrayHeapAllocator> Counters;
    std::uint8_t unk60[0x68 - 0x60];
    void* hDoneEvent;
    std::uint8_t unk70[0xa8 - 0x70];
    std::uint64_t unkA8;
    std::uint8_t unkB0[0xb8 - 0xb0];
    std::uint32_t unkB8;
    std::uint8_t unkBC[0xc4 - 0xbc];
    std::uint32_t unkC4;
    std::uint32_t unkC8;
    std::uint8_t unkCC[0xd0 - 0xcc];
    std::uint32_t uiFlags;
};
static_assert(offsetof(JobListLocal_ebe4f0, hDoneEvent) == 0x68, "JobListLocal_ebe4f0::hDoneEvent offset");
static_assert(offsetof(JobListLocal_ebe4f0, uiFlags) == 0xD0, "JobListLocal_ebe4f0::uiFlags offset");
