// Source exposure: mixed (community headers; sibling sources; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: adapted from f4g_1411f7bd0.cpp:274, f4blk_140840000_9_f4_mnipoint3copy-nipoint3.cpp:706 and f4g_1411f7cb0.cpp:289 to the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1411f7bd0.cpp:274
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140840000_9_f4_mnipoint3copy-nipoint3.cpp:706
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1411f7cb0.cpp:289
// 0x8ed100 CombatPathUtilities::CreatePath
// Adapted bodies: CombatPathUtilities::CreatePath follows f4g_1411f7bd0.cpp:274, with the creation of the path from f4blk_140840000_9_f4_mnipoint3copy-nipoint3.cpp:706; the weights are from the listing; the body at f4g_1411f7cb0.cpp:289 is the same choice for references
#include "CombatPathUtilities_8ed100.h"

// Starts a path to the best of several weighted locations. A single location takes the one-location path.
CombatPath* CombatPathUtilities::CreatePath(Actor* a_actor, const BSScrapArray<BSTTuple<BGSWorldLocation, float>>& a_locations,
    const BSScrapArray<float>& a_weights, std::uint32_t a_speed)
{
    if (a_locations.size() == 1) {
        return CreatePath(a_actor, a_locations[0].first, a_locations[0].second, a_speed);
    }

    CombatPath* path = new CombatPathT<CombatPathRequestWeightedMultiGoal, CombatPathDestinationLocations>(
        a_actor, CombatPathRequestWeightedMultiGoal(a_weights), CombatPathDestinationLocations(a_locations));
    path->Function8da190();
    path->Function8d95e0(a_speed);
    return path;
}
