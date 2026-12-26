// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names and layouts; the public Fallout 4 sibling decompilation; sibling bodies that the origin check or an index names, not opened).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x8de880 CombatRayCastPath::GetResult
// CI hash: 0x8de880 ?GetResult@CombatRayCastPath@@QEAA_NAEAVBSPathingLocation@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411e0000_3_f4_mbsscraparray-bstarray.cpp:165
// Adapted bodies: the steps of GetResult, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411e0000_3_f4_mbsscraparray-bstarray.cpp:165 (CC0-1.0)
#include "CombatRayCastPath_8de880.h"

// Builds the path at the first call and gives its last place. Tells whether there is a path.
bool CombatRayCastPath::GetResult(BSPathingLocation& a_location)
{
    if (result == RAYCASTPATH_RESULT::kNone) {
        BSScrapArray<BSNavmeshEdgeLocation> edges;
        BSScrapArray<BSPathingLocation>     nodes;
        const BSPathingLocation* const      start = !HasFlag(startLocation, kNotOnMesh) ? &startLocation : &endLocation;
        {
            const BSTSmartPointer<BSPathingRequest> pathRequest(request);
            const bool                              awayFromStart = !HasFlag(startLocation, kNotOnMesh);
            result = BSPathManager::Get4d45c0().GetRayCastPathToNavMesh11f36e0(pathRequest, edges, *start, nodes, awayFromStart);
        }
        CopyNodes4f3240(nodes, pathNodes);
        if (result == RAYCASTPATH_RESULT::kSuccess) {
            a_location = pathNodes[pathNodes.size() - 1];
        }
    }
    return result == RAYCASTPATH_RESULT::kSuccess;
}
