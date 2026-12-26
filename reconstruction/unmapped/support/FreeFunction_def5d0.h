// Source exposure: binary-analysis (reconstructed from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiondef5d0, Vec4_def5d0, Mat4_def5d0: GUESS(low)
#pragma once

#include <cstddef>

struct Vec4_def5d0
{
    float x;
    float y;
    float z;
    float w;
};
static_assert(sizeof(Vec4_def5d0) == 0x10, "Vec4_def5d0 size");

struct Mat4_def5d0
{
    Vec4_def5d0 cols[4];
};
static_assert(sizeof(Mat4_def5d0) == 0x40, "Mat4_def5d0 size");

// Multiplies a 4x4 column-major matrix by a 4-component vector and stores the result in out.
void Functiondef5d0(const void* ctx, Vec4_def5d0* out, const Mat4_def5d0* mat, const Vec4_def5d0* vec);  // compared: 0xdef5d0
