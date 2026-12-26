// Source exposure: mixed (the pinned image listing; a sibling decompilation, whose function cited in Pathing.h counts as read; community declarations, CrashLogger PDB names, run-time type information and sibling names through the included headers; types from a sibling decompilation).
// Code origin: drafted from the pinned image listing, except the types of the cited sibling; names as labelled below and in the included headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: BSFastNavmeshTriHandle::operator= is that of the sibling source below; the included headers name their own
// FindClosestOpenEdgeFunctor, FindClosestOpenEdgeFunctor::FindClosestOpenEdgeFunctor: EXE_RTTI; in an unnamed namespace in the image
// BSFastNavmeshTriHandle, BSFastNavmeshTriHandle::operator=, BSNavmeshEdgeLocation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSFastNavmeshEdgeHandle: EXE_RTTI; the name only, its layout is that of the sibling source below
// navMesh, triangle, edge, BSNavmeshEdgeLocation::location, bestEdge: GUESS(low); after the sibling's names, in the spelling of this file
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142480000_c_f4_mnipoint3copy.cpp:35 (these types and the member names of the functor)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140010000_c_o2.cpp:213 resembles BSFastNavmeshTriHandle::operator= (found by the origin check; not opened for this file; CC0-1.0)
// TriangleFilter11be740, a_filter: GUESS(low); as in the solved unit Pathing_11be740.h
// visitor, found, a_rhs, Function11c43f0, Function11c4560, a_visitor, FindClosestOpenEdgeFunctor::location, FindClosestOpenEdgeFunctor::radius, bestDistanceSquared: GUESS(low)
#pragma once

#include <cfloat>

#include "Pathing.h"
#include "bscore/AutoMemContext.h"
#include "unmapped/wrappers/FreeFunction_11c6fd0.h"

// A triangle of a navmesh; the gap after its number is only padding.
struct BSFastNavmeshTriHandle
{
    // Copies member by member.
    BSFastNavmeshTriHandle& operator=(const BSFastNavmeshTriHandle& a_rhs)
    {
        navMesh = a_rhs.navMesh;
        triangle = a_rhs.triangle;
        return *this;
    }

    BSNavmesh*    navMesh;   // 00
    std::uint16_t triangle;  // 08
};
static_assert(sizeof(BSFastNavmeshTriHandle) == 0x10, "BSFastNavmeshTriHandle size");

// An edge of a triangle.
struct BSFastNavmeshEdgeHandle
{
    BSFastNavmeshTriHandle triangle;  // 00
    std::int32_t           edge;      // 10
};
static_assert(sizeof(BSFastNavmeshEdgeHandle) == 0x18, "BSFastNavmeshEdgeHandle size");

// A point on an edge.
struct BSNavmeshEdgeLocation
{
    BSFastNavmeshEdgeHandle edge;      // 00
    NiPoint3                location;  // 18
};
static_assert(sizeof(BSNavmeshEdgeLocation) == 0x28, "BSNavmeshEdgeLocation size");

// guess: keeps the nearest open edge within a radius of a point.
class FindClosestOpenEdgeFunctor : public BSPathing::EdgeFoundVisitor
{
public:
    // Starts with no result.
    FindClosestOpenEdgeFunctor(const NiPoint3& a_location, float a_radius) :
        location(a_location), radius(a_radius), bestDistanceSquared(FLT_MAX)
    {}

    bool operator()(BSNavmesh* a_navMesh, std::uint16_t a_triangle, std::int32_t a_edge) override;  // 01

    NiPoint3              location;             // 08
    float                 radius;               // 14
    BSNavmeshEdgeLocation bestEdge;             // 18
    float                 bestDistanceSquared;  // 40
};
static_assert(sizeof(FindClosestOpenEdgeFunctor) == 0x48, "FindClosestOpenEdgeFunctor size");

// The test the walks take; it gets two unused pointers, an index and the table to look in.
using TriangleFilter11be740 = bool (*)(void*, void*, std::int32_t, const Table11c6fd0*);

// Both walk over the triangles near a point, the second one over a single navmesh.
bool Function11c43f0(TriangleFilter11be740 a_filter, const NiPoint3& a_location, float a_radius, BSPathing::EdgeFoundVisitor& a_visitor);
bool Function11c4560(TriangleFilter11be740 a_filter, const BSTSmartPointer<BSNavmesh>& a_navMesh, const NiPoint3& a_location, float a_radius, BSPathing::EdgeFoundVisitor& a_visitor);
