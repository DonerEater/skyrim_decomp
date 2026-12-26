// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names; the public New Vegas sibling decompilation, two bodies seen in the review only).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0xedfb70 NiMatrix3::SaveBinary
// CI hash: 0xedfb70 ?SaveBinary@NiMatrix3@@QEAAXAEAVNiStream@@@Z
// 0xedfc70 NiMatrix3::Tridiagonalize
// CI hash: 0xedfc70 ?Tridiagonalize@NiMatrix3@@QEAA_NPEAM0@Z
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/console/nimatrix3.cpp:504 resembles NiMatrix3::Tridiagonal, for 0xedfc70, and :313 NiMatrix3::SaveBinary, for 0xedfb70 (found in the review after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none
#include "NiMatrix3_edfb70.h"

#include <cmath>

// Clears the entries that are nearly zero, then writes the nine entries row by row.
void NiMatrix3::SaveBinary(NiStream& a_stream)
{
    for (int row = 0; row < 3; ++row)
    {
        for (int column = 0; column < 3; ++column)
        {
            if (std::fabs(entry[row][column]) <= kSmallEntry && entry[row][column] != 0.0f)
            {
                entry[row][column] = 0.0f;
            }
        }
    }

    for (int row = 0; row < 3; ++row)
    {
        for (int column = 0; column < 3; ++column)
        {
            a_stream.oStr->WriteValue(entry[row][column]);
        }
    }
}

// Reduces a symmetric matrix to three numbers on the diagonal and two beside it, and leaves the turn that does so in
// the matrix. Returns false when the matrix already had that form.
bool NiMatrix3::Tridiagonalize(float* a_diagonal, float* a_subDiagonal)
{
    const float m00 = entry[0][0];
    float m01 = entry[0][1];
    float m02 = entry[0][2];
    const float m11 = entry[1][1];
    const float m12 = entry[1][2];
    const float m22 = entry[2][2];

    a_diagonal[0] = m00;
    if (std::fabs(m02) >= kSmallEntry)
    {
        const float length = std::sqrt(m01 * m01 + m02 * m02);
        a_subDiagonal[0] = length;
        const float inverse = 1.0f / length;
        m01 *= inverse;
        m02 *= inverse;
        const float q = 2.0f * m01 * m12 + m02 * (m22 - m11);
        a_diagonal[1] = m11 + m02 * q;
        a_diagonal[2] = m22 - m02 * q;
        a_subDiagonal[1] = m12 - m01 * q;
        entry[0][0] = 1.0f;
        entry[0][1] = 0.0f;
        entry[0][2] = 0.0f;
        entry[1][0] = 0.0f;
        entry[1][1] = m01;
        entry[1][2] = m02;
        entry[2][0] = 0.0f;
        entry[2][1] = m02;
        entry[2][2] = -m01;
        return true;
    }

    a_diagonal[1] = m11;
    a_diagonal[2] = m22;
    a_subDiagonal[0] = m01;
    a_subDiagonal[1] = m12;
    entry[0][0] = 1.0f;
    entry[0][1] = 0.0f;
    entry[0][2] = 0.0f;
    entry[1][0] = 0.0f;
    entry[1][1] = 1.0f;
    entry[1][2] = 0.0f;
    entry[2][0] = 0.0f;
    entry[2][1] = 0.0f;
    entry[2][2] = 1.0f;
    return false;
}
