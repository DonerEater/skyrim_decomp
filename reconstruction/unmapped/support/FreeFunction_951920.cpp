// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x951920 Function951920
// Adapted bodies: none
#include "FreeFunction_951920.h"

// Recursively sorts a_arr->data[a_lo..a_hi] in ascending unsigned 64-bit order using quicksort.
void Function951920(Array951920* a_arr, const void* a_cmp, std::uint32_t a_lo, std::uint32_t a_hi)
{
    if (a_lo >= a_hi) {
        return;
    }

    std::uint32_t i = a_lo;
    std::uint32_t j = a_hi;
    const std::uint64_t& pivot = a_arr->data[a_lo];
    while (i < j) {
        while (i < j && a_arr->data[j] > pivot) {
            --j;
        }
        while (i < j && a_arr->data[i] <= pivot) {
            ++i;
        }
        if (i < j) {
            Swap951920(a_arr->data[i], a_arr->data[j]);
        }
    }

    Swap951920(a_arr->data[a_lo], a_arr->data[j]);

    if (j > 0) {
        Function951920(a_arr, a_cmp, a_lo, j - 1);
    }
    if (j < a_arr->size - 1) {
        Function951920(a_arr, a_cmp, j + 1, a_hi);
    }
}
