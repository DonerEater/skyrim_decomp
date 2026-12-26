// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PartitionSort10f8a80, PartitionSort10f8a80::Sort, KeyLess10f8a80, SortItem10f8a80, SortItem10f8a80::unk00, SortItem10f8a80::key: GUESS(low) STANDIN
// a_items, a_low, a_high, a_less, a_left, a_right, pivot, left, right, held: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

// Orders two items by their key, the smaller key first.
struct KeyLess10f8a80
{
    template <class T>
    bool operator()(const T* a_left, const T* a_right) const
    {
        return a_left->key < a_right->key;
    }
};

// Sorts an array of item pointers in place.
template <class T, class Less>
struct PartitionSort10f8a80
{
    // Splits the range a_low to a_high (both included) around its middle item, sorts the lower part with a
    // call of itself and goes on with the upper part.
    static void Sort(T** a_items, int a_low, int a_high, Less a_less)
    {
    sortRange:
        int left = a_low;
        int right = a_high;
        T* pivot = a_items[(a_low + a_high) >> 1];
        do {
            while (a_less(a_items[left], pivot)) {
                ++left;
            }
            while (a_less(pivot, a_items[right])) {
                --right;
            }
            if (right >= left) {
                if (right != left) {
                    T* held = a_items[right];
                    a_items[right] = a_items[left];
                    a_items[left] = held;
                }
                --right;
                ++left;
            }
        } while (left <= right);
        if (a_low < right) {
            Sort(a_items, a_low, right, a_less);
        }
        if (left < a_high) {
            a_low = left;
            goto sortRange;  // takes the place of a second call
        }
    }
};

// A partial view of a sorted item: only its key is known.
struct SortItem10f8a80
{
    std::uint8_t unk00[0x58];  // 00
    std::int32_t key;          // 58
};
static_assert(offsetof(SortItem10f8a80, key) == 0x58, "SortItem10f8a80::key offset");
