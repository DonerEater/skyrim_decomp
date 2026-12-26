// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8edbf0 CombatPathUtilities::CreateHoverPath
// Adapted bodies: CreateHoverPath from the cited f4_decomp file (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411f0000_8_o2.cpp:368
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14089c630.cpp:420 resembles CombatObject::operatornew (not opened while drafting; nothing was adapted from it; CC0-1.0)
// hoverRequest, pPath: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#include "CombatPathUtilities_8edbf0.h"

// Makes a path on which the actor hovers over the given destinations and starts it with the given flags.
CombatPath* CombatPathUtilities::CreateHoverPath(Actor* apActor, const BSScrapArray<BSPathingGoal>& arDestinationArray, std::uint32_t aParameters)
{
    CombatPathRequestHover hoverRequest(arDestinationArray);
    CombatPath* pPath = new CombatPathT<CombatPathRequestHover, CombatPathDestinationNone>(apActor, hoverRequest);
    pPath->Function8da190();
    pPath->Function8d95e0(aParameters);
    return pPath;
}
