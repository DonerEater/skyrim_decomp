// Source exposure: mixed (this project's unit for 0x382ff0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Order14e1d10: GUESS(low) STANDIN
// a_left, a_right, Function1417c91e8, Function14e1d10, middle: GUESS(low)
#pragma once

#include "unmapped/support/HeapSortArray_ce0f40.h"
#include "unmapped/support/FreeFunction_15e4c20.h"

#include <cstdint>

// guess: orders two texts.
struct Order14e1d10
{
    int operator()(const char* a_left, const char* a_right) const { return Function1417c91e8(a_left, a_right); }
};

void Function14e1d10(ScrapSortArray<const char*>& a_array, const Order14e1d10& a_compare, std::uint32_t a_low, std::uint32_t a_high);
