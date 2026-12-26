// Source exposure: mixed (community headers; sibling sources; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: adapted from f4g_1411f7cb0.cpp:276, f4blk_140840000_9_f4_mnipoint3copy-nipoint3.cpp:706 and f4blk_1411f0000_7_o2.cpp:851 to the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1411f7cb0.cpp:276
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140840000_9_f4_mnipoint3copy-nipoint3.cpp:706
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411f0000_7_o2.cpp:851
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411d0000_b_f4.cpp:548 (the name CombatPath::CreateRequest)
// CombatPathUtilities::CreatePath: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CombatPathRequestAdapter, CombatPathRequestFlight, CombatPathRequestStandard, CombatPathDestinationRef: EXE_RTTI; names, bases and the offsets of the bases
// PathingRequestFly: EXE_RTTI; only the names are used
// Adapted, hRef, radius, updateTimer: GUESS(low)
// a_actor, a_ref, a_radius, a_speed: GUESS(low)
// BSPointerHandle: declared and labelled in the included headers
// CombatPathDestinationRef::location: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../skyrim_shared/actors/Actor_785fe0.h"
#include "../../../skyrim_shared/pathfinding/BSPathingRequest_8d9320.h"
#include "CombatPathT_8ecc80.h"

class PathingRequestFly;

// A request that wraps one of the flying requests.
template <class Adapted>
class CombatPathRequestAdapter : public CombatPathRequest<CombatPathingRequestAdapter>
{
};

class CombatPathRequestFlight : public CombatPathRequestAdapter<PathingRequestFly>
{
public:
    CombatPathRequestFlight();  // callee at 0x8daed0
};

class CombatPathRequestStandard : public CombatPathRequest<CombatPathingRequestStandard>
{
};

// A destination that follows a reference.
class CombatPathDestinationRef : public CombatPathDestination
{
public:
    CombatPathDestinationRef(TESObjectREFR* a_ref, float a_radius);  // callee at 0x8dbce0

    BSPointerHandle<TESObjectREFR> hRef;         // 00
    BGSWorldLocation               location;     // 08
    float                          radius;       // 20
    AITimer                        updateTimer;  // 24
};
static_assert(sizeof(CombatPathDestinationRef) == 0x30, "CombatPathDestinationRef size");
