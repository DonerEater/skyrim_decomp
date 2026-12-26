// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: hkMatrixfNm_bf6da0::SetTranspose.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xbf6da0 hkMatrixfNm_bf6da0::SetTranspose
// CI hash: 0xbf6da0 ?SetTranspose@hkMatrixfNm_bf6da0@@QEAAXAEBV1@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1418c0000_9_o2.cpp:164
// Adapted bodies: hkMatrixfNm_bf6da0::SetTranspose.
#include "hkMatrixfNm_bf6da0.h"

// Takes the size of the other matrix with rows and columns exchanged, then copies each of its rows into a column.
void hkMatrixfNm_bf6da0::SetTranspose(const hkMatrixfNm_bf6da0& a_other)
{
    SetSize(a_other.columnCount, a_other.rowCount);
    float* target = &elements.data->x;
    int targetStride = Stride();
    int sourceStride = a_other.Stride();
    for (int column = 0; column < columnCount; column++) {
        const float* source = &a_other.elements.data->x + column;
        for (int row = 0; row < rowCount; row++) {
            target[row] = *source;
            source += sourceStride;
        }
        target += targetStride;
    }
}
