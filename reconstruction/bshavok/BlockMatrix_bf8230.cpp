// Source exposure: mixed (the pinned image listing; through hkArray_ab2a50.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xbf8230 BlockMatrix::SetSize
// CI hash: 0xbf8230 ?SetSize@BlockMatrix@@QEAAXHH@Z
// Adapted bodies: none
#include "BlockMatrix_bf8230.h"

// Makes room for every column, padded to whole blocks, and clears the padding.
void BlockMatrix::SetSize(std::int32_t a_rows, std::int32_t a_columns)
{
    const std::int32_t stride = (a_rows + 3) >> 2;
    const std::int32_t count = stride * a_columns;
    if (count > 0) {
        blocks.SetSize(count);
        // NOTE: original tests the number of columns, although the padding depends on the number of rows.
        if (a_columns & 3) {
            __m128* const end = blocks._data + count;
            for (__m128* last = blocks._data + stride - 1; last < end; last += stride) {
                *last = _mm_setzero_ps();  // clears the last block of a column
            }
        }
    }
    columns = a_columns;
    rows = a_rows;
}
