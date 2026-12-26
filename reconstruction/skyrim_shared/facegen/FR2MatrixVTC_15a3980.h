// Source exposure: mixed (the pinned image listing; through the included header, the sources it names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// FR2MatrixVTC: from FR2MatrixVTC_15a4970.h, labelled there
// AppendRows, CopyRows, kAppendRowsLine, a_first, a_second, a_to, a_from, a_rows, a_cols: GUESS(low)
// Owner: none established; the function has no object of its own.
#pragma once

#include "FR2MatrixVTC_15a4970.h"

#include <cstring>

// The source line of the check in AppendRows.
constexpr std::int32_t kAppendRowsLine = 0x504;

// Copies whole rows from one matrix block to another.
template <class T>
inline void CopyRows(T* a_to, const T* a_from, std::uint32_t a_rows, std::uint32_t a_cols)
{
    std::memcpy(a_to, a_from, a_rows * a_cols * sizeof(T));
}

template <class T>
FR2MatrixVTC<T> AppendRows(const FR2MatrixVTC<T>& a_first, const FR2MatrixVTC<T>& a_second);  // compared: 0x15a3980
