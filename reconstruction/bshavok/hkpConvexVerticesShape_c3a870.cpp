// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xc3a870 hkpConvexVerticesShape::hkpConvexVerticesShape
// CI hash: 0xc3a870 ??0hkpConvexVerticesShape@@QEAA@AEBUhkStridedVertices@@AEBV?$hkArray@UhkVector4@@@@M@Z
// Adapted bodies: none.
#include "hkpConvexVerticesShape_c3a870.h"

// Copies the planes, then packs the vertices.
hkpConvexVerticesShape::hkpConvexVerticesShape(const hkStridedVertices& a_vertices, const hkArray<hkVector4>& a_planes, float a_radius) :
    hkpConvexShape(kConvexVertices, a_radius),
    unk68(nullptr),
    unk70(nullptr),
    unk88(nullptr)
{
    unk78 = a_planes;
    setVertices(a_vertices.vertices, a_vertices.striding, a_vertices.numVertices);
}
