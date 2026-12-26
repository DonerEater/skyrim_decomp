// Source exposure: mixed (sibling sources; community headers; the executable's run-time type information; the pinned image listing).
// Code origin: declarations checked against the pinned image listing, except the body named under Adapted bodies; the table and its iteration are in bscore/BSTHashMap_3d5c70.h.
// Adapted bodies: the copy constructor of BSFastNavmeshTriHandle from the second file below, GetNodeMap from the first (CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142510000_a_o2.cpp:226
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1410b32f0.cpp:170
// BSNavmeshSearch, AStarSearch, BSFastNavmeshTriLocation, BSFastNavmeshEdgeHandle: EXE_RTTI; the search has three virtual functions
// Search, IsGoal, a_node: GUESS(low); as in the merged skyrim/ai/combat/CombatNavmeshSearchT.h
// GetSearchedTriangles, GetNodeMap, BSFastNavmeshTriHandle: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSNavmesh: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SearchNode, SearchNodeMap, nodes, navmesh, triangle, unk00, unk008, Location, Edge, ConnectionCount, handle, a_triangles: GUESS(low)
// BSScrapArray, BSTHashMap: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSScrapArray_bea4f0.h"
#include "../../bscore/BSTHashMap_3d5c70.h"

class BSNavmesh;
struct BSFastNavmeshEdgeHandle;
struct BSFastNavmeshTriLocation;

// Names one triangle of a loaded navigation mesh.
struct BSFastNavmeshTriHandle
{
    // Copies the mesh and the triangle number.
    BSFastNavmeshTriHandle(const BSFastNavmeshTriHandle& a_rhs) : navmesh(a_rhs.navmesh), triangle(a_rhs.triangle) {}

    BSNavmesh*    navmesh;   // 00
    std::uint16_t triangle;  // 08
};
static_assert(sizeof(BSFastNavmeshTriHandle) == 0x10, "BSFastNavmeshTriHandle size");

// A triangle that the search has reached.
struct SearchNode
{
    std::uint64_t          unk00;   // 00
    BSFastNavmeshTriHandle handle;  // 08
};

// The table from the number of a triangle to its node.
using SearchNodeMap = BSTHashMap<std::uint64_t, SearchNode*>;

// An A* search over places joined by links. Partial view up to the nodes.
template <class Location, class Edge, int ConnectionCount>
class AStarSearch
{
public:
    virtual ~AStarSearch();                       // 00
    virtual bool Search() = 0;                    // 01
    virtual bool IsGoal(SearchNode* a_node) = 0;  // 02

    std::uint64_t unk008[7];  // 008
    SearchNodeMap nodes;      // 040
};

class BSNavmeshSearch : public AStarSearch<BSFastNavmeshTriLocation, BSFastNavmeshEdgeHandle, 3>
{
public:
    ~BSNavmeshSearch() override;               // 00
    bool Search() override;                    // 01
    bool IsGoal(SearchNode* a_node) override;  // 02

    // Adds the triangles that the search has reached to an array.
    bool GetSearchedTriangles(BSScrapArray<BSFastNavmeshTriHandle>& a_triangles);  // compared: 0x11fffb0

private:
    const SearchNodeMap& GetNodeMap() const { return nodes; }
};
