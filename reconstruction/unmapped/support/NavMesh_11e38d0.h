// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed through BSNavmeshMath_11fa5f0.h; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NavMesh_11e38d0, NavMeshTriangle_11e38d0, NavMeshVisitor_11e38d0, Point3_11e38d0, TestTriangle, Visit, vertices, triangles, unk00, unk18, vertexIndices, unk06, a_triangleIndex, a_location, a_visitor, a_zDiff, a_v0, a_v1, a_v2, a_mesh, a_hitPoint: GUESS(low) STANDIN; partial views
// BSNavmeshMath_11fa5f0, NiPoint3_11fa5f0: declared and labelled in BSNavmeshMath_11fa5f0.h
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSNavmeshMath_11fa5f0.h"

// Default-zeroed 3D point compatible with NiPoint3_11fa5f0.
struct Point3_11e38d0 : NiPoint3_11fa5f0
{
    Point3_11e38d0() : NiPoint3_11fa5f0{0.0f, 0.0f, 0.0f} {}
    Point3_11e38d0(float a_x, float a_y, float a_z) : NiPoint3_11fa5f0{a_x, a_y, a_z} {}

    Point3_11e38d0& operator=(const Point3_11e38d0& a_other)
    {
        x = a_other.x;
        y = a_other.y;
        z = a_other.z;
        return *this;
    }
};
static_assert(sizeof(Point3_11e38d0) == 0x0C, "Point3_11e38d0 size");

// One triangle entry in a navigation mesh.
struct NavMeshTriangle_11e38d0
{
    std::uint16_t vertexIndices[3];  // 00
    std::uint8_t  unk06[0x0A];       // 06
};
static_assert(sizeof(NavMeshTriangle_11e38d0) == 0x10, "NavMeshTriangle_11e38d0 size");

class NavMesh_11e38d0;

// Callback invoked when a query location falls inside a navigation mesh triangle.
class NavMeshVisitor_11e38d0
{
public:
    virtual ~NavMeshVisitor_11e38d0();  // 00
    virtual void Visit(const Point3_11e38d0& a_location, const NavMesh_11e38d0* a_mesh, std::uint16_t a_triangleIndex, const Point3_11e38d0& a_hitPoint) = 0;  // 01
};

// Partial view of a navigation mesh storing vertex and triangle arrays.
class NavMesh_11e38d0
{
public:
    // Tests whether a_location lies inside a_triangleIndex and notifies a_visitor with the projected hit point.
    void TestTriangle(std::uint16_t a_triangleIndex, const Point3_11e38d0& a_location, NavMeshVisitor_11e38d0* a_visitor, float& a_zDiff) const;  // compared: 0x11e38d0

    std::uint8_t                   unk00[0x10];  // 00
    const Point3_11e38d0*          vertices;     // 10
    std::uint8_t                   unk18[0x10];  // 18
    const NavMeshTriangle_11e38d0* triangles;    // 28
};
static_assert(offsetof(NavMesh_11e38d0, vertices) == 0x10, "NavMesh_11e38d0::vertices offset");
static_assert(offsetof(NavMesh_11e38d0, triangles) == 0x28, "NavMesh_11e38d0::triangles offset");
