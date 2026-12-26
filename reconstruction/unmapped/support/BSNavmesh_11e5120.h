// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; BSNavmeshTriangle from skyrim_shared/pathfinding/BSNavmeshTriangle_11fdf90.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// aSegment1Start, aSegment1End, aSegment2Start, aSegment2End, edgeVerts2D, i, vert, iEdge, iNext, vec, edgeVec: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSNavmesh_11e5120::FindInterectingEdge, Vertices, Triangles, x, y, ausTri, aIgnoreEdge, aStartPoint, aEndPoint, apReturnIntersection, other, rhs, fX, fY: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); in a class named here
// BSNavmesh_11e5120, NiPoint2_11e5120, NiPoint3_11e5120: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); with an address added here; partial views, only what the code uses is declared
// VertexArray_11e5120, TriangleArray_11e5120, Function11faaf0, data, unk00, unk08, a_index: GUESS(low)
// BSNavmeshTriangle, vertices: from skyrim_shared/pathfinding/BSNavmeshTriangle_11fdf90.h, labelled there
// copy: GUESS(low); name chosen here
#pragma once

#include <cstdint>
#include "../../skyrim_shared/pathfinding/BSNavmeshTriangle_11fdf90.h"

// Partial view of NiPoint3: x and y are read; the third member only keeps the size.
struct NiPoint3_11e5120
{
    float         x;      // 00
    float         y;      // 04
    std::uint32_t unk08;  // 08
};
static_assert(sizeof(NiPoint3_11e5120) == 0x0C, "NiPoint3_11e5120 size");

// Partial view of NiPoint2.
struct NiPoint2_11e5120
{
    // Leaves the coordinates unset.
    NiPoint2_11e5120()
    {}
    // Sets both coordinates.
    NiPoint2_11e5120(float fX, float fY) : x(fX), y(fY)
    {}
    // Subtracts another point in place.
    NiPoint2_11e5120& operator-=(const NiPoint2_11e5120& other)
    {
        x -= other.x;
        y -= other.y;
        return *this;
    }
    // Returns the difference of two points.
    NiPoint2_11e5120 operator-(const NiPoint2_11e5120& rhs) const
    {
        NiPoint2_11e5120 copy(*this);
        copy -= rhs;
        return copy;
    }

    float x;  // 00
    float y;  // 04
};
static_assert(sizeof(NiPoint2_11e5120) == 0x08, "NiPoint2_11e5120 size");

// Partial view of the vertex array: the data pointer; the other members only keep the places.
struct VertexArray_11e5120
{
    // Returns the vertex at an index.
    NiPoint3_11e5120& operator[](std::uint32_t a_index) const
    {
        return data[a_index];
    }

    NiPoint3_11e5120* data;      // 00
    std::uint64_t     unk08[2];  // 08
};
static_assert(sizeof(VertexArray_11e5120) == 0x18, "VertexArray_11e5120 size");

// Partial view of the triangle array: the data pointer; the other members only keep the places.
struct TriangleArray_11e5120
{
    // Returns the triangle at an index.
    BSNavmeshTriangle& operator[](std::uint32_t a_index) const
    {
        return data[a_index];
    }

    BSNavmeshTriangle* data;      // 00
    std::uint64_t      unk08[2];  // 08
};
static_assert(sizeof(TriangleArray_11e5120) == 0x18, "TriangleArray_11e5120 size");

// Partial view of BSNavmesh: the vertex and triangle arrays; the other members only keep the places.
struct BSNavmesh_11e5120
{
    // Returns the first edge, other than the ignored one, that the segment meets while crossing it in one direction, or -1.
    int FindInterectingEdge(std::uint16_t ausTri, int aIgnoreEdge, const NiPoint2_11e5120& aStartPoint, const NiPoint2_11e5120& aEndPoint,
                            NiPoint2_11e5120* apReturnIntersection);

    std::uint64_t        unk00[2];   // 00
    VertexArray_11e5120     Vertices;   // 10
    TriangleArray_11e5120   Triangles;  // 28
};

// guess: tests two segments for an intersection and returns where it is; not reconstructed here.
bool Function11faaf0(const NiPoint2_11e5120& aSegment1Start, const NiPoint2_11e5120& aSegment1End, const NiPoint2_11e5120& aSegment2Start,
                     const NiPoint2_11e5120& aSegment2End, NiPoint2_11e5120* apReturnIntersection);  // callee at 0x11faaf0
