// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: the compared function was written from the pinned image listing; the region walk in the header is adapted from the cited sibling body; names are labelled there.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_2_o2.cpp:302
// 0x7798f0 PlayerRegionState::Function7798f0
// Adapted bodies: none in this file; the walk that follows the cited sibling is in the header.
#include "PlayerRegionState_7798f0.h"

// Tells whether the position lies in one of the border regions and keeps the answer.
bool PlayerRegionState::Function7798f0(const NiPoint3& a_position)
{
    const TESRegionPoint     testPoint(a_position);
    RegionSetIntersectTester tester = { &testPoint, false };
    BorderRegions.ForEach(tester);
    bLastTestInBorderRegion = tester.bInsideARegion;
    return tester.bInsideARegion;
}
