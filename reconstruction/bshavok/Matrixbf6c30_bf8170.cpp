// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, CommonLibSSE-NG declarations, CrashLogger PDB names and sibling declarations; community headers, the public Fallout 3 sibling decompilation, the public New Vegas sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xbf8170 Matrixbf6c30::Matrixbf6c30
// CI hash: 0xbf8170 ??0Matrixbf6c30@@QEAA@HHPEBM@Z
// Adapted bodies: none.
#include "Matrixbf6c30_bf8170.h"

// Takes the size. The values are copied only when both sizes are positive.
Matrixbf6c30::Matrixbf6c30(std::int32_t a_numRows, std::int32_t a_numColumns, const float* a_values)
{
    numColumns = a_numColumns;
    numRows = a_numRows;
    const bool hasValues = a_numRows > 0 && a_numColumns > 0;
    if (hasValues) {
        SetArraySize(elements, ((a_numRows + 3) >> 2) * a_numColumns);
        CopyMatrixbf8300(a_numRows, a_numColumns, a_values, elements._data);
    }
}
