// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// SortPair: GUESS(low)
// 0x1110840 TriangleKey1110840::TriangleKey1110840
// CI hash: 0x1110840 ??0TriangleKey1110840@@QEAA@III@Z
// Adapted bodies: none
#include "TriangleKey1110840.h"

// Puts two neighbouring numbers in rising order.
inline void SortPair(std::uint32_t& a_low, std::uint32_t& a_high)
{
    if (a_high < a_low) {
        const std::uint32_t high = a_high;
        a_high = a_low;
        a_low = high;
    }
}

// Stores the vertex numbers and sorts the second copy.
TriangleKey1110840::TriangleKey1110840(std::uint32_t a_first, std::uint32_t a_second, std::uint32_t a_third)
{
    vertices[0] = a_first;
    sorted[0] = a_first;
    vertices[1] = a_second;
    sorted[1] = a_second;
    vertices[2] = a_third;
    sorted[2] = a_third;
    SortPair(sorted[0], sorted[1]);
    SortPair(sorted[1], sorted[2]);
    SortPair(sorted[0], sorted[1]);
}
