// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Matrix2D_deea00, Entry_deea00, Grid_deea00, TransformPoint_deefe0, SetRectToParallelogram_d03e50, Functiondeea00, m, left, top, right, bottom, matrix, unk000, entries, entryCount, a_grid, a_x, a_y, a_matrix, a_x1, a_y1, a_x2, a_y2, a_para: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Matrix2D_deea00
{
    float m[2][3];  // 00
};
static_assert(sizeof(Matrix2D_deea00) == 0x18, "Matrix2D_deea00 size");

struct Entry_deea00
{
    float           left;    // 00
    float           top;     // 04
    float           right;   // 08
    float           bottom;  // 0C
    Matrix2D_deea00 matrix;  // 10
};
static_assert(offsetof(Entry_deea00, matrix) == 0x10, "Entry_deea00::matrix offset");
static_assert(sizeof(Entry_deea00) == 0x28, "Entry_deea00 size");

struct Grid_deea00
{
    std::uint8_t  unk000[0x168];  // 000
    Entry_deea00* entries;        // 168
    std::size_t   entryCount;     // 170
};
static_assert(offsetof(Grid_deea00, entries) == 0x168, "Grid_deea00::entries offset");
static_assert(offsetof(Grid_deea00, entryCount) == 0x170, "Grid_deea00::entryCount offset");

void TransformPoint_deefe0(Grid_deea00* a_grid, float* a_x, float* a_y);  // external: 0xdeefe0
void SetRectToParallelogram_d03e50(Matrix2D_deea00* a_matrix, float a_x1, float a_y1,
                                   float a_x2, float a_y2, const float* a_para);  // external: 0xd03e50

void Functiondeea00(Grid_deea00* a_grid);  // compared: 0xdeea00
