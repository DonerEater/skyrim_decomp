// Source exposure: mixed (the pinned image listing; through the included shared headers, CommonLibSSE-NG declarations, CrashLogger PDB names, 2013 map names and sibling decompilation names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// Recipe reason: Havok was built with the older compiler and without exception handling; the functions match only that way.
// 0xcb98a0 MatrixBlock_cb98a0::Functioncb98a0
// Adapted bodies: none.
#include "MatrixBlock_cb98a0.h"

// Takes one matrix off another, column by column.
static inline void SubtractColumns(hkMatrix3f& a_target, const hkMatrix3f& a_source)
{
    a_target.m_col0 -= a_source.m_col0;
    a_target.m_col1 -= a_source.m_col1;
    a_target.m_col2 -= a_source.m_col2;
}

// Takes the other block off, matrix by matrix.
void MatrixBlock_cb98a0::Functioncb98a0(const MatrixBlock_cb98a0& a_other)
{
    SubtractColumns(matrices[0], a_other.matrices[0]);
    SubtractColumns(matrices[1], a_other.matrices[1]);
    SubtractColumns(matrices[2], a_other.matrices[2]);
    SubtractColumns(matrices[3], a_other.matrices[3]);
}
