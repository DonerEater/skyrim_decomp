// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// RangeDataArray_e3e770::FindNearestRangeIndex, RangeData, NextIndex, Contains, CompareTo, Index, Length, Data, GetSize, Size, Policy, Ranges, FindNearestRangeIndex: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// RangeDataArray_e3e770, ArrayView_e3e770, i, index, lower, upper, lowerBound, middle, c: GUESS(low); binary-searches a sorted array of ranges for the nearest entry
#pragma once

#include <cstddef>
#include <cstdint>

template <class T>
struct RangeData
{
    std::intptr_t NextIndex() const { return Index + Length - 1; }
    bool Contains(std::intptr_t index) const { return index >= Index && index <= NextIndex(); }
    int CompareTo(std::intptr_t index) const
    {
        if (Contains(index)) {
            return 0;
        }
        if (index < Index) {
            return static_cast<int>(Index - index);
        }
        return static_cast<int>(NextIndex() - index);
    }

    std::intptr_t Index;   // 00
    std::intptr_t Length;  // 08
    T             Data;    // 10
};

template <class T>
class ArrayView_e3e770
{
public:
    std::size_t GetSize() const { return Size; }
    const T& operator[](std::size_t i) const { return Data[i]; }

    T*          Data;    // 00
    std::size_t Size;    // 08
    std::size_t Policy;  // 10
};

// Partial view of a sorted array of ranges.
class RangeDataArray_e3e770
{
public:
    std::size_t FindNearestRangeIndex(std::intptr_t index) const;

    ArrayView_e3e770<RangeData<void*>> Ranges;  // 00
};
