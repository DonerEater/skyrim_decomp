// Source exposure: mixed (the pinned image listing; type names of the image, through unmapped/support/FixedString_1349f30.h and unmapped/support/StdAllocator.h, labelled there; unmapped/support/FreeFunction_14261c0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing; the string class is that of unmapped/support/FixedString_1349f30.h.
// bnet::impl::FixedString: from unmapped/support/FixedString_1349f30.h, labelled there
// bnet::impl::StdAllocator: from unmapped/support/StdAllocator.h, labelled there
// gGlobalAllocFn: from unmapped/support/FreeFunction_14261c0.h, labelled there
// TwoTexts13acd00, unk000, unk420, Function13acd00, memory: GUESS(low) STANDIN; what the two texts are for is not known
#pragma once

#include <cstddef>

#include "FixedString_1349f30.h"
#include "FreeFunction_14261c0.h"
#include "StdAllocator.h"

// Two texts, one with room for 1024 characters in place and one with room for 96.
struct TwoTexts13acd00
{
    bnet::impl::FixedString<1024, 1, 1, bnet::impl::StdAllocator<char>> unk000;  // 000
    bnet::impl::FixedString<96, 1, 1, bnet::impl::StdAllocator<char>>   unk420;  // 420
};
static_assert(offsetof(TwoTexts13acd00, unk420) == 0x420, "TwoTexts13acd00::unk420 offset");
static_assert(sizeof(TwoTexts13acd00) == 0x4A0, "the size that is asked for");

// Makes a pair of empty texts in memory from the global hook and returns it.
TwoTexts13acd00* Function13acd00();  // compared: 0x13acd00
