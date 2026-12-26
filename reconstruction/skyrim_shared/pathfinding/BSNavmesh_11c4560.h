// Source exposure: mixed (run-time type information; sibling decompilation code; community headers through BSNavmesh_11e3cc0.h; CrashLogger PDB names and layouts through BSPathingLocation_11b81e0.h; the pinned image listing).
// Code origin: original declarations from the pinned image listing; names as labelled below, some of them from the sibling body that the .cpp cites.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPathing: EXE_RTTI
// Visit, SelectEdge, ForEachEdgeWithinRadius: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_navmesh, a_triangle, a_edge, a_data, a_select, a_location, a_radius, a_visitor: GUESS(low)
#pragma once

#include <cstdint>

#include "bscore/MemoryContextScope.h"
#include "skyrim_shared/pathfinding/BSNavmesh_11e3cc0.h"

// Told about each edge that was found.
struct BSPathing::EdgeFoundVisitor
{
    virtual ~EdgeFoundVisitor();  // 00
    // The merged Pathing.h has this slot as operator() with a bool. Here the result is compared with 1 as a 32-bit number, so it
    // is an integer as in the sibling, whose name is used too.
    virtual std::int32_t Visit(BSNavmesh* a_navmesh, std::uint16_t a_triangle, std::int32_t a_edge) = 0;  // 01
};

// Whether an edge of a triangle is wanted.
using SelectEdge = bool (*)(BSNavmesh* a_navmesh, std::uint16_t a_triangle, std::int32_t a_edge, const BSNavmeshTriangle& a_data);

// Shows a_visitor every wanted edge of the triangles near a location until it answers something else than "go on".
bool ForEachEdgeWithinRadius(SelectEdge a_select, const BSTSmartPointer<BSNavmesh>& a_navmesh, const NiPoint3& a_location, float a_radius, BSPathing::EdgeFoundVisitor& a_visitor);  // compared: 0x11c4560
