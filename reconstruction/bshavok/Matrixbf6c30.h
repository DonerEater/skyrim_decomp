// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, CommonLibSSE-NG declarations, CrashLogger PDB names and sibling declarations; community headers, the public Fallout 3 sibling decompilation, the public New Vegas sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Matrixbf6c30, Matrixbf6c30::IsSymmetric, Matrixbf6c30::elements, Matrixbf6c30::numRows, Matrixbf6c30::numColumns, CopyMatrixbf8300, VectorArraybf8170: GUESS(low) STANDIN; the class is not identified
// a_numRows, a_numColumns, a_values, a_tolerance, a_from, a_to: GUESS(low)
// hkArray, hkBool, hkVector4, SetArraySize: declared in bshavok/hkpCdBody_b3fce0.h and bshavok/hkBool.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

// Copies a matrix that is stored without gaps; each column fills whole vectors at the destination.
void CopyMatrixbf8300(std::int32_t a_numRows, std::int32_t a_numColumns, const float* a_from, hkVector4* a_to);  // callee at 0xbf8300

// An array that starts without room of its own.
struct VectorArraybf8170 : hkArray<hkVector4>
{
    VectorArraybf8170()
    {
        _data = nullptr;
        _size = 0;
        _capacityAndFlags = static_cast<std::int32_t>(0x80000000);
    }
};

// A matrix of any size, column after column. Each column starts at a new vector.
class Matrixbf6c30
{
public:
    Matrixbf6c30(std::int32_t a_numRows, std::int32_t a_numColumns, const float* a_values);

    // Whether the matrix is square and mirrored values differ by no more than the tolerance.
    hkBool IsSymmetric(float a_tolerance) const;

    VectorArraybf8170 elements;    // 00
    std::int32_t      numRows;     // 10
    std::int32_t      numColumns;  // 14
};
static_assert(offsetof(Matrixbf6c30, numRows) == 0x10, "numRows offset");
static_assert(sizeof(Matrixbf6c30) == 0x18, "Matrixbf6c30 size");
