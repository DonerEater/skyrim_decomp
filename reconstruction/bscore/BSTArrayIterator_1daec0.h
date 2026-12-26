// Source exposure: mixed (sibling sources; the pinned image listing; the sources of the included header).
// Code origin: the iterator and the two ends of the walk are adapted from f4blk_140f10000_6_o2.cpp; the element access is original
// Adapted bodies: BSTArrayIterator, begin and end from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f10000_6_o2.cpp:125 (CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140bd0000_a_f4.cpp:141 resembles ArrayData (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401ef4e0.cpp:60 resembles begin, end (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f10000_6_o2.cpp:125
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140184800.cpp:158 resembles BSTArrayIterator::operator++ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140184800.cpp:159 resembles BSTArrayIterator::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d20000_4_o2.cpp:1104 resembles begin (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d20000_4_o2.cpp:1105 resembles end (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSTArrayIterator, BSTArrayIterator::pEntry, apEntry, aRhs: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// begin, end: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); members of the array there, free functions here, because the array itself is the one of the merged header
// ArrayData, ArraySize, ArrayItem, a_array, a_index: GUESS(low)
// BSTArray: from bscore/BSTArray.h, labelled there
#pragma once

#include <cstdint>

#include "bscore/BSTArray.h"

// The elements of an array.
template <class T>
inline T* ArrayData(const BSTArray<T>& a_array)
{
    return static_cast<T*>(a_array.data);
}

// The number of elements.
template <class T>
inline std::uint32_t ArraySize(const BSTArray<T>& a_array)
{
    return a_array.size;
}

// The element at a position.
template <class T>
inline T& ArrayItem(const BSTArray<T>& a_array, std::uint32_t a_index)
{
    return ArrayData(a_array)[a_index];
}

// A position in an engine array.
template <class T>
class BSTArrayIterator
{
public:
    // Starts at the given entry.
    BSTArrayIterator(T* apEntry) : pEntry(apEntry) {}

    bool operator!=(const BSTArrayIterator& aRhs) const { return pEntry != aRhs.pEntry; }
    BSTArrayIterator& operator++()
    {
        ++pEntry;
        return *this;
    }
    T& operator*() const { return *pEntry; }

    T* pEntry;  // 00
};

// The first element, or a null position when the array is empty.
template <class T>
inline BSTArrayIterator<T> begin(const BSTArray<T>& a_array)
{
    return BSTArrayIterator<T>(ArraySize(a_array) == 0 ? nullptr : ArrayData(a_array));
}

// One past the last element, or a null position when the array is empty.
template <class T>
inline BSTArrayIterator<T> end(const BSTArray<T>& a_array)
{
    return BSTArrayIterator<T>(ArraySize(a_array) == 0 ? nullptr : ArrayData(a_array) + ArraySize(a_array));
}
