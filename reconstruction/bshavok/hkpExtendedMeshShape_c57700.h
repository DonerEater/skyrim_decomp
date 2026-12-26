// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpExtendedMeshShape_c56dc0.h, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpExtendedMeshShape_c57700: EXE_RTTI STANDIN; the class hkpExtendedMeshShape as far as this function uses it
// MeshShapeContainer_c57700, TriangleShape_c57700, ShapeBuffer_c57700, GetNextKey, IsDegenerate, g_degenerateTriangleTolerance, GetNumChildShapes, GetFirstKey, GetCollisionFilterInfo, GetChildShape, unk28, vertices, a_key, a_buffer, a_a, a_b, a_c, a_tolerance, part, terminal, type, buffer, nextKey, shape: GUESS(low) STANDIN; after bshavok/hkpExtendedMeshShape_c57640.h
// hkpExtendedMeshShape, hkpShape, hkpConvexShape, hkArray, hkVector4, hkBool: from bshavok/hkpExtendedMeshShape_c56dc0.h and its includes, labelled there
#pragma once

#include "hkpExtendedMeshShape_c56dc0.h"

hkBool      IsDegenerate(const hkVector4& a_a, const hkVector4& a_b, const hkVector4& a_c, float a_tolerance);  // callee at 0xb3e920
extern float g_degenerateTriangleTolerance;                                                                      // 0x20c2d38

// Partial view of a triangle shape: its corners.
struct TriangleShape_c57700 : public hkpConvexShape
{
    std::uint64_t unk28;        // 28
    hkVector4     vertices[3];  // 30
};
static_assert(offsetof(TriangleShape_c57700, vertices) == 0x30, "vertices offset");

// Room for a shape that is made on demand.
using ShapeBuffer_c57700 = char[0x200];

// Gives the shapes of a collection one by one; each has a key.
class MeshShapeContainer_c57700
{
public:
    virtual ~MeshShapeContainer_c57700();
    virtual std::int32_t                GetNumChildShapes() const;
    virtual std::uint32_t               GetFirstKey() const;
    virtual std::uint32_t               GetNextKey(std::uint32_t a_key) const;
    virtual std::uint32_t               GetCollisionFilterInfo(std::uint32_t a_key) const;
    virtual const TriangleShape_c57700* GetChildShape(std::uint32_t a_key, ShapeBuffer_c57700& a_buffer) const;
};

// Partial view of hkpExtendedMeshShape: the parts and how their number is packed into a key.
// The top bit of a key says that the part holds shapes, not triangles. Below it come the number of the part and the
// number of the triangle or shape in that part.
class hkpExtendedMeshShape_c57700 : public hkpShape, public MeshShapeContainer_c57700
{
public:
    // The key after the given one. Triangles without an area are skipped; all ones means that there is no other key.
    std::uint32_t GetNextKey(std::uint32_t a_key) const override;  // compared: 0xc57700

    hkpExtendedMeshShape::TrianglesSubpart          embeddedTrianglesSubpart;  // 30
    hkVector4                                       aabbHalfExtents;           // D0
    hkVector4                                       aabbCenter;                // E0
    const hkClass*                                  materialClass;             // F0
    std::int32_t                                    numBitsForSubpartIndex;    // F8
    hkArray<hkpExtendedMeshShape::TrianglesSubpart> trianglesSubparts;         // 100
    hkArray<hkpExtendedMeshShape::ShapesSubpart>    shapesSubparts;            // 110
};
static_assert(sizeof(hkpExtendedMeshShape_c57700) == 0x120, "size of the known part");
