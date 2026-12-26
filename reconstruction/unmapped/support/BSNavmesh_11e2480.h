// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; BSNavmeshTriangle from skyrim_shared/pathfinding/BSNavmeshTriangle_11fdf90.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// a, b, c, bx, by, cx, cy, bLength, cLength, reciprocal: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSNavmesh_11e2480::GetCircumCenter, x, y, z, vertices, triangles: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); in a class named here
// a_triangleIndex: GUESS(low); momusdigital/f4_decomp declares no such name in this class
// BSNavmesh_11e2480, NiPoint3_11e2480: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); with an address added here; partial views, only what the code uses is declared
// VertexArray_11e2480, TriangleArray_11e2480, data, unk00, unk08, a_point, a_index, a_x, a_y, a_z: GUESS(low)
// BSNavmeshTriangle: from skyrim_shared/pathfinding/BSNavmeshTriangle_11fdf90.h, labelled there
#pragma once

#include <cstdint>
#include "../../skyrim_shared/pathfinding/BSNavmeshTriangle_11fdf90.h"

// Partial view of NiPoint3.
struct NiPoint3_11e2480
{
    // Copies the three coordinates.
    NiPoint3_11e2480(const NiPoint3_11e2480& a_point) : x(a_point.x), y(a_point.y), z(a_point.z)
    {}
    // Sets the three coordinates.
    NiPoint3_11e2480(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z)
    {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3_11e2480) == 0x0C, "NiPoint3_11e2480 size");

// Partial view of the vertex array: the data pointer; the other members only keep the places.
struct VertexArray_11e2480
{
    // Returns the vertex at an index.
    const NiPoint3_11e2480& operator[](std::uint32_t a_index) const
    {
        return data[a_index];
    }

    NiPoint3_11e2480* data;      // 00
    std::uint64_t unk08[2];  // 08
};
static_assert(sizeof(VertexArray_11e2480) == 0x18, "VertexArray_11e2480 size");

// Partial view of the triangle array: the data pointer; the other members only keep the places.
struct TriangleArray_11e2480
{
    // Returns the triangle at an index.
    const BSNavmeshTriangle& operator[](std::uint32_t a_index) const
    {
        return data[a_index];
    }

    BSNavmeshTriangle* data;      // 00
    std::uint64_t      unk08[2];  // 08
};
static_assert(sizeof(TriangleArray_11e2480) == 0x18, "TriangleArray_11e2480 size");

// Partial view of BSNavmesh: the vertex and triangle arrays; the other members only keep the places.
struct BSNavmesh_11e2480
{
    // Returns the point equidistant in x and y from the corners of a triangle, with the largest z of the three corners.
    NiPoint3_11e2480 GetCircumCenter(std::uint16_t a_triangleIndex) const;

    std::uint64_t        unk00[2];   // 00
    VertexArray_11e2480     vertices;   // 10
    TriangleArray_11e2480   triangles;  // 28
};
