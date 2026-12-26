// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Array951920, Function951920, Swap951920, data, unk08, size, a_arr, a_cmp, a_lo, a_hi, a_lhs, a_rhs: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Array951920
{
    std::uint64_t* data;        // 00
    std::uint8_t   unk08[0x8];  // 08
    std::uint32_t  size;        // 10
};
static_assert(offsetof(Array951920, size) == 0x10, "Array951920::size offset");

inline void Swap951920(std::uint64_t& a_lhs, std::uint64_t& a_rhs)
{
    const std::uint64_t tmp = a_lhs;
    a_lhs = a_rhs;
    a_rhs = tmp;
}

// Recursively sorts a_arr->data[a_lo..a_hi] in ascending unsigned 64-bit order using quicksort.
void Function951920(Array951920* a_arr, const void* a_cmp, std::uint32_t a_lo, std::uint32_t a_hi);  // compared: 0x951920
