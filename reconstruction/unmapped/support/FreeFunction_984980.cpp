// Source exposure: binary-analysis (from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x984980 Function984980
// Adapted bodies: none.
#include "FreeFunction_984980.h"

// Partitions an array slice around the first element using the flag-then-score comparator.
std::uint32_t Function984980(Array_984980& array, const Comparator_984980& cmp, std::uint32_t low, std::uint32_t high)
{
    std::uint32_t left = low;
    std::uint32_t right = high;
    const Element_984980& pivot = array[low];
    Element_984980 temp;
    while (left < right) {
        while (left < right && cmp(array[right], pivot) > 0) {
            --right;
        }
        while (left < right && cmp(array[left], pivot) <= 0) {
            ++left;
        }
        if (left < right) {
            SwapItems_984980(&array[left], &array[right], &temp, sizeof(Element_984980));
        }
    }
    SwapItems_984980(&array[low], &array[right], &temp, sizeof(Element_984980));
    return right;
}
