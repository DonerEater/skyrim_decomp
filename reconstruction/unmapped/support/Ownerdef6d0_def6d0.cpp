// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142390000_d_o2.cpp:68
// Adapted bodies: Ownerdef6d0::Functiondef6d0, from src/f4staging/f4blk_142390000_d_o2.cpp (0x14239d720) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Labels: Ownerdef6d0_def6d0.h.
// 0xdef6d0 Ownerdef6d0::Functiondef6d0
// CI hash: 0xdef6d0 ?Functiondef6d0@Ownerdef6d0@@QEAAXPEAUVectordef6d0@@PEBUMatrixdef6d0@@MMMM@Z
#include "Ownerdef6d0_def6d0.h"

// guess: writes the row (a_x, a_y, a_z, a_w) multiplied by the matrix to a_out.
void Ownerdef6d0::Functiondef6d0(Vectordef6d0* a_out, const Matrixdef6d0* a_matrix, float a_x, float a_y, float a_z, float a_w)
{
    a_out->x = a_y * a_matrix->m[1][0] + a_x * a_matrix->m[0][0] + a_z * a_matrix->m[2][0] + a_w * a_matrix->m[3][0];
    a_out->y = a_x * a_matrix->m[0][1] + a_y * a_matrix->m[1][1] + a_z * a_matrix->m[2][1] + a_w * a_matrix->m[3][1];
    a_out->z = a_x * a_matrix->m[0][2] + a_y * a_matrix->m[1][2] + a_z * a_matrix->m[2][2] + a_w * a_matrix->m[3][2];
    a_out->w = a_x * a_matrix->m[0][3] + a_y * a_matrix->m[1][3] + a_z * a_matrix->m[2][3] + a_w * a_matrix->m[3][3];
}
