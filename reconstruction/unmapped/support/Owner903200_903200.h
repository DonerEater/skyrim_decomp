// Source exposure: mixed (the pinned image listing; bscore/BSTArray.h and unmapped/support/FreeFunction_940190.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner903200, Owner903200::Function903200: GUESS(low) STANDIN; an engine array of entry pointers, its real class is not identified
// BSTArray, BSTArrayHeapAllocator::data, BSTArrayBase::size: from bscore/BSTArray.h, labelled there
// Function940190, FloatEntry940190: from unmapped/support/FreeFunction_940190.h, labelled there
// a_ascending, a_low, a_high: GUESS(low); names chosen here
#pragma once

#include <cstdint>

#include "../../bscore/BSTArray.h"
#include "FreeFunction_940190.h"

// An engine array of entry pointers.
class Owner903200 : public BSTArray<FloatEntry940190*>
{
public:
    // Sorts the slots from the low index to the high index in place by splitting them around the entry in
    // the low slot and sorting both parts in the same way.
    void Function903200(const bool* a_ascending, std::uint32_t a_low, std::uint32_t a_high);
};
