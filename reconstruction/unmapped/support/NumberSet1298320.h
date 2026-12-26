// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NumberSet1298320, AddIfMissing, unk00, numbers, a_number: GUESS(low) STANDIN; what the numbers stand for is not known
// BSTArray, BSTArrayHeapAllocator: declared and labelled in the included header
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_ce0a20.h"

// An object with a list that holds every number once.
class NumberSet1298320
{
public:
    // Puts a number at the end of the list unless the list has it.
    void AddIfMissing(const std::uint32_t& a_number);  // compared: 0x1298320

    std::uint8_t                                   unk00[0x80];  // 00
    BSTArray<std::uint32_t, BSTArrayHeapAllocator> numbers;      // 80
};
static_assert(offsetof(NumberSet1298320, numbers) == 0x80, "NumberSet1298320::numbers offset");
