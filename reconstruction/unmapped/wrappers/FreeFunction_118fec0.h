// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function118fec0, Renderer118fec0, Matrix2D118fec0, transform, unk000, sx, shx, tx, shy, sy, ty: GUESS(low) STANDIN; the function is in a table of functions that copy matrices
#pragma once

#include <cstddef>
#include <cstdint>

// guess: the two rows of a flat transformation (scale, shear, shift). This function only copies the six numbers.
struct Matrix2D118fec0
{
    float sx;   // 00
    float shx;  // 04
    float tx;   // 08
    float shy;  // 0C
    float sy;   // 10
    float ty;   // 14
};
static_assert(sizeof(Matrix2D118fec0) == 0x18, "Matrix2D118fec0 size");

struct Renderer118fec0
{
    std::uint8_t unk000[0x51C];  // 000
    Matrix2D118fec0 transform;  // 51C
};
static_assert(offsetof(Renderer118fec0, transform) == 0x51C, "Renderer118fec0::transform offset");

void Function118fec0(Renderer118fec0* a_renderer, const Matrix2D118fec0* a_matrix);  // compared: 0x118fec0
