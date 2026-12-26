// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// RangeArray_d92710, Iterator, FindIndex, IteratorAt, a_index, a_array, ranges, size, array, index, lower, upper, middle, order, found: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "GFxEditTextCharacter_d914f0.h"

// A sorted array of index ranges, each with a payload. Partial view: only what the lookup reads.
struct RangeArray_d92710
{
    // The element type, shared with the range search at 0xd914f0.
    using Range = ::Range;

    // A position in the array; an empty one has no array and the index -1.
    struct Iterator
    {
        // An empty position.
        Iterator() : array(nullptr), index(-1) {}
        // A position in a_array, with the index clamped to the array.
        Iterator(RangeArray_d92710* a_array, std::int64_t a_index) : array(a_array)
        {
            if (a_index < 0) {
                index = 0;
            } else if (std::uint64_t(a_index) >= a_array->size) {
                index = a_array->size - 1;
            } else {
                index = a_index;
            }
        }

        RangeArray_d92710* array;  // 00
        std::int64_t       index;  // 08
    };

    // Binary search for the range that holds the index; -1 when none does.
    std::int64_t FindIndex(std::int64_t a_index) const
    {
        std::uint64_t lower = 0;
        std::uint64_t upper = size - 1;
        while (lower < upper && upper != std::uint64_t(-1)) {
            const std::uint64_t middle = (lower + upper) >> 1;
            const int order = ranges[middle].CompareTo(a_index);
            if (order == 0) {
                return middle;
            }
            if (order < 0) {
                lower = middle + 1;
            } else {
                upper = middle - 1;
            }
        }
        if (lower == upper && ranges[lower].CompareTo(a_index) == 0) {
            return lower;
        }
        return -1;
    }

    Iterator IteratorAt(std::int64_t a_index);  // compared: 0xd92710

    Range*        ranges;  // 00
    std::uint64_t size;    // 08
};
static_assert(sizeof(RangeArray_d92710::Range) == 0x18, "three words per range");
