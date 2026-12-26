// Source exposure: mixed (the pinned image listing; bscore/BSTArray.h and unmapped/support/FreeFunction_940200.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x9030c0 Owner9030c0::Function9030c0
// CI hash: 0x9030c0 ?Function9030c0@Owner9030c0@@QEAAXPEB_NII@Z
// Adapted bodies: none.
// a_ascending, a_low, a_high, left, right, pivot, lower, upper: GUESS(low); names chosen here
// std::swap: the standard library's own name
#include "Owner9030c0_9030c0.h"

#include <utility>

// Sorts the slots from the low index to the high index in place by splitting them around the entry in
// the low slot and sorting both parts in the same way.
void Owner9030c0::Function9030c0(const bool* a_ascending, std::uint32_t a_low, std::uint32_t a_high)
{
    if (a_low < a_high) {
        std::uint32_t left = a_low;
        std::uint32_t right = a_high;
        IntEntry940200** pivot = static_cast<IntEntry940200**>(data) + a_low;
        while (left < right) {
            while (left < right && Function940200(a_ascending, static_cast<IntEntry940200**>(data) + right, pivot) > 0) {
                --right;
            }
            while (left < right && Function940200(a_ascending, static_cast<IntEntry940200**>(data) + left, pivot) <= 0) {
                ++left;
            }
            if (left < right) {
                IntEntry940200** lower = static_cast<IntEntry940200**>(data) + left;
                IntEntry940200** upper = static_cast<IntEntry940200**>(data) + right;
                std::swap(*lower, *upper);
            }
        }
        std::swap(static_cast<IntEntry940200**>(data)[a_low], static_cast<IntEntry940200**>(data)[right]);
        if (right != 0) {
            Function9030c0(a_ascending, a_low, right - 1);
        }
        if (right < size - 1) {
            Function9030c0(a_ascending, right + 1, a_high);
        }
    }
}
