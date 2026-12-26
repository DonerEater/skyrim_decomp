// Source exposure: mixed (community declarations; the image run-time type information; CrashLogger PDB names; permitted sibling game code, through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the lock and array classes come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NumberedValuecee0a0, NumberedValuecee0a0::value, NumberedValuecee0a0::number: STANDIN GUESS(low); a float and the number it was entered under
// ValuePaircee260, ValuePaircee260::first, ValuePaircee260::second: STANDIN GUESS(low); two floats whose meaning is unknown
// FreeFunction_cee0a0, FreeFunction_cee260, a_which, a_value, a_first, a_second: GUESS(low); the owner is unidentified
// g_nextNumber3275718, g_lock3275780, g_entries3275720, g_entries3275738, g_entries3275750, g_entries3275768: GUESS(low); named for their addresses
// BSTArray, BSTArrayHeapAllocator, Add: from bscore/BSTArray_3aa130.h; BSSpinLockGuard and BSSpinLock: from bscore/BSSpinLockGuard_441af0.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSSpinLockGuard_441af0.h"
#include "../../bscore/BSTArray_3aa130.h"

// A value and the number that was handed out for it.
struct NumberedValuecee0a0
{
    float         value;   // 00
    std::uint32_t number;  // 04
};
static_assert(offsetof(NumberedValuecee0a0, number) == 0x4, "NumberedValuecee0a0::number offset");
static_assert(sizeof(NumberedValuecee0a0) == 0x8, "NumberedValuecee0a0 size");

// Two values that are entered together.
struct ValuePaircee260
{
    float first;   // 00
    float second;  // 04
};
static_assert(offsetof(ValuePaircee260, second) == 0x4, "ValuePaircee260::second offset");
static_assert(sizeof(ValuePaircee260) == 0x8, "ValuePaircee260 size");

// The next number to hand out, two arrays of each kind, and the lock they are all changed under.
extern std::uint32_t                                        g_nextNumber3275718;
extern BSTArray<ValuePaircee260, BSTArrayHeapAllocator>     g_entries3275720;
extern BSTArray<ValuePaircee260, BSTArrayHeapAllocator>     g_entries3275738;
extern BSTArray<NumberedValuecee0a0, BSTArrayHeapAllocator> g_entries3275750;
extern BSTArray<NumberedValuecee0a0, BSTArrayHeapAllocator> g_entries3275768;
extern BSSpinLock                                           g_lock3275780;

// Enters a value under a new number and returns the number.
std::uint32_t FreeFunction_cee0a0(std::int32_t a_which, float a_value);  // compared: 0xcee0a0

// Enters a pair of values.
void FreeFunction_cee260(std::int32_t a_which, float a_first, float a_second);  // compared: 0xcee260
