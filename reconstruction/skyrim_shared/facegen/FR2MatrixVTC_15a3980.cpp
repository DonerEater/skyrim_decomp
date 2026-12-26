// Source exposure: mixed (the pinned image listing; through the included header, the sources it names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x15a3980 AppendRows<float>
// CI hash: 0x15a3980 ??$AppendRows@M@@YA?AV?$FR2MatrixVTC@M@@AEBV0@0@Z
// Adapted bodies: none
#include "FR2MatrixVTC_15a3980.h"

// The rows of the first matrix, followed by the rows of the second. A matrix without elements adds nothing. Matrices of
// different widths are reported, but joined all the same.
template <class T>
FR2MatrixVTC<T> AppendRows(const FR2MatrixVTC<T>& a_first, const FR2MatrixVTC<T>& a_second)
{
    const bool firstEmpty = a_first.IsEmpty();
    const bool secondEmpty = a_second.IsEmpty();
    if (firstEmpty && secondEmpty)
    {
        return FR2MatrixVTC<T>();
    }
    if (firstEmpty)
    {
        return a_second;
    }
    if (secondEmpty)
    {
        return a_first;
    }

    if (a_first.GetNumCols() != a_second.GetNumCols())
    {
        ReportFailedCheck(kMatrixFile, kAppendRowsLine);
    }
    FR2MatrixVTC<T> result(a_first.GetNumRows() + a_second.GetNumRows(), a_first.GetNumCols());
    CopyRows(result.GetRow(0), a_first.GetRow(0), a_first.numRows, a_first.GetNumCols());
    CopyRows(result.GetRow(a_first.numRows), a_second.GetRow(0), a_second.numRows, a_second.GetNumCols());
    return result;
}

template FR2MatrixVTC<float> AppendRows(const FR2MatrixVTC<float>&, const FR2MatrixVTC<float>&);
