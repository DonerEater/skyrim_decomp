// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// 0xd034f0 GMatrix2D::Append
// CI hash: 0xd034f0 ?Append@GMatrix2D@@QEAAAEAV1@AEBV1@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "GMatrix2D_d034f0.h"

// Changes this matrix so that the other one is applied after it.
GMatrix2D& GMatrix2D::Append(const GMatrix2D& a_matrix)
{
    const float m00 = data[0][0];
    const float m01 = data[0][1];
    const float m02 = data[0][2];
    const float m10 = data[1][0];
    const float m11 = data[1][1];
    const float m12 = data[1][2];
    data[0][0] = a_matrix.data[0][0] * m00 + a_matrix.data[0][1] * m10;
    data[1][0] = a_matrix.data[1][0] * m00 + a_matrix.data[1][1] * m10;
    data[0][1] = a_matrix.data[0][0] * m01 + a_matrix.data[0][1] * m11;
    data[1][1] = a_matrix.data[1][0] * m01 + a_matrix.data[1][1] * m11;
    data[0][2] = a_matrix.data[0][0] * m02 + a_matrix.data[0][1] * m12 + a_matrix.data[0][2];
    data[1][2] = a_matrix.data[1][0] * m02 + a_matrix.data[1][1] * m12 + a_matrix.data[1][2];
    return *this;
}
