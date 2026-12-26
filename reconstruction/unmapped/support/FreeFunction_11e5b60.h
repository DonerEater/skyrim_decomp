// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; bscore/BSTArray.h, leaves/StaticSingleton.h, skyrim_shared/actors/Actor_6cc990.h and skyrim_shared/pathfinding/BSNavmesh_11e78b0.h, labelled there; the pinned image listing; unmapped/support/Owner11fc6c0_11fc6c0.h labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: Function11e5b60.
// Function11e5b60: GUESS(low); the name is our own, the body is adapted from the code the .cpp names
// mesh, out, face, circle, corners, i, count, segment, hits, high, hit, start, direction, edge, point, found, vertices, triangles, NavTriangle, NavCrossing, NavMeshGeometry: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// NavmeshIntersection, BSNavmesh, Function11e78b0, BSTArray, data, StaticSingleton, Op1ea850, GetRandomNumber: from the 4 headers of main that the exposure line names, labelled there
// CirclePoint, NavXY, FlatCircle, CircleSegment, CircleIntersections, IntersectionKind, Owner11fc6c0, Function11fc6c0, contacts, kind, radius: from Owner11fc6c0_11fc6c0.h, labelled there
// Vertex, Triangle, Assign, RandomUpTo, SortEntries, a_entries, a_count, a_compare, a_index, a_point, a_start, a_direction, pRandom, unk00, unk06: GUESS(low)
#pragma once

#include <cstdint>
#include <cstdlib>

#include "Owner11fc6c0_11fc6c0.h"
#include "bscore/BSTArray.h"
#include "leaves/StaticSingleton.h"
#include "skyrim_shared/actors/Actor_6cc990.h"
#include "skyrim_shared/pathfinding/BSNavmesh_11e78b0.h"

// A triangle of the mesh: the indices of its three corners; the other members only keep the places.
struct NavTriangle
{
    std::uint16_t vertices[3];  // 00
    std::uint16_t unk06[5];     // 06
};
static_assert(sizeof(NavTriangle) == 0x10, "NavTriangle size");

// Partial view of a navigation mesh: its corner points and its triangles.
struct NavMeshGeometry
{
    // Returns the corner point at the index.
    const CirclePoint& Vertex(std::uint32_t a_index) const
    {
        return static_cast<const CirclePoint*>(vertices.data)[a_index];
    }
    // Returns the triangle at the index.
    const NavTriangle& Triangle(std::uint32_t a_index) const
    {
        return static_cast<const NavTriangle*>(triangles.data)[a_index];
    }

    std::uint64_t         unk00[2];   // 00
    BSTArray<CirclePoint> vertices;   // 10
    BSTArray<NavTriangle> triangles;  // 28
};

// Where the circle cuts a triangle: whether it does, the edge and the point.
struct NavCrossing
{
    int   found;  // 00
    int   edge;   // 04
    NavXY point;  // 08
};
static_assert(sizeof(NavCrossing) == 0x10, "NavCrossing size");

// One cut of the circle with an edge; the start and the direction give the order of the cuts.
struct NavmeshIntersection
{
    // Records one cut.
    void Assign(int a_index, const NavXY& a_point, const NavXY& a_start, int a_direction)
    {
        edge = a_index;
        point = a_point;
        start = a_start;
        direction = a_direction;
    }

    int   edge;       // 00
    NavXY point;      // 04
    NavXY start;      // 0C
    int   direction;  // 14
};
static_assert(sizeof(NavmeshIntersection) == 0x18, "NavmeshIntersection size");

// Returns a random number from 0 up to high, made from a full-range random integer.
inline float RandomUpTo(float high)
{
    void* pRandom = StaticSingleton::Op1ea850();
    return static_cast<float>(GetRandomNumber(pRandom, 0xffffffff)) * (high / 4294967296.0f);
}

// Sorts the entries with the C library's qsort and a comparator over the entry type.
template <class T>
inline void SortEntries(T* a_entries, std::size_t a_count, int (*a_compare)(const T*, const T*))
{
    // RULE-EXCEPTION: R19, qsort hands the entries to its comparator untyped, a_compare names their type
    qsort(a_entries, a_count, sizeof(T), reinterpret_cast<int (*)(const void*, const void*)>(a_compare));
}

// Cuts the edges of one triangle with the circle, sorts the cuts and writes the first one (the last one when direction is not 0) to out.
void Function11e5b60(const NavMeshGeometry& mesh, NavCrossing& out, std::uint16_t face, const NavXY& start, int direction, FlatCircle& circle);  // compared: 0x11e5b60
