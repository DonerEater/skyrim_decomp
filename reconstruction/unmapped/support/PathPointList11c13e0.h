// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers; the public Fallout 4 sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing; the array and the point come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PathPointList11c13e0, AddPoint, PathPoint11c13e0, MeshLocation11c13e0, MeshTriangle11c13e0: GUESS(low) STANDIN; the image has no name for them
// mesh, triangleIndex, edgeIndex, triangle, location, point: GUESS(low); after NavmeshCursor in skyrim_shared/pathfinding/BSNavmesh.h, which has the same layout
#pragma once

#include "../../bscore/BSTArray_ce0a20.h"
#include "../../gamebryo/nimain/NiPoint3_f23b90.h"

#include <cstddef>
#include <cstdint>

// One triangle of a navigation mesh, copied member by member.
struct MeshTriangle11c13e0
{
    MeshTriangle11c13e0(const MeshTriangle11c13e0& a_other) : mesh(a_other.mesh), triangleIndex(a_other.triangleIndex) {}

    MeshTriangle11c13e0& operator=(const MeshTriangle11c13e0& a_other)
    {
        mesh = a_other.mesh;
        triangleIndex = a_other.triangleIndex;
        return *this;
    }

    void*         mesh;           // 00
    std::uint16_t triangleIndex;  // 08
};
static_assert(sizeof(MeshTriangle11c13e0) == 0x10, "MeshTriangle11c13e0 size");

// An edge of a triangle; the same fields as NavmeshCursor in BSNavmesh.h.
struct MeshLocation11c13e0
{
    MeshTriangle11c13e0 triangle;   // 00
    std::uint32_t       edgeIndex;  // 10
};
static_assert(sizeof(MeshLocation11c13e0) == 0x18, "MeshLocation11c13e0 size");

// A place on a path with the edge it belongs to.
struct PathPoint11c13e0
{
    PathPoint11c13e0(const MeshLocation11c13e0& a_location, NiPoint3 a_point) : location(a_location), point(a_point) {}

    MeshLocation11c13e0 location;  // 00
    NiPoint3            point;     // 18
};
static_assert(offsetof(PathPoint11c13e0, point) == 0x18, "point offset");
static_assert(sizeof(PathPoint11c13e0) == 0x28, "the step between two elements");

class PathPointList11c13e0 : public BSTArray<PathPoint11c13e0, BSScrapArrayAllocator>
{
public:
    // Appends a point; returns its index, or kNoIndex without memory.
    std::uint32_t AddPoint(const MeshLocation11c13e0& a_location, const NiPoint3& a_point);  // compared: 0x11c13e0
};
