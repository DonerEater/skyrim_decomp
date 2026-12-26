// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, run-time type information and sibling names through the included headers; types from a sibling decompilation).
// Code origin: drafted from the pinned image listing, except the functor of the cited sibling; names as labelled below and in the included headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: the constructor of FindMatchingEdgeFunctorKeepSmartPointers is that of the sibling source below; the included headers name their own
// FindMatchingEdgeFunctorKeepSmartPointers: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142490000_1_f5_mbsscraparray-bstarray-nipoint3a-nipoint3copy-nipoint3.cpp:151 (the functor, which BSPathing::ComputePathTangents uses there with such an array)
// PathTangentPass11c7210: STANDIN GUESS(low); a class for the callee at 0x11c7210, which works out the tangents of the nodes
// Function11c7210, keptNavMeshes, edgeFunctor, solution, nodeCount, lastNode, radius, navMeshes, pass, a_navMeshes, a_edgeFunctor: GUESS(low)
#pragma once

#include "Pathing.h"

// guess: finds the triangle on the other side of an edge and keeps each navmesh it passes alive in an array.
class FindMatchingEdgeFunctorKeepSmartPointers
{
public:
    // Remembers the array to keep the navmeshes in.
    explicit FindMatchingEdgeFunctorKeepSmartPointers(BSScrapArray<BSTSmartPointer<BSNavmesh>>& a_navMeshes) : keptNavMeshes(a_navMeshes) {}

    BSScrapArray<BSTSmartPointer<BSNavmesh>>& keptNavMeshes;  // 00
};
static_assert(sizeof(FindMatchingEdgeFunctorKeepSmartPointers) == 0x8, "FindMatchingEdgeFunctorKeepSmartPointers size");

// guess: the pass that works out the tangents of a path, with its arguments.
class PathTangentPass11c7210
{
public:
    // Covers all nodes of the solution, or all but the last one when that is flagged.
    PathTangentPass11c7210(const FindMatchingEdgeFunctorKeepSmartPointers& a_edgeFunctor, BSPathingSolution& a_solution, float a_radius) :
        edgeFunctor(a_edgeFunctor),
        solution(a_solution),
        nodeCount(a_solution.currentPathingNodes.size()),
        lastNode(nodeCount - 1),
        radius(a_radius)
    {
        // NOTE: original: the last node is read without a check that there is one
        if (a_solution.currentPathingNodes.back().location.HasClientDataFlag4()) {
            --nodeCount;
            --lastNode;
        }
    }

    void Function11c7210();  // callee at 0x11c7210

    const FindMatchingEdgeFunctorKeepSmartPointers& edgeFunctor;  // 00
    BSPathingSolution&                              solution;     // 08
    std::uint32_t                                   nodeCount;    // 10
    std::uint32_t                                   lastNode;     // 14
    float                                           radius;       // 18
};
static_assert(sizeof(PathTangentPass11c7210) == 0x20, "PathTangentPass11c7210 size");
