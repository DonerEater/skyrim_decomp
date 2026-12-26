// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// hkMatrixfNm_bf6da0::SetTranspose, hkMatrixfNm_bf6da0, SetTranspose, SetSize: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// hkVector4f_bf6da0, hkVectorArray_bf6da0, x, y, z, w, data, size, capacityAndFlags, elements, rowCount, columnCount, Stride, a_rows, a_columns, a_other, target, source, targetStride, sourceStride, row, column: GUESS(low); a matrix of any size stored by columns
#pragma once

struct hkVector4f_bf6da0 {
    float x;  // 00
    float y;  // 04
    float z;  // 08
    float w;  // 0C
};

struct hkVectorArray_bf6da0 {
    hkVector4f_bf6da0* data;  // 00
    int size;                 // 08
    int capacityAndFlags;     // 0C
};

// A matrix whose columns are padded to whole vectors.
class hkMatrixfNm_bf6da0 {
public:
    void SetTranspose(const hkMatrixfNm_bf6da0& a_other);  // compared: 0xbf6da0
    void SetSize(int a_rows, int a_columns);               // callee at 0xbf6b10
    int Stride() const { return (rowCount + 3) & ~3; }

    hkVectorArray_bf6da0 elements;  // 00
    int rowCount;                   // 10
    int columnCount;                // 14
};
