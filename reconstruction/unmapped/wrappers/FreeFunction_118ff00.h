// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function118ff00, Renderer118ff00, Matrix3D118ff00, transform, unk000, Row118ff00, x, y, z, w, translation: GUESS(low) STANDIN; the function is in a table of functions that copy matrices
#pragma once

#include <cstddef>
#include <cstdint>

struct Row118ff00
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
    float w;  // 0C
};

// A transformation of four rows.
struct Matrix3D118ff00
{
    Row118ff00 x;            // 00
    Row118ff00 y;            // 10
    Row118ff00 z;            // 20
    Row118ff00 translation;  // 30
};
static_assert(sizeof(Matrix3D118ff00) == 0x40, "Matrix3D118ff00 size");

struct Renderer118ff00
{
    std::uint8_t unk000[0x78];  // 000
    Matrix3D118ff00 transform;  // 078
};
static_assert(offsetof(Renderer118ff00, transform) == 0x78, "Renderer118ff00::transform offset");

void Function118ff00(Renderer118ff00* a_renderer, const Matrix3D118ff00* a_matrix);  // compared: 0x118ff00
