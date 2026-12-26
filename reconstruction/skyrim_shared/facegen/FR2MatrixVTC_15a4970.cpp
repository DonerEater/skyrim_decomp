// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation and the FNV sibling, through FR2MatrixVTC_15a4970.h).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x15a4970 FR2MatrixVTC<float>::GetSubMatrix
// CI hash: 0x15a4970 ?GetSubMatrix@?$FR2MatrixVTC@M@@QEBA?AV1@IIII@Z
// Adapted bodies: none
#include "FR2MatrixVTC_15a4970.h"

#include <cstring>

// Copies a block of the matrix into a matrix of its own. A block that reaches over the edge is reported, but copied all
// the same.
template <class T>
FR2MatrixVTC<T> FR2MatrixVTC<T>::GetSubMatrix(std::uint32_t a_firstRow, std::uint32_t a_firstCol, std::uint32_t a_rows, std::uint32_t a_cols) const
{
    if (a_firstCol + a_cols > numCols || a_firstRow + a_rows > numRows)
    {
        ReportFailedCheck(kMatrixFile, kSubMatrixLine);
    }

    FR2MatrixVTC result(a_rows, a_cols);
    if (a_rows != 0 && a_cols != 0)
    {
        for (std::uint32_t row = 0; row < result.numRows; ++row)
        {
            std::memcpy(result.GetRow(row), &At(a_firstRow + row, a_firstCol), result.numCols * sizeof(T));
        }
    }
    return result;
}

template FR2MatrixVTC<float> FR2MatrixVTC<float>::GetSubMatrix(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t) const;
