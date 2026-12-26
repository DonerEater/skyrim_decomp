// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations; sibling sources; the executable's run-time type information).
// Code origin: CreateLandingPath was drafted from the pinned image listing before the cited sibling body was read, then given its names.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140850000_f_o2.cpp:3351
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411f0000_8_o2.cpp:268
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1411dba90.cpp:28 resembles BSTSmartPointer::BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e00000_f_f4.cpp:1616 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14089c630.cpp:420 resembles CombatObject::operator new (operatornew in the origin check) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8eda70 CombatPathUtilities::CreateLandingPath
// destination, landRequest, path: GUESS(low)
// Adapted bodies: none in this file; the header names the one of CombatPathDestinationLocation
#include "CombatPathUtilities_8eda70.h"

// Makes a path that lands a flying actor at a place, facing the given way, and starts it.
CombatPath* CombatPathUtilities::CreateLandingPath(Actor* apActor, const BGSWorldLocation& arDestinationWorldLoc, float afHeading, float afSearchRadius,
                                                   LANDING_TYPE aeLandingType, std::uint32_t aParameters)
{
    CombatPathDestinationLocation destination(arDestinationWorldLoc);
    CombatPathRequestLanding landRequest(nullptr, afHeading, aeLandingType, afSearchRadius);
    CombatPath* path = new CombatPathT<CombatPathRequestLanding, CombatPathDestinationLocation>(apActor, landRequest, destination);
    path->Function8da190();
    path->Function8d95e0(aParameters);
    return path;
}
