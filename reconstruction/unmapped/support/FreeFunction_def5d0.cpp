// Source exposure: binary-analysis (reconstructed from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xdef5d0 Functiondef5d0
// Adapted bodies: none
#include "FreeFunction_def5d0.h"

// Multiplies a 4x4 column-major matrix by a 4-component vector and stores the result in out.
void Functiondef5d0(const void* ctx, Vec4_def5d0* out, const Mat4_def5d0* mat, const Vec4_def5d0* vec)
{
    (void)ctx;
    out->x = mat->cols[0].x * vec->x + mat->cols[1].x * vec->y + mat->cols[2].x * vec->z + mat->cols[3].x * vec->w;
    out->y = mat->cols[0].y * vec->x + mat->cols[1].y * vec->y + mat->cols[2].y * vec->z + mat->cols[3].y * vec->w;
    out->z = mat->cols[0].z * vec->x + mat->cols[1].z * vec->y + mat->cols[2].z * vec->z + mat->cols[3].z * vec->w;
    out->w = mat->cols[0].w * vec->x + mat->cols[1].w * vec->y + mat->cols[2].w * vec->z + mat->cols[3].w * vec->w;
}
