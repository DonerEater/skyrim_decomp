// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// FindFirstGreaterEqualSorted_fffb50, BSTArray_fffb50, BSTArrayHeapAllocator_fffb50, BSTTuple_fffb50, SearchRange_fffb50, FirstObjectSortingFunctor_fffb50: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// first, second, elements, capacity, size, a_a, a_b, a_array, a_key, a_compare, a_low, a_high, a_found, a_foundExact, middle, order, found, low, high, result: GUESS(low); the binary search for a key in a sorted array
#pragma once

#include <cstdint>

// A key and the thread that belongs to it.
struct BSTTuple_fffb50 {
    std::uint32_t first;  // 00
    void* second;         // 08
};

// Orders two tuples by their keys. No data members: only the comparison.
struct FirstObjectSortingFunctor_fffb50 {
    int operator()(const BSTTuple_fffb50& a_a, const BSTTuple_fffb50& a_b) const
    {
        if (a_a.first > a_b.first) {
            return 1;
        }
        if (a_b.first > a_a.first) {
            return -1;
        }
        return 0;
    }
};

// The block that holds the elements of an array.
class BSTArrayHeapAllocator_fffb50 {
public:
    BSTTuple_fffb50* elements;  // 00
    std::uint32_t capacity;     // 08
};

// An array of tuples that is sorted by their keys.
class BSTArray_fffb50 : public BSTArrayHeapAllocator_fffb50 {
public:
    const BSTTuple_fffb50& operator[](std::uint32_t a_index) const { return elements[a_index]; }

    std::uint32_t size;  // 10
};

// Halves the range until the key is found or the range is empty; returns where the key belongs.
inline int SearchRange_fffb50(const BSTArray_fffb50& a_array, const BSTTuple_fffb50& a_key, const FirstObjectSortingFunctor_fffb50& a_compare,
                              int a_low, int a_high, int& a_found, bool& a_foundExact)
{
    while (a_low <= a_high) {
        if (a_found != -1) {
            return a_low;
        }
        int middle = a_low + ((a_high - a_low) >> 1);
        int order = a_compare(a_key, a_array[middle]);
        if (order < 0) {
            a_high = middle - 1;
        } else if (order > 0) {
            a_low = middle + 1;
        } else {
            a_found = middle;
            a_foundExact = true;
        }
    }
    return a_low;
}

std::uint32_t FindFirstGreaterEqualSorted_fffb50(const BSTArray_fffb50& a_array, const BSTTuple_fffb50& a_key,
                                                 const FirstObjectSortingFunctor_fffb50& a_compare, bool& a_foundExact);  // compared: 0xfffb50
