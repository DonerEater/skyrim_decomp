// Source exposure: mixed (sibling sources; sibling symbol map; community declarations; the image's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: drafted from the pinned image listing, except IsWater, which follows a merged unit; class shapes and names from the sibling searches and merged units as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_9_f4_mnipoint3ops.cpp:250
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_5_o2.cpp:386
// Adapted bodies: BSNavmeshTriangle::IsWater follows the merged FindTriangleForLocationWaterFilter_11b8fe0.h
// NavMeshSearchFitSphere, BSNavmesh: EXE_RTTI; partial views, the search template that is the base class of NavMeshSearchFitSphere is left out and its members are not named
// NavMeshSearchFitSphere::IsGoalNode, NavMeshSearchFitSphere::GetNodeConnections, AStarNode, NodeData, BSPathingAvoidNodeArray, GetCostForPoint, apNode: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// fSphereRadius, pAvoidNodeArray, bAllowWaterTriangles: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); members of this class there, in the same order
// keepMeshesAround: SYMBOLS(fo4-pdb); as in the merged NavMeshSearchFitSphere_4ea9e0.h
// BSNavmeshTriangle, vertices, triangles: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSNavmeshTriangle::flags, IsWater, kWaterBit: GUESS(low); as in the merged FindTriangleForLocationWaterFilter_11b8fe0.h
// Pathing, Pathing::Function11be010, Pathing::Function11be080, a_radius: GUESS(low); as in the merged Pathing_11be010.h and Pathing_11be080.h
// g_instance31ec8d8: GUESS(low); as in the merged Pathing_11be520.h
// a_point, checkPlayerSight, location, avoided, result, unk00, unk010, unk08, unk174: GUESS(low)
// BSPathingLocation, BSFastNavmeshTriLocation: from skyrim_shared/pathfinding/BSPathingLocation_4eb2d0.h; PlayerCharacter: from skyrim_shared/refs/TESObjectREFR_69ff80.h; BSIntrusiveRefCounted: from bscore/BSTSmartPointer_8f9eb0.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTSmartPointer_8f9eb0.h"
#include "skyrim_shared/pathfinding/BSPathingLocation_4eb2d0.h"
#include "skyrim_shared/refs/TESObjectREFR_69ff80.h"

struct BSNavmeshTriangle
{
    // Position of the water bit in the flags.
    static constexpr std::uint32_t kWaterBit = 9;

    // Tells whether the water bit is set.
    bool IsWater() const { return (flags >> kWaterBit) & 1; }

    std::uint16_t vertices[3];   // 00
    std::int16_t  triangles[3];  // 06
    std::uint32_t flags;         // 0C
};
static_assert(sizeof(BSNavmeshTriangle) == 0x10, "BSNavmeshTriangle size");

// A mesh of the places where actors can walk.
class BSNavmesh : public BSIntrusiveRefCounted
{
public:
    virtual ~BSNavmesh();   // 00
    virtual void Unk_01();  // 01

    std::uint64_t      unk010[3];  // 10
    BSNavmeshTriangle* triangles;  // 28
};
static_assert(offsetof(BSNavmesh, triangles) == 0x28, "BSNavmesh::triangles offset");

struct AStarNode
{
    std::uint64_t            unk00;     // 00
    BSFastNavmeshTriLocation NodeData;  // 08
};

// Places a path should stay away from.
class BSPathingAvoidNodeArray
{
public:
    float GetCostForPoint(const NiPoint3& a_point) const;  // callee at 0x11fe8a0
};

// Partial view: the base classes BSTSingletonSDM, BSPathing, BSPathingCellManager, MovementManager and BSTEventSink are left out.
class Pathing
{
public:
    bool Function11be010(const NiPoint3& a_point, float a_radius);  // callee at 0x11be010
    bool Function11be080(const NiPoint3& a_point, float a_radius);  // callee at 0x11be080
};

extern Pathing* g_instance31ec8d8;  // rva: 0x31ec8d8

// Partial view: the base class AStarSearch is left out.
class NavMeshSearchFitSphere
{
public:
    virtual ~NavMeshSearchFitSphere();                    // 00
    virtual bool GetNodeConnections();                    // 01
    virtual bool IsGoalNode(const AStarNode* apNode);     // 02; compared: 0x4eb2d0

    std::uint64_t            unk08[45];            // 008
    float                    fSphereRadius;        // 170
    std::uint32_t            unk174;               // 174
    std::uint64_t            keepMeshesAround[3];  // 178
    BSPathingAvoidNodeArray* pAvoidNodeArray;      // 190
    bool                     bAllowWaterTriangles;  // 198
    bool                     checkPlayerSight;     // 199
};
static_assert(offsetof(NavMeshSearchFitSphere, fSphereRadius) == 0x170, "NavMeshSearchFitSphere::fSphereRadius offset");
static_assert(offsetof(NavMeshSearchFitSphere, pAvoidNodeArray) == 0x190, "NavMeshSearchFitSphere::pAvoidNodeArray offset");
