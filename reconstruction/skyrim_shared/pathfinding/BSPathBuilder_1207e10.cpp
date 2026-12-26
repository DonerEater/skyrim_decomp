// Source exposure: mixed (sibling sources; CrashLogger PDB names and layouts; community headers; the pinned image listing and its run-time type information; the sources of the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142520000_4_f4_mbstarray.cpp:444
// 0x1207e10 BSPathBuilder::BuildStraightPathUsingRayCasts
// Adapted bodies: BSPathBuilder::BuildStraightPathUsingRayCasts, from f4blk_142520000_4_f4_mbstarray.cpp:444 of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "BSPathBuilder_1207e10.h"

// Looks for a straight path between two locations with rays, through the path manager when this thread may not cast them itself.
RAYCASTPATH_RESULT BSPathBuilder::BuildStraightPathUsingRayCasts(const BSPathingLocation& a_from, const BSPathingLocation& a_to, BSScrapArray<BSPathingLocation>& a_outPath)
{
    if (g_useRayCasts20d4270.data.b) {
        if (BSPathManagerUtils::QIsTaskletThread()) {
            return BSPathManager::QInstance()->GetRayCastPath(spRequest, a_from, a_to, a_outPath);
        }

        BSRayCastPathRequest request;
        request.StartLocation = a_from;
        request.GoalLocation = a_to;
        request.eType = BSRayCastPathRequest::kStraightPath;
        request.spInitialPathRequest = spRequest;

        BSRayCastPath          path;
        BSPathingSearchRayCast search;
        if (search.BuildPath(request, path) == RAYCASTPATH_RESULT::kSucceeded) {
            path.Nodes.CopyTo(a_outPath);
            return RAYCASTPATH_RESULT::kSucceeded;
        }
        return RAYCASTPATH_RESULT::kFailed;
    }
    return RAYCASTPATH_RESULT::kFailed;
}
