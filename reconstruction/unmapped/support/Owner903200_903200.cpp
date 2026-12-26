// Source exposure: mixed (the pinned image listing; bscore/BSTArray.h and unmapped/support/FreeFunction_940190.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x903200 Owner903200::Function903200
// CI hash: 0x903200 ?Function903200@Owner903200@@QEAAXPEB_NII@Z
// Adapted bodies: none.
// a_ascending, a_low, a_high, left, right, pivot, lower, upper: GUESS(low); names chosen here
// std::swap: the standard library's own name
#include "Owner903200_903200.h"

#include <utility>

// Sorts the slots from the low index to the high index in place by splitting them around the entry in
// the low slot and sorting both parts in the same way.
void Owner903200::Function903200(const bool* a_ascending, std::uint32_t a_low, std::uint32_t a_high)
{
    if (a_low < a_high) {
        std::uint32_t left = a_low;
        std::uint32_t right = a_high;
        FloatEntry940190** pivot = static_cast<FloatEntry940190**>(data) + a_low;
        while (left < right) {
            while (left < right && Function940190(a_ascending, static_cast<FloatEntry940190**>(data) + right, pivot) > 0) {
                --right;
            }
            while (left < right && Function940190(a_ascending, static_cast<FloatEntry940190**>(data) + left, pivot) <= 0) {
                ++left;
            }
            if (left < right) {
                FloatEntry940190** lower = static_cast<FloatEntry940190**>(data) + left;
                FloatEntry940190** upper = static_cast<FloatEntry940190**>(data) + right;
                std::swap(*lower, *upper);
            }
        }
        std::swap(static_cast<FloatEntry940190**>(data)[a_low], static_cast<FloatEntry940190**>(data)[right]);
        if (right != 0) {
            Function903200(a_ascending, a_low, right - 1);
        }
        if (right < size - 1) {
            Function903200(a_ascending, right + 1, a_high);
        }
    }
}
