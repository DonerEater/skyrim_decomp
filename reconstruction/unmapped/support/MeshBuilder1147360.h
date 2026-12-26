// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original declarations from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Vector41147360, x, y, z, w, Vertex1147360, unk00, position, Triangle1147360, unk08, vertices, links, plane, index, unk54, unk58, TriangleList1147360, Add, a_triangle, MeshBuilder1147360, AddTriangle, a_first, a_second, a_third, ComputePlane, a_plane, a_normalize, triangles: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Four floats that are loaded at once.
struct alignas(16) Vector41147360
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
    float w;  // 0C
};

struct Vertex1147360
{
    std::uint64_t  unk00[4];  // 00
    Vector41147360 position;  // 20
};

// One triangle of the mesh with its three corners.
struct Triangle1147360
{
    std::uint64_t  unk00;        // 00
    std::uint64_t  unk08;        // 08
    Vertex1147360* vertices[3];  // 10
    std::uint64_t  links[3];     // 28
    Vector41147360 plane;        // 40
    std::int32_t   index;        // 50
    std::uint32_t  unk54;        // 54
    std::uint64_t  unk58[3];     // 58
};
static_assert(sizeof(Triangle1147360) == 0x70, "Triangle1147360 size");

// Keeps the triangles of a mesh.
class TriangleList1147360
{
public:
    Triangle1147360* Add(const Triangle1147360& a_triangle);  // callee at 0x11520d0

    std::uint64_t unk00;  // 00, the size of the list is not known
};

class MeshBuilder1147360
{
public:
    Triangle1147360* AddTriangle(Vertex1147360* a_first, Vertex1147360* a_second, Vertex1147360* a_third);  // compared: 0x1147360

    // Works out the plane through three points; bshavok/HullBuilder_11401a0.h declares it as ComputePlane11401f0.
    bool ComputePlane(const Vector41147360& a_first, const Vector41147360& a_second, const Vector41147360& a_third, Vector41147360& a_plane, bool a_normalize);  // callee at 0x11401f0

    std::uint64_t       unk00[5];   // 00
    TriangleList1147360 triangles;  // 28
};
