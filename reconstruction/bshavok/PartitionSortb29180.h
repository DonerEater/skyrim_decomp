// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PartitionSortb29180, PartitionSortb29180::Sort, NumberLessb29180: GUESS(low) STANDIN
// a_items, a_low, a_high, a_less, a_left, a_right, pivot, left, right, held: GUESS(low)
#pragma once

#include <cstdint>

// Orders numbers from low to high.
struct NumberLessb29180
{
    bool operator()(std::int32_t a_left, std::int32_t a_right) const { return a_left < a_right; }
};

// Sorts an array in place. PartitionSort10f8a80.h has the same sort for arrays of pointers.
template <class T, class Less>
struct PartitionSortb29180
{
    // Splits the range a_low to a_high (both included) around its middle item, sorts the lower part with a
    // call of itself and goes on with the upper part.
    static void Sort(T* a_items, std::int32_t a_low, std::int32_t a_high, Less a_less)
    {
    sortRange:
        std::int32_t right = a_high;
        std::int32_t left = a_low;
        const T      pivot = a_items[(a_low + a_high) >> 1];
        do {
            while (a_less(a_items[left], pivot)) {
                ++left;
            }
            while (a_less(pivot, a_items[right])) {
                --right;
            }
            if (right >= left) {
                if (right != left) {
                    const T held = a_items[right];
                    a_items[right] = a_items[left];
                    a_items[left] = held;
                }
                --right;
                ++left;
            }
        } while (left <= right);
        if (a_low < right) {
            Sort(a_items, a_low, right, a_less);
        }
        if (left < a_high) {
            a_low = left;
            goto sortRange;  // takes the place of a second call
        }
    }
};
