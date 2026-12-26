// Source exposure: mixed (the pinned image listing; a sibling decompilation, whose function cited in Pathing.h counts as read; community declarations, CrashLogger PDB names, run-time type information and sibling names through the included headers; a type and parameter names from a sibling decompilation).
// Code origin: drafted from the pinned image listing, except the type and the parameter names of the cited sibling; names as labelled below and in the included headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: none in this file; the included headers name their own
// SortIntersectingEdgesFunctor: EXE_RTTI; as in SortIntersectingEdgesFunctor_11c4c80.h
// visitor, kReservedItems, kReservedResults, a_results, unk08, results, location, radiusSquared: GUESS(low)
// BSFastNavmeshEdgeLocation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the size agrees with the listing
// BSFastNavmeshEdgeLocation::edge, BSFastNavmeshEdgeLocation::location, maxHeightBelow, maxHeightAbove, a_maxHeightBelow, a_maxHeightAbove: GUESS(low); after the parameters of the sibling function, in the spelling of this file
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142480000_c_o2.cpp:595 (the type and those parameters)
#pragma once

#include "Pathing.h"
#include "Pathing_11b9af0.h"

// A point on an edge, as the searches hand it out.
struct BSFastNavmeshEdgeLocation
{
    BSFastNavmeshEdgeHandle edge;      // 00
    NiPoint3                location;  // 18
};
static_assert(sizeof(BSFastNavmeshEdgeLocation) == 0x28, "BSFastNavmeshEdgeLocation size");

// guess: collects every edge within a radius of a point.
struct SortIntersectingEdgesFunctor : public BSPathing::EdgeFoundVisitor
{
    // guess: room asked for in each array
    static constexpr std::uint32_t kReservedItems = 10;
    static constexpr std::uint32_t kReservedResults = 10;

    // Empties the result array and makes room in it.
    SortIntersectingEdgesFunctor(const NiPoint3& a_location, float a_radius, float a_maxHeightBelow, float a_maxHeightAbove,
        BSScrapArray<BSFastNavmeshEdgeLocation>& a_results) :
        unk08(kReservedItems), results(a_results), location(a_location), radiusSquared(a_radius * a_radius), maxHeightBelow(a_maxHeightBelow),
        maxHeightAbove(a_maxHeightAbove)
    {
        results.clear(false);
        results.ReserveMore(kReservedResults);
    }

    // Only the members have something to release. The image also has this body on its own, at 0x11c4c80, which
    // SortIntersectingEdgesFunctor_11c4c80.cpp solves.
    ~SortIntersectingEdgesFunctor() override {}                                                     // 00
    bool operator()(BSNavmesh* a_navMesh, std::uint16_t a_triangle, std::int32_t a_edge) override;  // 01

    BSScrapArray<std::uint32_t>              unk08;           // 08
    BSScrapArray<BSFastNavmeshEdgeLocation>& results;         // 28
    const NiPoint3&                          location;        // 30
    float                                    radiusSquared;   // 38
    float                                    maxHeightBelow;  // 3C
    float                                    maxHeightAbove;  // 40
};
static_assert(sizeof(SortIntersectingEdgesFunctor) == 0x48, "SortIntersectingEdgesFunctor size");
