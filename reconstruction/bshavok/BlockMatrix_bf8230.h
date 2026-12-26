// Source exposure: mixed (the pinned image listing; through hkArray_ab2a50.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BlockMatrix, SetSize, blocks, rows, columns: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "hkArray_ab2a50.h"

class BlockMatrix
{
public:
    void SetSize(std::int32_t a_rows, std::int32_t a_columns);

    hkArray<__m128> blocks;   // 00
    std::int32_t    rows;     // 10
    std::int32_t    columns;  // 14
};
