// Source exposure: mixed (names and declarations from the sibling decompilation; unmapped/support/NiPoint3_11ec460.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation momusdigital/f4_decomp@ac7151ed; adapted bodies: Bounds_11ec460::Function11ec460.
// Bounds_11ec460::Function11ec460: GUESS(low); the name is our own, the body is adapted from the f4_decomp file
// Triangle, index, nearest, distance, i, tri, corners, dz, height, j, candidate, next, d, result: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// low, high, triangles, vertices, count, point: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); members and parameter as in the file named in the .cpp
// NiPoint3, x, y, z, squared: from unmapped/support/NiPoint3_11ec460.h, labelled there
// Bounds_11ec460: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the words of the file named in the .cpp, with an address added here
// Function11fa5f0, Function11f8f00: GUESS(low)
// g_unsetPoint20ced88: GUESS(low); the spelling of the merged unit skyrim/ai/movement/MovementAgentPathFollowerStandard_11cfff0.h
// g_pointOrigin331c458: GUESS(low); the spelling of the merged unit gamebryo/nianimation/BSAnimInteractionMarker_ff4410.h
#pragma once

#include <cfloat>
#include <cstdint>

#include "NiPoint3_11ec460.h"



// What the code uses of Triangle: index.
struct Triangle
{
    std::uint16_t index[3];  // 00
};
static_assert(sizeof(Triangle) == 0x6, "Triangle size");

// What the code uses of Bounds: low, high, triangles and others.
struct Bounds_11ec460
{
    // Gives the offset from a point to the nearest place of the mesh, or of the box when there is no mesh.
    NiPoint3 Function11ec460(const NiPoint3 &point) const;

    NiPoint3        low;        // 00
    NiPoint3        high;       // 0C
    const Triangle* triangles;  // 18
    const NiPoint3* vertices;   // 20
    std::uint16_t           count;      // 28
};

extern NiPoint3       g_unsetPoint20ced88;    // 0x20ced88, start value of an edge's nearest point
extern const NiPoint3 g_pointOrigin331c458;  // 0x331c458, answer for a point inside the box

// Guess from the use: says whether a point lies over a triangle within the given heights, and gives the height difference.
bool Function11fa5f0(const NiPoint3&, const NiPoint3&, const NiPoint3&, const NiPoint3&, float&, float, float);  // callee at 0x11fa5f0, declared only
// Guess from the use: gives the point of an edge that is nearest to a point.
void Function11f8f00(const NiPoint3&, const NiPoint3&, const NiPoint3&, NiPoint3&);  // callee at 0x11f8f00, declared only
