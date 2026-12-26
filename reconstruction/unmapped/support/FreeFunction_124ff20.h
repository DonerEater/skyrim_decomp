// Source exposure: mixed (this project's unit for 0x8e2670; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Order124ff20: GUESS(low) STANDIN
// a_left, a_right, Function124ff20, middle: GUESS(low)
#pragma once

#include "unmapped/support/HeapSortArray_ce0f40.h"

#include <cstdint>

// guess: orders two numbers.
struct Order124ff20
{
    int operator()(const std::uint32_t& a_left, const std::uint32_t& a_right) const
    {
        if (a_left > a_right) {
            return 1;
        }
        if (a_right > a_left) {
            return -1;
        }
        return 0;
    }
};

void Function124ff20(ScrapSortArray<std::uint32_t>& a_array, const Order124ff20& a_compare, std::uint32_t a_low, std::uint32_t a_high);
