// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, CommonLibSSE-NG declarations, CrashLogger PDB names and sibling declarations; community headers, the public Fallout 3 sibling decompilation, the public New Vegas sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Simplexcc6520, Simplexcc6520::SetTetrahedron, Simplexcc6520::BuildFaces, Simplexcc6520::vertices, Simplexcc6520::numVertices: GUESS(low) STANDIN; the class is not identified
// Vertexcc6520, Vertexcc6520::difference, Vertexcc6520::onFirst, Vertexcc6520::onSecond, Vertexcc6520::face: GUESS(low) STANDIN
// a_onFirst, a_onSecond, a_differences: GUESS(low)
// unk00, unk0C, unk10: GUESS(low); not understood
// hkVector4: declared in bshavok/hkpCdBody_b3fce0.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

// Guess: a point of the difference of two shapes, with the points of the two shapes that it comes from.
struct Vertexcc6520
{
    hkVector4 difference;  // 00
    hkVector4 onFirst;     // 10
    hkVector4 onSecond;    // 20
    void*     face;        // 30
};
static_assert(sizeof(Vertexcc6520) == 0x40, "Vertexcc6520 size");

// The points of a growing solid.
class Simplexcc6520
{
public:
    // Starts again with four points.
    void SetTetrahedron(const hkVector4* a_onFirst, const hkVector4* a_onSecond, const hkVector4* a_differences);

    // Makes the four faces between the first four points.
    void BuildFaces();  // callee at 0xcc8d50

    std::uint32_t unk00[2];     // 00
    std::int32_t  numVertices;  // 08
    std::int32_t  unk0C;        // 0C
    std::uint32_t unk10[4];     // 10
    Vertexcc6520  vertices[4];  // 20, more follow
};
static_assert(offsetof(Simplexcc6520, vertices) == 0x20, "vertices offset");
