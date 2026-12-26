// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: SparseMatrix_cb8aa0::MultiplyAdd_cb8aa0.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xcb8aa0 SparseMatrix_cb8aa0::MultiplyAdd_cb8aa0
// CI hash: 0xcb8aa0 ?MultiplyAdd_cb8aa0@SparseMatrix_cb8aa0@@QEBAXAEAUMatrix_cb8aa0@@AEBU2@0@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141fc0000_7_o2.cpp:754
// Adapted bodies: SparseMatrix_cb8aa0::MultiplyAdd_cb8aa0.
#include "SparseMatrix_cb8aa0.h"

// Accumulates A^T * (A * x) into b using scratch to hold the intermediate A * x product.
void SparseMatrix_cb8aa0::MultiplyAdd_cb8aa0(Matrix_cb8aa0& b, const Matrix_cb8aa0& x, Matrix_cb8aa0& scratch) const
{
    FillMatrix_cb8aa0(&scratch, 0.0f);
    int i = 0;
    int w = GetWidth_cb8aa0(&b);
    if (w > 0)
    {
        int n = m_valSize;
        do
        {
            int j = 0;
            if (n > 0)
            {
                do
                {
                    float* pb = CellRef_cb8aa0(&scratch, row[j], i);
                    float xv = CellVal_cb8aa0(&x, col[j], i);
                    *pb += xv * val[j];
                    j++;
                    n = m_valSize;
                } while (j < n);
            }
            i++;
            w = GetWidth_cb8aa0(&b);
        } while (i < w);
    }
    i = 0;
    w = GetWidth_cb8aa0(&b);
    if (w > 0)
    {
        int n = m_valSize;
        do
        {
            int j = 0;
            if (n > 0)
            {
                do
                {
                    float* pb = CellRef_cb8aa0(&b, col[j], i);
                    float* px = CellRef_cb8aa0(&scratch, row[j], i);
                    *pb += val[j] * *px;
                    j++;
                    n = m_valSize;
                } while (j < n);
            }
            i++;
            w = GetWidth_cb8aa0(&b);
        } while (i < w);
    }
}
