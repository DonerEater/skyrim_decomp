// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// FindFirstGreaterEqualSorted_90c300, iFound, iLow, iHigh, iMid: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// SortedArray_90c300, NumberOrder_90c300, FindFirstGreaterEqual_90c300, data, capacity, unknown0C, count, a_array, a_index, a_value, a_order, a_left, a_right, a_foundExact: GUESS(low); a search in a sorted array of numbers
#pragma once

#include <cstdint>

// A sorted array of numbers.
struct SortedArray_90c300 {
    // Returns the number at an index.
    const std::uint32_t& operator[](std::uint32_t a_index) const { return data[a_index]; }

    std::uint32_t* data;      // 00
    std::uint32_t capacity;   // 08
    std::uint32_t unknown0C;  // 0C
    std::uint32_t count;      // 10
};

// The order the numbers are sorted in.
// No data members: partial view of the comparison.
struct NumberOrder_90c300 {
    // Returns whether the first number comes before the second.
    bool operator()(const std::uint32_t& a_left, const std::uint32_t& a_right) const { return a_right > a_left; }
};

std::uint32_t FindFirstGreaterEqualSorted_90c300(const SortedArray_90c300& a_array, const std::uint32_t& a_value, const NumberOrder_90c300& a_order, bool& a_foundExact);  // compared: 0x90c300
