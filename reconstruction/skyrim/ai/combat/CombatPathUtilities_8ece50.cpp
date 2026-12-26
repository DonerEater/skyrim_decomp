// Source exposure: mixed (sibling sources; the image's run-time type information; CrashLogger PDB names and layouts; community headers; the pinned image listing; solved units of this project).
// Code origin: CombatPathUtilities::CreatePath is adapted from the cited sibling body and checked against the pinned image listing; the path classes follow the solved CombatPathT_8e8f40.h, with offsets from the listing; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1411f7bd0.cpp:274 (CombatPathUtilities::CreatePath, the overload for several locations)
// 0x8ece50 CombatPathUtilities::CreatePath(Actor*, const BSScrapArray<BSTTuple<BGSWorldLocation, float>>&, unsigned int)
// CI hash: 0x8ece50 ?CreatePath@CombatPathUtilities@@SAPEAVCombatPath@@PEAVActor@@AEBV?$BSScrapArray@U?$BSTTuple@UBGSWorldLocation@@M@@@@I@Z
// Adapted bodies: CombatPathUtilities::CreatePath from the cited sibling, with the path made in place.
#include "CombatPathUtilities_8ece50.h"

// Makes a path to the best of several locations; a single location takes the path for one location.
CombatPath* CombatPathUtilities::CreatePath(Actor* a_actor, const BSScrapArray<LocationTuple>& a_locations, std::uint32_t a_parameters)
{
    if (a_locations.size() == 1) {
        const LocationTuple& location = a_locations[0];
        return CreatePath(a_actor, location.First, location.Second, a_parameters);
    }
    CombatPath* path = new CombatPathT<CombatPathRequestMultiGoal, CombatPathDestinationLocations>(a_actor, CombatPathDestinationLocations(a_locations));
    path->Function8da190();
    path->Function8d95e0(a_parameters);
    return path;
}
