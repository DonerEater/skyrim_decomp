// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation and the FNV sibling, here and through the merged unmapped/support/FR2MatrixVTC_15a3b50.h).
// Code origin: the class, its members and its sized constructor are adapted from the cited sibling; the rest is original, from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142932f40.cpp:31
// Adapted bodies: the sized constructor and the two GetRow functions follow the cited class of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// FR2MatrixVTC, m_data, numRows, numCols: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the merged header has no such functions, so the class is written again here.
// FR2MatrixVTC::GetSubMatrix, FR2MatrixVTC::At, FR2MatrixVTC::GetRow, FR2MatrixVTC::GetNumRows, FR2MatrixVTC::GetNumCols, FR2MatrixVTC::IsEmpty, a_other, a_rows, a_cols, a_firstRow, a_firstCol, a_row, a_col: GUESS(low)
// ReportFailedCheck, kMatrixFile, kSubMatrixLine: GUESS(low); the merged unit unmapped/support/FreeFunction_159f770.h calls the function Function15a6bb0
#pragma once

#include "../../std/GameAllocation_10ec50.h"

#include <cstddef>
#include <cstdint>
#include <vector>

// The path of the source file with the checks of this class; the text names a header called matrixvt.
extern const char kMatrixFile[];

// Receives the source file and the line of a check that failed.
void ReportFailedCheck(const char* a_file, std::int32_t a_line);  // callee at 0x15a6bb0

// The source line of the check in GetSubMatrix.
constexpr std::int32_t kSubMatrixLine = 0x42D;

// A matrix whose elements stand row after row in one block.
template <class T>
class FR2MatrixVTC
{
public:
    FR2MatrixVTC(std::uint32_t a_rows = 0, std::uint32_t a_cols = 0) :
        numRows(a_rows),
        numCols(a_cols)
    {
        m_data.resize(numRows * numCols);
    }

    FR2MatrixVTC(const FR2MatrixVTC& a_other);  // callee at 0x15a3b50

    std::uint32_t GetNumRows() const { return numRows; }
    std::uint32_t GetNumCols() const { return numCols; }
    bool          IsEmpty() const { return GetNumRows() == 0 || GetNumCols() == 0; }

    const T& At(std::size_t a_row, std::size_t a_col) const { return m_data[a_row * numCols + a_col]; }
    T*       GetRow(std::size_t a_row) { return &m_data[a_row * numCols]; }
    const T* GetRow(std::size_t a_row) const { return &m_data[a_row * numCols]; }

    FR2MatrixVTC GetSubMatrix(std::uint32_t a_firstRow, std::uint32_t a_firstCol, std::uint32_t a_rows, std::uint32_t a_cols) const;  // compared: 0x15a4970

    std::vector<T> m_data;   // 00
    std::uint32_t  numRows;  // 18
    std::uint32_t  numCols;  // 1C
};
static_assert(sizeof(FR2MatrixVTC<float>) == 0x20, "FR2MatrixVTC size");
