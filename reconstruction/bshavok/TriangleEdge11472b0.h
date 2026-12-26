// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through FreeFunction_11234f0.h: community declarations, sibling source f3_decomp and fnv_decomp, cited for a resemblance only).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkgpMesh: CRASHLOGGER_PDB(59818@2026.10.24); only named in a comment below
// TriangleEdge11472b0, MeshTriangle11472b0, MeshVertex11472b0, Matrix11472b0, Scalar11472b0: GUESS(low) STANDIN; no name in the image
// GetDeterminant, GetBend, GetTripleProduct, GetPreviousCorner, ToFloat: GUESS(low)
// triangle, corner, vertices, links, position, columns, quad, unk00, kCornerMask, kPreviousCorners: GUESS(low) STANDIN
// a_corner, a_first, a_second, a_third, a_origin, value, link, twin, twinCorner, origin, matrix: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "FreeFunction_11234f0.h"

// A number that fills all four floats of an SSE value.
struct Scalar11472b0
{
    // The number in the first float.
    float ToFloat() const
    {
        float value;
        _mm_store_ss(&value, quad);  // stores the lowest float
        return value;
    }

    __m128 quad;  // 00
};

// Three columns. The accepted hkMatrix3f.h has the same layout with private columns and does not declare the determinant.
struct Matrix11472b0
{
    Scalar11472b0 GetDeterminant() const;  // callee at 0xaab280; the name follows from what its body computes

    hkVector4_11234f0 columns[3];  // 00
};
static_assert(sizeof(Matrix11472b0) == 0x30, "Matrix11472b0 size");

// A corner point of the mesh.
struct MeshVertex11472b0
{
    std::uint64_t     unk00[4];  // 00
    hkVector4_11234f0 position;  // 20
};
static_assert(offsetof(MeshVertex11472b0, position) == 0x20, "position offset");

// A triangle that knows its neighbours, probably one of hkgpMesh.
struct MeshTriangle11472b0
{
    // The low bits of a link: the corner of the neighbour at which the shared edge starts there.
    static constexpr std::uintptr_t kCornerMask = 3;

    // The corner before a_corner, which is the one off the edge that starts at a_corner: 2, 0 and 1, two bits each.
    static int GetPreviousCorner(int a_corner)
    {
        const int kPreviousCorners = 0x12;
        return (kPreviousCorners >> (2 * a_corner)) & 3;
    }

    std::uint64_t      unk00[2];     // 00
    MeshVertex11472b0* vertices[3];  // 10
    std::uintptr_t     links[3];     // 28, the neighbour behind each edge with a corner number in the low bits
};
static_assert(offsetof(MeshTriangle11472b0, links) == 0x28, "links offset");

// One edge of a triangle. unmapped/support/Obj1147270.h passes the same sixteen bytes as four floats.
struct TriangleEdge11472b0
{
    // The determinant of the shared edge and the third corners of this triangle and its neighbour, seen from the start of the edge:
    // its sign tells to which side the two bend. 0 without a neighbour.
    float GetBend() const;  // compared: 0x11472b0

    const MeshTriangle11472b0* triangle;  // 00
    int                        corner;    // 08
};
static_assert(sizeof(TriangleEdge11472b0) == 0x10, "TriangleEdge11472b0 size");
