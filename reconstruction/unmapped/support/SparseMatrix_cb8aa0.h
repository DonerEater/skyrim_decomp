// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// SparseMatrix_cb8aa0::MultiplyAdd_cb8aa0, val, m_valSize, row, m_rowSize, col: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// SparseMatrix_cb8aa0, Matrix_cb8aa0, FillMatrix_cb8aa0, GetWidth_cb8aa0, CellRef_cb8aa0, CellVal_cb8aa0: GUESS(low); applies A^T * A * x accumulation via a scratch matrix
#pragma once

#include <cstdint>

struct Matrix_cb8aa0
{
};

float* CellRef_cb8aa0(Matrix_cb8aa0* m, int r, int c);  // external: 0xcb8860
float CellVal_cb8aa0(const Matrix_cb8aa0* m, int r, int c);  // external: 0xcb8890
void FillMatrix_cb8aa0(Matrix_cb8aa0* m, const float& v);  // external: 0xcb8e70
int GetWidth_cb8aa0(const Matrix_cb8aa0* m);  // external: 0xcb9300

struct SparseMatrix_cb8aa0
{
    float* val;
    int m_valSize;
    std::uint8_t unk0c[0x4];
    int* row;
    int m_rowSize;
    std::uint8_t unk1c[0x4];
    int* col;

    void MultiplyAdd_cb8aa0(Matrix_cb8aa0& b, const Matrix_cb8aa0& x, Matrix_cb8aa0& scratch) const;
};
