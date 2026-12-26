// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// kNoTriangle124ebe0, Triangle124ebe0, JoinFirst124ebe0, JoinSecond124ebe0, a_mesh, a_seam, SetNeighbor, a_edge, a_triangle, ClearNeighbor, neighbors, flags, vertices, Mesh124ebe0, unk00, triangles, Seam124ebe0, firstTriangle, secondTriangle, firstEdge, secondEdge, Joiner124ebe0, seams, capacity, unk34, seamCount, unk3C, mesh, Function124ebe0, a_joiner: GUESS(low) STANDIN; original names are unknown
#pragma once

#include <cstddef>
#include <cstdint>

// guess: marks a missing triangle.
constexpr std::uint16_t kNoTriangle124ebe0 = 0xFFFF;

// A triangle of a navigation mesh with the triangles on its three edges.
struct Triangle124ebe0
{
    // Makes a_triangle the neighbour on an edge that led out of the mesh until now.
    void SetNeighbor(std::uint32_t a_edge, std::uint16_t a_triangle)
    {
        ClearNeighbor(a_edge);
        neighbors[a_edge] = a_triangle;
    }

    // Leaves the edge without a neighbour, inside or outside the mesh.
    // guess: this function takes the edge as a signed number and SetNeighbor does not; the image shows both.
    void ClearNeighbor(std::int32_t a_edge)
    {
        flags &= ~(1 << a_edge);
        neighbors[a_edge] = kNoTriangle124ebe0;
    }

    std::uint16_t vertices[3];   // 00
    std::uint16_t neighbors[3];  // 06
    std::uint32_t flags;         // 0C, the low three bits tell which edges lead to another mesh
};
static_assert(offsetof(Triangle124ebe0, neighbors) == 0x6, "Triangle124ebe0::neighbors offset");
static_assert(offsetof(Triangle124ebe0, flags) == 0xC, "Triangle124ebe0::flags offset");
static_assert(sizeof(Triangle124ebe0) == 0x10, "Triangle124ebe0 size");

struct Mesh124ebe0
{
    std::uint8_t     unk00[0x28];
    Triangle124ebe0* triangles;  // 28
};
static_assert(offsetof(Mesh124ebe0, triangles) == 0x28, "Mesh124ebe0::triangles offset");

// Two triangles that share an edge.
struct Seam124ebe0
{
    void*         unk00[2];        // 00
    std::uint16_t firstTriangle;   // 10
    std::uint16_t secondTriangle;  // 12
    std::uint16_t firstEdge;       // 14
    std::uint16_t secondEdge;      // 16
};
static_assert(offsetof(Seam124ebe0, firstTriangle) == 0x10, "Seam124ebe0::firstTriangle offset");
static_assert(offsetof(Seam124ebe0, secondEdge) == 0x16, "Seam124ebe0::secondEdge offset");

struct Joiner124ebe0
{
    std::uint8_t  unk00[0x28];
    Seam124ebe0** seams;      // 28
    std::uint32_t capacity;   // 30
    std::uint32_t unk34;      // 34
    std::uint32_t seamCount;  // 38
    std::uint32_t unk3C;      // 3C
    Mesh124ebe0*  mesh;       // 40
};
static_assert(offsetof(Joiner124ebe0, seams) == 0x28, "Joiner124ebe0::seams offset");
static_assert(offsetof(Joiner124ebe0, seamCount) == 0x38, "Joiner124ebe0::seamCount offset");
static_assert(offsetof(Joiner124ebe0, mesh) == 0x40, "Joiner124ebe0::mesh offset");

// Puts the second triangle of the seam on the edge of the first one.
inline void JoinFirst124ebe0(Mesh124ebe0& a_mesh, const Seam124ebe0& a_seam)
{
    a_mesh.triangles[a_seam.firstTriangle].SetNeighbor(a_seam.firstEdge, a_seam.secondTriangle);
}

// Puts the first triangle of the seam on the edge of the second one.
inline void JoinSecond124ebe0(Mesh124ebe0& a_mesh, const Seam124ebe0& a_seam)
{
    a_mesh.triangles[a_seam.secondTriangle].SetNeighbor(a_seam.secondEdge, a_seam.firstTriangle);
}

void Function124ebe0(Joiner124ebe0& a_joiner);  // compared: 0x124ebe0
