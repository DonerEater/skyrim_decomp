// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// arr, start, end, less, stack, top, base, limit, len, j, pivot, a, b, temp: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp; an address at the end of a name is added here
// QuickSortSliced_e8c970, ArrayAdaptor_Cell_e8c970, Threshold_e8c970, Swap_e8c970, Data, i, Cell_e8c970: GUESS(low); names chosen here (an address at the end, or a class so named), body adapted from the file named in the .cpp
#pragma once

#include <cstddef>
#include <cstdint>

// Element type; only pointers to it are used.
struct Cell_e8c970;

// Longest range that is sorted by insertion.
enum
{
    Threshold_e8c970 = 9
};

// What the code uses of ArrayAdaptor_Cell: Data.
struct ArrayAdaptor_Cell_e8c970
{
    // Returns the element at index i.
    Cell_e8c970*& operator[](std::size_t i)
    {
        return Data[i];
    }

    Cell_e8c970** Data;  // 00
};

// Exchanges the two elements.
inline void Swap_e8c970(Cell_e8c970*& a, Cell_e8c970*& b)
{
    Cell_e8c970* temp = a;
    a = b;
    b = temp;
}

// Sorts the elements from start up to end with less, when there are at least two: a range longer than the threshold is split around its middle element and the larger part is kept on a local stack; shorter ranges are sorted by insertion.
void QuickSortSliced_e8c970(ArrayAdaptor_Cell_e8c970& arr, std::size_t start, std::size_t end, bool (*less)(const Cell_e8c970*, const Cell_e8c970*));
