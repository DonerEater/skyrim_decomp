// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// MeshTriangle_1147cc0, MeshVertex_1147cc0, Point_1147cc0, HasVertexAt, position, vertices, x, y, z, a_position, a_other: GUESS(low) STANDIN; the function stands in front of the one that removes a triangle from a mesh
#pragma once

#include <cstddef>
#include <cstdint>

struct Point_1147cc0
{
    bool operator==(const Point_1147cc0& a_other) const { return x == a_other.x && y == a_other.y && z == a_other.z; }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct MeshVertex_1147cc0
{
    std::uint8_t  unk00[0x20];  // 00
    Point_1147cc0 position;     // 20
};
static_assert(offsetof(MeshVertex_1147cc0, position) == 0x20, "MeshVertex_1147cc0::position offset");

class MeshTriangle_1147cc0
{
public:
    // Whether one of the corners is exactly at the point.
    bool HasVertexAt(const Point_1147cc0& a_position) const;  // compared: 0x1147cc0

    std::uint8_t        unk00[0x10];  // 00
    MeshVertex_1147cc0* vertices[3];  // 10
};
static_assert(offsetof(MeshTriangle_1147cc0, vertices) == 0x10, "MeshTriangle_1147cc0::vertices offset");
