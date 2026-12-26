// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x61a6f0 Owner61a6f0::Function61a6f0
// CI hash: 0x61a6f0 ?Function61a6f0@Owner61a6f0@@QEAAXP6AHPEA_K0@ZII@Z
// Adapted bodies: none.
// a_compare, a_low, a_high, left, right, pivot, lower, upper: GUESS(low); names chosen here
// std::swap: the standard library's own name
#include "Owner61a6f0_61a6f0.h"

#include <utility>

// Sorts the slots from the low index to the high index in place by splitting them around the element in
// the low slot and sorting both parts in the same way.
void Owner61a6f0::Function61a6f0(Compare61a6f0 a_compare, std::uint32_t a_low, std::uint32_t a_high)
{
    if (a_low < a_high) {
        std::uint32_t left = a_low;
        std::uint32_t right = a_high;
        std::uint64_t* pivot = &items[a_low];
        while (left < right) {
            while (left < right && a_compare(&items[right], pivot) > 0) {
                --right;
            }
            while (left < right && a_compare(&items[left], pivot) <= 0) {
                ++left;
            }
            if (left < right) {
                std::uint64_t* lower = items + left;
                std::uint64_t* upper = items + right;
                std::swap(*lower, *upper);
            }
        }
        std::swap(items[a_low], items[right]);
        if (right != 0) {
            Function61a6f0(a_compare, a_low, right - 1);
        }
        if (right < count - 1) {
            Function61a6f0(a_compare, right + 1, a_high);
        }
    }
}
