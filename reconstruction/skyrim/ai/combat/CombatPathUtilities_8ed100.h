// Source exposure: mixed (community headers; sibling sources; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: adapted from f4g_1411f7bd0.cpp:274, f4blk_140840000_9_f4_mnipoint3copy-nipoint3.cpp:706 and f4g_1411f7cb0.cpp:289 to the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1411f7bd0.cpp:274
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140840000_9_f4_mnipoint3copy-nipoint3.cpp:706
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1411f7cb0.cpp:289
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411d0000_b_f4.cpp:548 (the name CombatPath::CreateRequest)
// CombatPathUtilities::CreatePath: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CombatPathRequestMultiGoal, CombatPathRequestWeightedMultiGoal, CombatPathDestinationLocations: EXE_RTTI; names, bases and the offsets of the bases
// DestinationArray: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// first, second: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// weights: GUESS(low)
// a_other, a_actor, a_locations, a_weights, a_speed: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../skyrim_shared/actors/Actor_785fe0.h"
#include "../../../skyrim_shared/pathfinding/BSPathingRequest_8d9320.h"
#include "CombatPathT_8ecc80.h"

class CombatPathRequestMultiGoal : public CombatPathRequest<CombatPathingRequestMultiGoal>
{
};

// A request for the best of several goals, with a weight for each.
class CombatPathRequestWeightedMultiGoal : public CombatPathRequestMultiGoal
{
public:
    explicit CombatPathRequestWeightedMultiGoal(const BSScrapArray<float>& a_weights);              // callee at 0x8da6f0
    CombatPathRequestWeightedMultiGoal(const CombatPathRequestWeightedMultiGoal& a_other);  // callee at 0x8ef080

    BSTArray<float> weights;  // 08
};
static_assert(sizeof(CombatPathRequestWeightedMultiGoal) == 0x20, "CombatPathRequestWeightedMultiGoal size");

// Several destinations, each with its radius.
class CombatPathDestinationLocations : public CombatPathDestination
{
public:
    explicit CombatPathDestinationLocations(const BSScrapArray<BSTTuple<BGSWorldLocation, float>>& a_locations);  // callee at 0x8eec60
    CombatPathDestinationLocations(const CombatPathDestinationLocations& a_other);                                // callee at 0x8eeb50

    BSTArray<BSTTuple<BGSWorldLocation, float>> DestinationArray;  // 00
};
static_assert(sizeof(CombatPathDestinationLocations) == 0x18, "CombatPathDestinationLocations size");
