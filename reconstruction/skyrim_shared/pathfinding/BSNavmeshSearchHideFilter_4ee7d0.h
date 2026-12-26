// Source exposure: mixed (sibling sources; community headers; the pinned image listing and its run-time type information; the sources of the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: NavmeshSearchHideFilter::CanCrossEdge, from f4blk_140780000_a_f2.cpp of momusdigital/f4_decomp@ac7151ed (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_a_f2.cpp:131
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_a_f5_mbstarrayheap-bstarray-nipoint3copy-nipoint3math-nipoint3ops-nipoint3.cpp:603 (the classes of the filters)
// BSNavmeshSearchHideFilter, BSNavmeshSearchFilters, INavmeshSearchFilterSet: EXE_RTTI
// CanCrossEdge, NavmeshSearchHideFilter, rThreatLocation, HideFilter, NavmeshSearchTraversalData, FromNodeCenter, ToNodeCenter: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NavmeshSearchHighLevelSolutionFilter, rHighLevelSolution, LockMeshes, NavmeshSearchLedgeFilter, NavmeshSearchDistFromCenterFilter, rCenter, fSqrRadius, NavmeshSearchDoorFilter, spActorLockData, bCanOpenDoors, IgnoreLocks, NavmeshSearchBadNodeFilter, rBadNodes, fBadNodeCostMultiplier, HighLevelSolutionFilter, LedgeFilter, DistFromCenterFilter, DoorFilter, BadNodeFilter: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSNavmeshFlagCosts, uiFlag, fHasFlagCost, fDoesntHaveFlagCost, fChangedFlagCost, BSNavmeshFlagFilters, BSNavmeshFlagFilters::FlagCostsA, BSNavmeshFlagFilters::uiMustHaveFlags, BSNavmeshFlagFilters::uiCantHaveFlags, NavmeshSearchTriangleFlagFilter, FlagFilters, NavmeshSearchAvoidNodeFilter, spAvoidNodes, NavmeshSearchEdgeLengthFilter, fMaxEdgeLength, TriangleFlagsFilter, AvoidNodeFilter, EdgeLengthFilter: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSNavmesh, BSPathingAvoidNodeArray, BSPathingLockData, BSFastNavmeshEdgeHandle: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// x, y, BSNavmeshInfo: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kNearFalloff, a_data, a_inOutCost, dx, dy, nearness, stepVector, toThreat, threatDistance, stepLength, approach: GUESS(low); the slot order and the size of BSNavmeshSearchFilters as in the merged unit BSNavmeshSearchMaxCostFilters_4f09e0
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTSmallArray_670c60.h"
#include "../../gamebryo/nimain/NiPoint3_7ab700.h"

// The step of a navmesh search from one triangle to the next. Partial view: the edge and the triangles follow.
struct NavmeshSearchTraversalData
{
    NiPoint3 FromNodeCenter;  // 00
    NiPoint3 ToNodeCenter;    // 0C
};

// Makes steps near a threat, and steps toward it, cost more.
struct NavmeshSearchHideFilter
{
    // The flat distance to the threat at which the cost of being near is gone.
    static constexpr float kNearFalloff = 512.0f;

    bool CanCrossEdge(const NavmeshSearchTraversalData& a_data, float& a_inOutCost) const;

    const NiPoint3& rThreatLocation;  // 00
};

struct INavmeshSearchFilterSet
{
    virtual ~INavmeshSearchFilterSet();                                                                     // 00
    virtual bool CanCrossEdge(const NavmeshSearchTraversalData& a_data, float& a_inOutCost) = 0;  // 01
};

class BSNavmesh;
class BSNavmeshInfo;
class BSPathingAvoidNodeArray;
class BSPathingLockData;
struct BSFastNavmeshEdgeHandle;

// guess: the members of the usual filters stand here as the cited sibling declares them; they add up to the size of the class in this image.
// Nothing here touches them one by one.
struct NavmeshSearchHighLevelSolutionFilter
{
    const BSScrapArray<const BSNavmeshInfo*>& rHighLevelSolution;  // 000
    BSTSmallArray<BSNavmesh*, 32>            LockMeshes;          // 008; counted pointers
};
static_assert(sizeof(NavmeshSearchHighLevelSolutionFilter) == 0x118, "NavmeshSearchHighLevelSolutionFilter size");

// Has no members; the cited sibling file records it as one byte without any.
struct NavmeshSearchLedgeFilter
{
};
static_assert(sizeof(NavmeshSearchLedgeFilter) == 0x1, "NavmeshSearchLedgeFilter size");

struct NavmeshSearchDistFromCenterFilter
{
    const NiPoint3& rCenter;     // 00
    float           fSqrRadius;  // 08
};

struct NavmeshSearchDoorFilter
{
    BSPathingLockData* spActorLockData;  // 00; a counted pointer
    bool               bCanOpenDoors;    // 08
    bool               IgnoreLocks;      // 09
};

struct NavmeshSearchBadNodeFilter
{
    const BSScrapArray<BSFastNavmeshEdgeHandle>& rBadNodes;               // 00
    float                                        fBadNodeCostMultiplier;  // 08
};

struct BSNavmeshFlagCosts
{
    std::uint32_t uiFlag;               // 0
    float         fHasFlagCost;         // 4
    float         fDoesntHaveFlagCost;  // 8
    float         fChangedFlagCost;     // C
};

struct BSNavmeshFlagFilters
{
    BSTSmallArray<BSNavmeshFlagCosts, 4> FlagCostsA;       // 00
    std::uint32_t                         uiMustHaveFlags;  // 50
    std::uint32_t                         uiCantHaveFlags;  // 54
};
static_assert(sizeof(BSNavmeshFlagFilters) == 0x58, "BSNavmeshFlagFilters size");

struct NavmeshSearchTriangleFlagFilter
{
    BSNavmeshFlagFilters FlagFilters;  // 00
};

struct NavmeshSearchAvoidNodeFilter
{
    BSPathingAvoidNodeArray* spAvoidNodes;  // 0; a counted pointer
};

struct NavmeshSearchEdgeLengthFilter
{
    float fMaxEdgeLength;  // 0
};

// The filters every search uses.
struct BSNavmeshSearchFilters : INavmeshSearchFilterSet
{
    bool CanCrossEdge(const NavmeshSearchTraversalData& a_data, float& a_inOutCost) override;  // 01; callee at 0x11ff100

    NavmeshSearchHighLevelSolutionFilter HighLevelSolutionFilter;  // 008
    NavmeshSearchLedgeFilter             LedgeFilter;              // 120
    NavmeshSearchDistFromCenterFilter    DistFromCenterFilter;     // 128
    NavmeshSearchDoorFilter              DoorFilter;               // 138
    NavmeshSearchBadNodeFilter           BadNodeFilter;            // 148
    NavmeshSearchTriangleFlagFilter      TriangleFlagsFilter;      // 158
    NavmeshSearchAvoidNodeFilter         AvoidNodeFilter;          // 1B0
    NavmeshSearchEdgeLengthFilter        EdgeLengthFilter;         // 1B8
};
static_assert(sizeof(BSNavmeshSearchFilters) == 0x1C0, "BSNavmeshSearchFilters size");

// The filters of a search for a place to hide.
struct BSNavmeshSearchHideFilter : BSNavmeshSearchFilters
{
    bool CanCrossEdge(const NavmeshSearchTraversalData& a_data, float& a_inOutCost) override;  // 01; compared: 0x4ee7d0

    NavmeshSearchHideFilter HideFilter;  // 1C0
};
static_assert(offsetof(BSNavmeshSearchHideFilter, HideFilter) == 0x1C0, "HideFilter offset");

// Adds the cost of being near the threat and of moving toward it. Never forbids a step.
inline bool NavmeshSearchHideFilter::CanCrossEdge(const NavmeshSearchTraversalData& a_data, float& a_inOutCost) const
{
    const float dx = a_data.ToNodeCenter.x - rThreatLocation.x;
    const float dy = a_data.ToNodeCenter.y - rThreatLocation.y;
    float       nearness = 1.0f - std::sqrt(dx * dx + dy * dy) / kNearFalloff;
    if (nearness <= 0.0f) {
        nearness = 0.0f;
    }
    a_inOutCost += nearness;

    const NiPoint3 stepVector = a_data.ToNodeCenter - a_data.FromNodeCenter;
    const NiPoint3 toThreat = rThreatLocation - a_data.FromNodeCenter;
    const float    threatDistance = toThreat.Length();
    const float    stepLength = stepVector.Length();
    float          approach;
    if (threatDistance != 0.0f && stepLength != 0.0f) {
        approach = (toThreat * stepVector) / (stepLength * threatDistance);
    } else {
        approach = 0.0f;
    }
    if (approach <= 0.0f) {
        approach = 0.0f;
    }
    a_inOutCost += approach;
    return true;
}
