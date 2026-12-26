// Source exposure: mixed (this project's unit for 0x951920; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Itemed9ff0, Ordered9ff0: GUESS(low) STANDIN
// unk00, rank, size, Functioned9ff0, a_left, a_right, middle: GUESS(low)
#pragma once

#include "unmapped/support/HeapSortArray_ce0f40.h"

#include <cstdint>

struct Itemed9ff0
{
    std::uint64_t unk00[8];  // 00
    std::uint32_t rank;      // 40
};

// guess: orders two items by their rank.
struct Ordered9ff0
{
    int operator()(const Itemed9ff0* a_left, const Itemed9ff0* a_right) const
    {
        if (a_left->rank > a_right->rank) {
            return 1;
        }
        if (a_left->rank < a_right->rank) {
            return -1;
        }
        return 0;
    }
};

void Functioned9ff0(HeapSortArray<Itemed9ff0*>& a_array, const Ordered9ff0& a_compare, std::uint32_t a_low, std::uint32_t a_high);
