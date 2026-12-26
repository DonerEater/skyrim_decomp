// Source exposure: mixed (this project's unit for 0x4d65d0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Item917370: GUESS(low) STANDIN
// unk00, Compare917370, a_left, a_right, Function917370, middle, unk08: GUESS(low)
#pragma once

#include "unmapped/support/HeapSortArray_ce0f40.h"

#include <cstdint>

struct Item917370
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

using Compare917370 = int (*)(const Item917370& a_left, const Item917370& a_right);

void Function917370(HeapSortArray<Item917370>& a_array, Compare917370 a_compare, std::uint32_t a_low, std::uint32_t a_high);
