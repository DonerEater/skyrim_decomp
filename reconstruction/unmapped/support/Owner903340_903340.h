// Source exposure: mixed (the pinned image listing; bscore/BSTArray.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner903340, Owner903340::Function903340: GUESS(low) STANDIN; an engine array of entry pointers, its real class is not identified
// BSTArray, BSTArrayHeapAllocator::data, BSTArrayBase::size: from bscore/BSTArray.h, labelled there
// Callee9400d0, Entry9400d0: GUESS(low) STANDIN; the ordering routine at its address and the entries it takes, only declared here
// a_ascending, a_low, a_high, a_first, a_second: GUESS(low); names chosen here
#pragma once

#include <cstdint>

#include "../../bscore/BSTArray.h"

// guess: an array entry; nothing of it is declared.
struct Entry9400d0;

// Not reconstructed here; guess: orders two array slots, above zero when the first belongs after the second.
int Callee9400d0(const bool* a_ascending, Entry9400d0* const* a_first, Entry9400d0* const* a_second);

// An engine array of entry pointers.
class Owner903340 : public BSTArray<Entry9400d0*>
{
public:
    // Sorts the slots from the low index to the high index in place by splitting them around the entry in
    // the low slot and sorting both parts in the same way.
    void Function903340(const bool* a_ascending, std::uint32_t a_low, std::uint32_t a_high);
};
