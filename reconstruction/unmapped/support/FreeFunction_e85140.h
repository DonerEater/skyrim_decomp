// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// arr, start, end, less, stack, top, base, limit, len, j, pivot, a, b, temp: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp; an address at the end of a name is added here
// QuickSortSliced_e85140, ArrayAdaptor_Cell_e85140, Threshold_e85140, Swap_e85140, Data, i, Cell_e85140: GUESS(low); names chosen here (an address at the end, or a class so named), body adapted from the file named in the .cpp
#pragma once

#include <cstddef>
#include <cstdint>

// Element type; only pointers to it are used.
struct Cell_e85140;

// Longest range that is sorted by insertion.
enum
{
    Threshold_e85140 = 9
};

// What the code uses of ArrayAdaptor_Cell: Data.
struct ArrayAdaptor_Cell_e85140
{
    // Returns the element at index i.
    Cell_e85140*& operator[](std::size_t i)
    {
        return Data[i];
    }

    Cell_e85140** Data;  // 00
};

// Exchanges the two elements.
inline void Swap_e85140(Cell_e85140*& a, Cell_e85140*& b)
{
    Cell_e85140* temp = a;
    a = b;
    b = temp;
}

// Sorts the elements from start up to end with less, when there are at least two: a range longer than the threshold is split around its middle element and the larger part is kept on a local stack; shorter ranges are sorted by insertion.
void QuickSortSliced_e85140(ArrayAdaptor_Cell_e85140& arr, std::size_t start, std::size_t end, bool (*less)(const Cell_e85140*, const Cell_e85140*));
