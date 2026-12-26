// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1190150, Renderer1190150, Matrix3D1190150, transform, unk000, Row1190150, x, y, z, w, translation: GUESS(low) STANDIN; the function is in a table of functions that copy matrices
#pragma once

#include <cstddef>
#include <cstdint>

struct Row1190150
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
    float w;  // 0C
};

// A transformation of four rows.
struct Matrix3D1190150
{
    Row1190150 x;            // 00
    Row1190150 y;            // 10
    Row1190150 z;            // 20
    Row1190150 translation;  // 30
};
static_assert(sizeof(Matrix3D1190150) == 0x40, "Matrix3D1190150 size");

struct Renderer1190150
{
    std::uint8_t unk000[0x38];  // 000
    Matrix3D1190150 transform;  // 038
};
static_assert(offsetof(Renderer1190150, transform) == 0x38, "Renderer1190150::transform offset");

void Function1190150(Renderer1190150* a_renderer, const Matrix3D1190150* a_matrix);  // compared: 0x1190150
