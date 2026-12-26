// Source exposure: binary-analysis (the pinned image listing).
// Code origin: clean-room reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x82a250 Function82a250
// Adapted bodies: none
#include "FreeFunction_82a250.h"

namespace {
// Exchanges two 64-bit array elements in place.
inline void Swap_82a250(std::uint64_t& a, std::uint64_t& b)
{
    const std::uint64_t tmp = b;
    b = a;
    a = tmp;
}
}  // namespace

// Partitions array[low..high] around array[low] using the comparator and returns the pivot index.
std::uint32_t Function82a250(
    Array_82a250* array,
    const Comparator_82a250* comparator,
    std::uint32_t low,
    std::uint32_t high)
{
    std::uint32_t left = low;
    std::uint32_t right = high;
    const std::uint64_t& pivot = array->data00[low];

    while (left < right) {
        while (left < right && comparator->compare00(array->data00[right], pivot) > 0) {
            --right;
        }
        while (left < right && comparator->compare00(array->data00[left], pivot) <= 0) {
            ++left;
        }
        if (left < right) {
            Swap_82a250(array->data00[right], array->data00[left]);
        }
    }

    Swap_82a250(array->data00[right], array->data00[low]);
    return right;
}
