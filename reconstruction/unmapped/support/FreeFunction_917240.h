// Source exposure: mixed (this project's unit for 0x82a320; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Item917240: GUESS(low) STANDIN
// Compare917240, a_left, a_right, Function917240, middle: GUESS(low)
#pragma once

#include "unmapped/support/HeapSortArray_ce0f40.h"

#include <cstdint>

class Item917240;

using Compare917240 = int (*)(Item917240* const& a_left, Item917240* const& a_right);

void Function917240(HeapSortArray<Item917240*>& a_array, Compare917240 a_compare, std::uint32_t a_low, std::uint32_t a_high);
