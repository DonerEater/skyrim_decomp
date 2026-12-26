// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; BSNavmeshTriangle from skyrim_shared/pathfinding/BSNavmeshTriangle_11fdf90.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// first, second, third, dx1, dy1, dx2, dy2, length1Squared, length2Squared, determinant, scale, xNumerator, yNumerator: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSNavmesh_11e2620::GetCircumCenter2D, x, y, z, vertices, triangles: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); in a class named here
// a_triangleIndex, a_center: GUESS(low); momusdigital/f4_decomp declares no such name in this class
// BSNavmesh_11e2620, NiPoint3_11e2620, BSNavmeshVertex_11e2620: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); with an address added here; partial views, only what the code uses is declared
// location: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); in a class named here
// VertexArray_11e2620, TriangleArray_11e2620, data, unk00, unk08, a_point, a_index: GUESS(low)
// BSNavmeshTriangle: from skyrim_shared/pathfinding/BSNavmeshTriangle_11fdf90.h, labelled there
#pragma once

#include <cstdint>
#include "../../skyrim_shared/pathfinding/BSNavmeshTriangle_11fdf90.h"

// Partial view of NiPoint3.
struct NiPoint3_11e2620
{
    // Copies the three coordinates.
    NiPoint3_11e2620(const NiPoint3_11e2620& a_point) : x(a_point.x), y(a_point.y), z(a_point.z)
    {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3_11e2620) == 0x0C, "NiPoint3_11e2620 size");

// Partial view of a navmesh vertex.
struct BSNavmeshVertex_11e2620
{
    NiPoint3_11e2620 location;  // 00
};
static_assert(sizeof(BSNavmeshVertex_11e2620) == 0x0C, "BSNavmeshVertex_11e2620 size");

// Partial view of the vertex array: the data pointer; the other members only keep the places.
struct VertexArray_11e2620
{
    // Returns the vertex at an index.
    const BSNavmeshVertex_11e2620& operator[](std::uint32_t a_index) const
    {
        return data[a_index];
    }

    BSNavmeshVertex_11e2620* data;      // 00
    std::uint64_t unk08[2];  // 08
};
static_assert(sizeof(VertexArray_11e2620) == 0x18, "VertexArray_11e2620 size");

// Partial view of the triangle array: the data pointer; the other members only keep the places.
struct TriangleArray_11e2620
{
    // Returns the triangle at an index.
    const BSNavmeshTriangle& operator[](std::uint32_t a_index) const
    {
        return data[a_index];
    }

    BSNavmeshTriangle* data;      // 00
    std::uint64_t      unk08[2];  // 08
};
static_assert(sizeof(TriangleArray_11e2620) == 0x18, "TriangleArray_11e2620 size");

// Partial view of BSNavmesh: the vertex and triangle arrays; the other members only keep the places.
struct BSNavmesh_11e2620
{
    // Writes the point equidistant in x and y from the corners of a triangle, with z set to zero.
    void GetCircumCenter2D(std::uint16_t a_triangleIndex, NiPoint3_11e2620& a_center) const;

    std::uint64_t        unk00[2];   // 00
    VertexArray_11e2620     vertices;   // 10
    TriangleArray_11e2620   triangles;  // 28
};
