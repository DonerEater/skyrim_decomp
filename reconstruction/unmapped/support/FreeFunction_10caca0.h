// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing; placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Vector_10caca0, Vector_10caca0::quad, Vertex_10caca0, Vertex_10caca0::position, g_unk_1867480, g_unk_1867490, ComputeBounds_10caca0: GUESS(low) STANDIN; placeholders for a bounding box taken over an array of vertices
#pragma once

#include <intrin.h>

// Four floats held in one SIMD register.
struct Vector_10caca0
{
    __m128 quad;  // 00
};

// One array element; only the position at its start is read.
struct Vertex_10caca0
{
    Vector_10caca0 position;  // 00
    char unk0010[0x20];  // 10
};
static_assert(sizeof(Vertex_10caca0) == 0x30, "Vertex_10caca0 size");

// Starting values for the running minimum and maximum.
extern const __m128 g_unk_1867480;
extern const __m128 g_unk_1867490;

void ComputeBounds_10caca0(const Vertex_10caca0* vertices, int count, Vector_10caca0* minimum, Vector_10caca0* maximum);
