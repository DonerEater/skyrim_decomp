// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through the included merged headers; CrashLogger PDB names; community headers, 2013 linker map names through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xbf6d00 Matrix_bf6d00::Set
// CI hash: 0xbf6d00 ?Set@Matrix_bf6d00@@QEAAXHHPEBM@Z
// Adapted bodies: none.
#include "Matrix_bf6d00.h"

// Takes over the size and the numbers of a matrix. The array is only resized when the number of rows or columns changes.
void Matrix_bf6d00::Set(std::int32_t a_rows, std::int32_t a_columns, const float* a_source)
{
    if (a_columns != columns || a_rows != rows) {
        elements.SetSize(((a_rows + 3) >> 2) * a_columns);
        rows = a_rows;
        columns = a_columns;
    }
    CopyMatrixbf8300(a_rows, a_columns, a_source, elements._data);
}
