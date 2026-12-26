// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TriangleKey1110840, TriangleKey1110840::vertices, TriangleKey1110840::sorted: GUESS(low) STANDIN; a triangle of a mesh as three vertex numbers
// a_first, a_second, a_third: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Three numbers, once as given and once in rising order. guess: the vertex numbers of a triangle, sorted so that triangles
// can be compared whatever corner they start at.
struct TriangleKey1110840
{
    TriangleKey1110840(std::uint32_t a_first, std::uint32_t a_second, std::uint32_t a_third);  // compared: 0x1110840

    std::uint32_t vertices[3];  // 00
    std::uint32_t sorted[3];    // 0C
};
static_assert(offsetof(TriangleKey1110840, sorted) == 0x0C, "sorted offset");
static_assert(sizeof(TriangleKey1110840) == 0x18, "TriangleKey1110840 size");
