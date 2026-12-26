// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names and layouts; the public Fallout 4 sibling decompilation; sibling bodies that the origin check or an index names, not opened).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411e0000_3_f4_mbsscraparray-bstarray.cpp:165
// PathNodes, RAYCASTPATH_RESULT::kNone, RAYCASTPATH_RESULT::kSuccess, CombatRayCastPath::pathNodes: GUESS(low)
// BSNavmeshEdgeLocation::unk00: GUESS(low); placeholders, purpose unknown
// BSNavmeshEdgeLocation, BSPathManager, CombatRayCastPath: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0) STANDIN; only what the compared code uses is declared
// RAYCASTPATH_RESULT, CombatRayCastPath::GetResult: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CopyNodes4f3240, BSPathManager::Get4d45c0, BSPathManager::GetRayCastPathToNavMesh11f36e0: GUESS(low); the number is an address
// CombatRayCastPath::request, CombatRayCastPath::startLocation, CombatRayCastPath::endLocation, CombatRayCastPath::result: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the sibling spells the name with another prefix or case
// CombatRayCastPath::kNotOnMesh, CombatRayCastPath::HasFlag: GUESS(low)
// a_flag, a_source, a_target, a_request, a_edges, a_start, a_nodes, a_awayFromStart, a_location: GUESS(low)
// CombatRayCastPath::GetResult: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the steps of the body
// Adapted bodies: the steps of GetResult, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411e0000_3_f4_mbsscraparray-bstarray.cpp:165 (CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../skyrim_shared/pathfinding/BSPathingLocation.h"

// One navigation mesh edge that the ray crosses. Its size is not known; only its first member is declared, because the
// function hands the list on without reading it.
struct BSNavmeshEdgeLocation
{
    std::uint32_t unk00;  // 00
};

using PathNodes = BSTArray<BSPathingLocation>;

void CopyNodes4f3240(const BSScrapArray<BSPathingLocation>& a_source, PathNodes& a_target);  // callee at 0x4f3240

enum class RAYCASTPATH_RESULT : std::int32_t
{
    kNone = 0,
    kSuccess = 1,
};

// Builds paths on the navigation mesh.
class BSPathManager
{
public:
    static BSPathManager& Get4d45c0();  // callee at 0x4d45c0

    RAYCASTPATH_RESULT GetRayCastPathToNavMesh11f36e0(const BSTSmartPointer<BSPathingRequest>& a_request,
        const BSScrapArray<BSNavmeshEdgeLocation>& a_edges, const BSPathingLocation& a_start, BSScrapArray<BSPathingLocation>& a_nodes,
        bool a_awayFromStart);  // callee at 0x11f36e0
};

// A straight path that an actor in combat asked for.
class CombatRayCastPath
{
public:
    bool GetResult(BSPathingLocation& a_location);

    static constexpr std::uint8_t kNotOnMesh = 2;

    static bool HasFlag(const BSPathingLocation& a_location, std::uint8_t a_flag) { return (a_location.flags & a_flag) > 0; }

    BSTSmartPointer<BSPathingRequest> request;        // 00
    BSPathingLocation                 startLocation;  // 08
    BSPathingLocation                 endLocation;    // 38
    RAYCASTPATH_RESULT                result;         // 68
    PathNodes                         pathNodes;      // 70
};
static_assert(offsetof(CombatRayCastPath, pathNodes) == 0x70, "pathNodes offset");
