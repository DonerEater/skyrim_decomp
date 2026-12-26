// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpConvexVerticesShape: EXE_RTTI
// hkStridedVertices, vertices, numVertices, striding, setVertices, a_vertices, a_planes, unk30, unk40, unk50, unk60, unk68, unk70, unk78, unk88, a_numVertices, a_radius, a_striding: GUESS(low); members are named by their offset, which with the size is from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkpShape_c56dc0.h"

// Vertices in memory of somebody else, a fixed number of bytes apart.
struct hkStridedVertices
{
    const float* vertices;     // 00
    std::int32_t numVertices;  // 08
    std::int32_t striding;     // 0C
};

// The convex hull of a set of points.
class hkpConvexVerticesShape : public hkpConvexShape
{
public:
    hkpConvexVerticesShape(const hkStridedVertices& a_vertices, const hkArray<hkVector4>& a_planes, float a_radius);
    ~hkpConvexVerticesShape() override;

    void setVertices(const float* a_vertices, int a_striding, int a_numVertices);  // callee at 0xc3b990

    hkVector4          unk30;  // 30
    hkVector4          unk40;  // 40
    hkArray<hkVector4> unk50;  // 50
    std::int32_t       unk60;  // 60
    void*              unk68;  // 68
    void*              unk70;  // 70
    hkArray<hkVector4> unk78;  // 78
    void*              unk88;  // 88
};
static_assert(sizeof(hkpConvexVerticesShape) == 0x90, "hkpConvexVerticesShape size");
