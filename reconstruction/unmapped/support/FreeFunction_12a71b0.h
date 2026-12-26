// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; sort helper from HeapSortArray_ce0f40.h.
// SPDX-License-Identifier: CC0-1.0
// Function12a71b0, Entry_12a71b0, Comp_12a71b0: GUESS(low)
#pragma once

#include "HeapSortArray_ce0f40.h"

#include <cstddef>
#include <cstdint>

struct Entry_12a71b0
{
    std::uint32_t unk00;        // 00
    std::int32_t  key04;        // 04
    std::uint8_t  unk08[0x38];  // 08
};
static_assert(sizeof(Entry_12a71b0) == 0x40, "Entry_12a71b0 size");
static_assert(offsetof(Entry_12a71b0, key04) == 0x04, "Entry_12a71b0::key04 offset");

struct Comp_12a71b0
{
    // Compares two entries by their signed 32-bit sort key.
    int operator()(const Entry_12a71b0& a_lhs, const Entry_12a71b0& a_rhs) const
    {
        if (a_lhs.key04 < a_rhs.key04) {
            return -1;
        }
        if (a_lhs.key04 > a_rhs.key04) {
            return 1;
        }
        return 0;
    }
};

void Function12a71b0(HeapSortArray<Entry_12a71b0>& a_array, const Comp_12a71b0& a_compare, std::uint32_t a_low, std::uint32_t a_high);  // compared: 0x12a71b0
