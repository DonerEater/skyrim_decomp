// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe8bc90 Functione8bc90
// Adapted bodies: none
#include "FreeFunction_e8bc90.h"

// Performs insertion sort on a_arr using comparator a_less.
void Functione8bc90(PagedArray_e8bc90* a_arr, LessFn_e8bc90 a_less)
{
    const std::int64_t size = a_arr->size00;
    std::int64_t       j    = 0;
    for (std::int64_t i = 1; i < size; j = i++) {
        while (a_less((*a_arr)[static_cast<std::size_t>(j + 1)], (*a_arr)[static_cast<std::size_t>(j)])) {
            Swap_e8bc90((*a_arr)[static_cast<std::size_t>(j + 1)], (*a_arr)[static_cast<std::size_t>(j)]);
            if (j <= 0) {
                break;
            }
            --j;
        }
    }
}
