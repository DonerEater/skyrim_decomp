// Source exposure: mixed (community declarations; sibling sources; merged units; the pinned image listing; the sources of the included headers).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400b0000_e_o2.cpp:852
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400b0000_e_o2.cpp:827 (AddTail)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/actor.cpp:43699 (the same function there)
// Adapted bodies: ExtraFollowerSwimBreadcrumbs::UpdateLeaderInfo, after the cited sibling file; the allocator follows the merged bscore/MemoryManager.h users
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1870f0 ExtraFollowerSwimBreadcrumbs::UpdateLeaderInfo
#include "ExtraFollowerSwimBreadcrumbs_1870f0.h"

// Notes where the leader is now, and leaves a crumb when it has just gone into or out of the water; returns whether it left one.
bool ExtraFollowerSwimBreadcrumbs::UpdateLeaderInfo(BREADCRUMB_STATE a_state, NiPoint3 a_location, std::uint32_t a_navMeshID)
{
    AutoMemContext context(kSwimBreadcrumbMemoryContext);
    if (a_state == BREADCRUMB_STATE::kInvalid) {
        return false;
    }

    bool added = false;
    if (a_state != leaderState && leaderState != BREADCRUMB_STATE::kInvalid) {
        ExtraFollowerSwimBreadcrumb* const crumb = new ExtraFollowerSwimBreadcrumb;
        crumb->startLocation = leaderLocation;
        crumb->startNavMeshID = leaderNavMeshID;
        crumb->endLocation = a_location;
        crumb->endNavMeshID = a_navMeshID;
        crumb->enteringWater = a_state == BREADCRUMB_STATE::kInWater;
        crumbs.AddTail(crumb);
        added = true;
    }
    leaderLocation = a_location;
    leaderNavMeshID = a_navMeshID;
    leaderState = a_state;
    return added;
}
