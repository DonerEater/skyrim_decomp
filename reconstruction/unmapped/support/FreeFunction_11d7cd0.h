// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; declarations of unmapped/support/FreeFunction_1203bc0.h and bscore/BSTSmallArray_19aa30.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// path, start, end, total, span, first, last, delta, beginFraction, endFraction: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// Function11d7cd0, Path_11d7cd0: GUESS(low); the momusdigital/f4_decomp code that the .cpp names, with an address added here
// segmentLength, points, i, next, unk00, epsilon: GUESS(low)
// BSTSmallArray, GetData, size: from bscore/BSTSmallArray_19aa30.h, labelled there
// Function1203bc0, Obj_1203bc0, Point2_1203bc0, length, position: from unmapped/support/FreeFunction_1203bc0.h, labelled there
// a, b: GUESS(low)
#pragma once

#include <cstdint>

#include "../../bscore/BSTSmallArray_19aa30.h"
#include "FreeFunction_1203bc0.h"

// What the code uses of Path: points; the unknown member only keeps the place.
struct Path_11d7cd0
{
    // Node at an index.
    Obj_1203bc0& operator[](std::uint32_t i)
    {
        return static_cast<Obj_1203bc0*>(points.GetData())[i];
    }
    // Distance between two nodes.
    float segmentLength(std::uint32_t i, std::uint32_t next)
    {
        const Obj_1203bc0& a = (*this)[i];
        const Obj_1203bc0& b = (*this)[next];
        return (b.position - a.position).length();
    }

    std::uint64_t                  unk00;   // 00
    BSTSmallArray<Obj_1203bc0, 2>  points;  // 08
};

// Length of the path between two fractional node positions.
float Function11d7cd0(Path_11d7cd0& path, float start, float end);
