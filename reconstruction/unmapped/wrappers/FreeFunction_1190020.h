// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1190020, Renderer1190020, Matrix2D1190020, transform, unk000, sx, shx, tx, shy, sy, ty: GUESS(low) STANDIN; the function is in a table of functions that copy matrices
#pragma once

#include <cstddef>
#include <cstdint>

// guess: the two rows of a flat transformation (scale, shear, shift). This function only copies the six numbers.
struct Matrix2D1190020
{
    float sx;   // 00
    float shx;  // 04
    float tx;   // 08
    float shy;  // 0C
    float sy;   // 10
    float ty;   // 14
};
static_assert(sizeof(Matrix2D1190020) == 0x18, "Matrix2D1190020 size");

struct Renderer1190020
{
    std::uint8_t unk000[0x4B8];  // 000
    Matrix2D1190020 transform;  // 4B8
};
static_assert(offsetof(Renderer1190020, transform) == 0x4B8, "Renderer1190020::transform offset");

void Function1190020(Renderer1190020* a_renderer, const Matrix2D1190020* a_matrix);  // compared: 0x1190020
