// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// NavMeshObstacleManager_4cde40, Function4cde40, Link4cde40, kind, navmeshID, triangle, Triangle4cde40, links, flags, unk00, unk10, unk0A: GUESS(low) STANDIN
// Navmesh4cde40, AddLink_11df430, triangles, MeshRef4cde40, mesh, Info4cde40, id, Side4cde40, info, edge: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

// A link from one navmesh triangle to a triangle of another navmesh.
struct Link4cde40
{
    Link4cde40() : kind(0), navmeshID(0), triangle(0xFFFF) {}

    std::uint32_t kind;
    std::uint32_t navmeshID;  // 04
    std::uint16_t triangle;   // 08
};

struct Triangle4cde40
{
    std::uint16_t unk00[3];
    std::uint16_t links[3];  // 06
    std::uint32_t flags;     // 0C
};
static_assert(0x10 == sizeof(Triangle4cde40), "triangle size");

struct Navmesh4cde40
{
    // Stores the link and returns its index.
    std::uint16_t AddLink_11df430(const Link4cde40& link);

    std::uint8_t unk00[0x28];
    Triangle4cde40* triangles;  // 28
};

struct MeshRef4cde40
{
    Navmesh4cde40* mesh;
};

struct Info4cde40
{
    std::uint32_t id;
};

// One side of a connection: the navmesh, the triangle and its edge.
struct Side4cde40
{
    Info4cde40* info;
    std::uint16_t triangle;  // 08
    std::uint8_t unk0A[0x6];
    std::int32_t edge;  // 10
};
static_assert(0x10 == offsetof(Side4cde40, edge), "edge offset");

struct NavMeshObstacleManager_4cde40
{
    bool Function4cde40(MeshRef4cde40& meshA, const Side4cde40& sideA, MeshRef4cde40& meshB, const Side4cde40& sideB);  // compared: 0x4cde40
};
