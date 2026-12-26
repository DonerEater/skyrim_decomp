// Source exposure: mixed (run-time type information; community headers; sibling decompilation code; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkgpMesh: EXE_RTTI STANDIN; hkgpMesh_113ffc0.h declares the mesh itself, with its vertices and triangles in hkgpMeshBase
// IConvexOverlap, IConvexShape, TriangleShape: EXE_RTTI
// Vertex, Triangle, getMaxIndex, GetSupportPoint, GetAxisAlignedBounds: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// position, vertices, triangle, unk00, kIndexTag, Dot3, ToFloat, first, second, third, index, a_vector, a_left, a_right, a_direction, a_support, corners, product, value, xy: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/common/internal/geometryprocessing/mesh/hkgpmesh.cpp:13122 (used for the names only)
// hkAabb: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkVector4.h"

class hkAabb;

// The mesh of the geometry tools; only what a triangle needs to take part in overlap tests is declared.
class hkgpMesh
{
public:
    struct Vertex
    {
        std::uint64_t unk00[4];  // 00
        hkVector4     position;  // 20
    };

    struct Triangle
    {
        std::uint64_t unk00[2];     // 00
        Vertex*       vertices[3];  // 10
    };

    class IConvexOverlap
    {
    public:
        // Something convex that can say which of its points lies farthest in a direction.
        class IConvexShape
        {
        public:
            virtual ~IConvexShape() {}                                                                    // 00
            virtual std::int32_t getMaxIndex() const;                                                     // 01
            virtual void         GetSupportPoint(const hkVector4& a_direction, hkVector4& a_support) const = 0;  // 02
            virtual hkAabb       GetAxisAlignedBounds() const = 0;                                        // 03
        };
    };

    struct TriangleShape : IConvexOverlap::IConvexShape
    {
        std::int32_t getMaxIndex() const override;                                                     // 01
        void         GetSupportPoint(const hkVector4& a_direction, hkVector4& a_support) const override;  // 02, compared: 0x1154110
        hkAabb       GetAxisAlignedBounds() const override;                                            // 03

        const Triangle* triangle;  // 08
    };
};
static_assert(offsetof(hkgpMesh::Vertex, position) == 0x20, "position offset");
static_assert(offsetof(hkgpMesh::Triangle, vertices) == 0x10, "vertices offset");
