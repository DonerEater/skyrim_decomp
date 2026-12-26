// Source exposure: mixed (this project's unit for 0x917370; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Item9170c0: GUESS(low) STANDIN
// unk00, unk08, unk10, unk18, unk20, unk28, Compare9170c0, a_left, a_right, SortRange9170c0, a_array, a_compare, a_low, a_high, middle: GUESS(low)
// HeapSortArray, PartitionBytes, size: from the included headers, labelled there
#pragma once

#include "unmapped/support/HeapSortArray_ce0f40.h"

#include <cstdint>

struct Item9170c0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
};

using Compare9170c0 = int (*)(const Item9170c0& a_left, const Item9170c0& a_right);

void SortRange9170c0(HeapSortArray<Item9170c0>& a_array, Compare9170c0 a_compare, std::uint32_t a_low, std::uint32_t a_high);  // compared: 0x9170c0
