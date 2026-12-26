// Source exposure: mixed (this project's unit for 0x4d65d0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Itemcf1f80: GUESS(low) STANDIN
// unk00, Comparecf1f80, a_left, a_right, Functioncf1f80, middle, unk08, unk10: GUESS(low)
#pragma once

#include "unmapped/support/HeapSortArray_ce0f40.h"

#include <cstdint>

struct Itemcf1f80
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

using Comparecf1f80 = int (*)(const Itemcf1f80& a_left, const Itemcf1f80& a_right);

void Functioncf1f80(HeapSortArray<Itemcf1f80>& a_array, const Comparecf1f80& a_compare, std::uint32_t a_low, std::uint32_t a_high);
