// Source exposure: mixed (community headers; sibling sources; the pinned image listing; the sources of the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Find, AddUnique, RemoveFast and RemoveFirstEqualFast, from f4blk_140750000_7_f4_mbstarray.cpp:79 (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_7_f4_mbstarray.cpp:340
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140db0000_0_o2.cpp:342
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405f0000_1_f4.cpp:146
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_7_f4_mbstarray.cpp:79 (Find, AddUnique, RemoveFast)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_0_f4_mbstarray.cpp:243 resembles Find (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_0_f4_mbstarray.cpp:256 resembles AddUnique (not opened while drafting; nothing was adapted from it; CC0-1.0)
// ArrayMove_ce0980: GUESS(low); as in the merged skyrim_shared/world/FreeFunction_64fcc0.h
// Find, AddUnique, RemoveFast, RemoveFirstEqualFast, found, index: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_size, a_data, a_count, a_elemSize, a_value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_to, a_from, a_array, count, i, a_index, tail, moved: GUESS(low)
#pragma once

#include <cstdint>

#include "BSTArray_3def40.h"

// Moves elements of an array to another place in it.
extern "C" void __cdecl ArrayMove_ce0980(std::uint32_t* a_size, void* a_data, std::uint32_t a_to, std::uint32_t a_from, std::uint32_t a_count, std::uint32_t a_elemSize);  // callee at 0xce0980

// Returns the index of the first equal value of an array, or BSTArrayNoIndex.
template <class T, class A>
inline std::uint32_t Find(BSTArray<T, A>& a_array, const T& a_value)
{
    std::uint32_t       found = BSTArrayNoIndex;
    const std::uint32_t count = a_array._size;
    for (std::uint32_t i = 0; i < count && found == BSTArrayNoIndex; ++i) {
        if (static_cast<T*>(a_array.QBuffer())[i] == a_value) {
            found = i;
        }
    }
    return found;
}

// Adds a value to an array, unless it is there. Returns its index, or BSTArrayNoIndex when there is no room.
template <class T, class A>
inline std::uint32_t AddUnique(BSTArray<T, A>& a_array, const T& a_value)
{
    std::uint32_t index = Find(a_array, a_value);
    if (index == BSTArrayNoIndex) {
        index = a_array.Add(a_value);
    }
    return index;
}

// Takes elements out of an array; elements from its end move into the gap.
template <class T, class A>
inline void RemoveFast(BSTArray<T, A>& a_array, std::uint32_t a_index, std::uint32_t a_count)
{
    const std::uint32_t tail = a_array._size - a_index - a_count;
    const std::uint32_t moved = tail < a_count ? tail : a_count;
    ArrayMove_ce0980(&a_array._size, a_array.QBuffer(), a_index, a_array._size - moved, moved, sizeof(T));
    a_array._size -= a_count;
}

// Takes the first equal value out of an array. Tells whether it was there.
template <class T, class A>
inline bool RemoveFirstEqualFast(BSTArray<T, A>& a_array, const T& a_value)
{
    const std::uint32_t index = Find(a_array, a_value);
    if (index != BSTArrayNoIndex) {
        RemoveFast(a_array, index, 1);
    }
    return index != BSTArrayNoIndex;
}
