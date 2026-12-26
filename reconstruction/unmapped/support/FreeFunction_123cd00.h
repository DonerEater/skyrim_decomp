// Source exposure: mixed (this project's unit for 0x4d65d0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Item123cd00: GUESS(low) STANDIN
// unk00, Compare123cd00, a_left, a_right, Function123cd00, middle, unk04, unk08, unk0C, unk10: GUESS(low)
#pragma once

#include "unmapped/support/HeapSortArray_ce0f40.h"

#include <cstdint>

struct Item123cd00
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
};

using Compare123cd00 = int (*)(const Item123cd00& a_left, const Item123cd00& a_right);

void Function123cd00(ScrapSortArray<Item123cd00>& a_array, Compare123cd00 a_compare, std::uint32_t a_low, std::uint32_t a_high);
