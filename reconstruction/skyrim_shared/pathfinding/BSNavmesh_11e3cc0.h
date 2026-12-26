// Source exposure: mixed (community headers; sibling decompilation code; CrashLogger PDB names and layouts through BSPathingLocation_11b81e0.h; a sibling body named below, found by the origin check after drafting; the pinned image listing).
// Code origin: adapted in part from the sibling body cited below, the rest from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424b0000_3_o2.cpp:172 (the height of a mesh at a point) (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141000000_c_o2.cpp:81 (similar body: BSNavmesh::GetTriangle, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// Adapted bodies: BSNavmesh::FindAcceptedHeight, BSNavmesh::GetTriangleVertices
// BSNavmesh, BSNavmeshVertex, BSNavmeshTriangle, vertices, triangles, triangleFlags, meshGrid: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Accept, corner0, corner1, corner2: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NavmeshHeightFilter11e3cc0, a_location, a_navmesh, a_triangle, a_found, TriangleContains, a_vert0, a_vert1, a_vert2, a_height, a_maxAbove, a_maxBelow, GetTrianglesForAABB, a_minimum, a_maximum, a_triangles, GetHeight, a_filter, FindAcceptedHeight, a_distance, GetTriangleVertices, isHit, found, GetTriangle, a_index, points, unk40: GUESS(low)
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>

#include "skyrim_shared/pathfinding/BSNavmeshGrid_11dd270.h"
#include "skyrim_shared/pathfinding/PathingScrapArray.h"

class BSNavmesh;

// Decides whether a height that was found on a triangle is accepted.
class NavmeshHeightFilter11e3cc0
{
public:
    virtual ~NavmeshHeightFilter11e3cc0();  // 00
    virtual bool Accept(const NiPoint3& a_location, const BSNavmesh& a_navmesh, std::uint16_t a_triangle, const NiPoint3& a_found) const = 0;  // 01
};

// Checks whether a location lies in a triangle, and hands out its height above it.
bool TriangleContains(const NiPoint3& a_vert0, const NiPoint3& a_vert1, const NiPoint3& a_vert2, const NiPoint3& a_location, float& a_height, float a_maxAbove, float a_maxBelow);  // callee at 0x11fa5f0

struct BSNavmeshVertex
{
    NiPoint3 location;  // 00
};

struct BSNavmeshTriangle
{
    std::uint16_t vertices[3];    // 00
    std::uint16_t triangles[3];   // 06
    std::uint32_t triangleFlags;  // 0C
};
static_assert(sizeof(BSNavmeshTriangle) == 0x10, "BSNavmeshTriangle size");

class BSNavmesh : public CountedObject
{
public:
    ~BSNavmesh() override;  // 00

    // Lists the triangles that touch a box.
    void GetTrianglesForAABB(const NiPoint3& a_minimum, const NiPoint3& a_maximum, PathingScrapArray<std::uint16_t>& a_triangles) const;  // callee at 0x11e7580

    // Finds the first triangle under a_location that a_filter accepts and hands out the height there.
    bool GetHeight(const NiPoint3& a_location, const NavmeshHeightFilter11e3cc0& a_filter, float& a_height) const;  // compared: 0x11e3cc0

    // Whether a_location lies over or under a triangle at a height that a_filter accepts; a_distance is how far below it the triangle is.
    bool FindAcceptedHeight(const NiPoint3& a_location, const NavmeshHeightFilter11e3cc0& a_filter, std::uint16_t a_triangle, float& a_distance) const
    {
        NiPoint3 corner0(0.0f, 0.0f, 0.0f);
        NiPoint3 corner1(0.0f, 0.0f, 0.0f);
        NiPoint3 corner2(0.0f, 0.0f, 0.0f);
        GetTriangleVertices(a_triangle, corner0, corner1, corner2);
        bool isHit = TriangleContains(corner0, corner1, corner2, a_location, a_distance, FLT_MAX, FLT_MAX);
        if (isHit) {
            const NiPoint3 found(a_location.x, a_location.y, a_location.z + a_distance);
            isHit = a_filter.Accept(a_location, *this, a_triangle, found);
        }
        return isHit;
    }

    const BSNavmeshTriangle* GetTriangle(std::uint16_t a_index) const { return static_cast<const BSNavmeshTriangle*>(triangles.data) + a_index; }

    // Hands out the three corners of a triangle.
    void GetTriangleVertices(std::uint16_t a_triangle, NiPoint3& a_vert0, NiPoint3& a_vert1, NiPoint3& a_vert2) const
    {
        const BSNavmeshTriangle& triangle = *GetTriangle(a_triangle);
        const BSNavmeshVertex* points = static_cast<const BSNavmeshVertex*>(vertices.data);
        a_vert0 = points[triangle.vertices[0]].location;
        a_vert1 = points[triangle.vertices[1]].location;
        a_vert2 = points[triangle.vertices[2]].location;
    }

    BSTArray<BSNavmeshVertex>   vertices;   // 10
    BSTArray<BSNavmeshTriangle> triangles;  // 28
    std::uint8_t                unk40[0x60];  // 40
    BSNavmeshGrid               meshGrid;   // A0
};
static_assert(offsetof(BSNavmesh, vertices) == 0x10, "BSNavmesh::vertices offset");
static_assert(offsetof(BSNavmesh, triangles) == 0x28, "BSNavmesh::triangles offset");
static_assert(offsetof(BSNavmesh, meshGrid) == 0xA0, "BSNavmesh::meshGrid offset");
