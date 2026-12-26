// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the layout is that of unmapped/support/Matrix_43df90.h.
// SPDX-License-Identifier: CC0-1.0
// Matrix43e0e0, a_other, a_rows, a_columns, values, rows, columns: GUESS(low) STANDIN; the merged Matrix_43df90 has the same layout and declares neither the constructor nor the addition
// g_text18c0cc0, kSizeCheckLine43e0e0: GUESS(low)
// Function15a6bb0: from unmapped/support/FreeFunction_159f770.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "FreeFunction_159f770.h"

extern const char g_text18c0cc0[];  // data at 0x18c0cc0; the source file named when the check fails

constexpr std::int32_t kSizeCheckLine43e0e0 = 372;

// A table of numbers in one block, with its two dimensions.
class Matrix43e0e0
{
public:
    // Makes room for all numbers.
    Matrix43e0e0(std::uint32_t a_rows, std::uint32_t a_columns) : rows(a_rows), columns(a_columns)
    {
        values.resize(rows * columns);
    }

    Matrix43e0e0 operator+(const Matrix43e0e0& a_other) const;  // compared: 0x43e0e0

    std::vector<float> values;   // 00
    std::uint32_t      rows;     // 18
    std::uint32_t      columns;  // 1C
};
static_assert(offsetof(Matrix43e0e0, rows) == 0x18, "rows offset");
