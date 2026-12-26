// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations; sibling sources; the executable's run-time type information).
// Code origin: declarations only, after the sources named in the labels; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411f0000_7_o2.cpp:1279
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1411f7cb0.cpp:290
// arReferenceArray: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CombatPathDestinationRef, CombatPathDestinationRef::hRef, CombatPathDestinationRef::Location, CombatPathDestinationRef::pCell, CombatPathDestinationRef::fRadius, CombatPathDestinationRef::UpdateRefTimer, CombatPathDestinationRefs, CombatPathDestinationRefs::ReferenceArray, CombatPathRequestMultiGoal: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CombatPathingRequestMultiGoal: EXE_RTTI; with their order and offsets as in the merged unit skyrim/ai/combat/CombatPathT_8e8f40.h
// a_other, unk04: GUESS(low)
// AITimer, BSPathingRequest, BSScrapArray, BSTArray, BSTTuple, CombatPathDestination, CombatPathRequest, NiPoint3, ObjectRefHandle, TESForm: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../bscore/BSScrapArray_bea4f0.h"
#include "../../../skyrim_shared/refs/TESObjectREFR_194880.h"
#include "CombatPathT_8eda70.h"

// Partial view: the classes between these two are left out.
class CombatPathingRequestMultiGoal : public BSPathingRequest
{
};

// Searches for the best of several goals.
class CombatPathRequestMultiGoal : public CombatPathRequest<CombatPathingRequestMultiGoal>
{
};
static_assert(sizeof(CombatPathRequestMultiGoal) == 0x8, "CombatPathRequestMultiGoal size");

// Leads to a reference.
class CombatPathDestinationRef : public CombatPathDestination
{
public:
    std::uint32_t hRef;               // 00
    std::uint32_t unk04;              // 04
    NiPoint3      Location;           // 08
    TESForm*      pCell;              // 18
    float         fRadius;            // 20
    AITimer       UpdateRefTimer;     // 24
};
static_assert(sizeof(CombatPathDestinationRef) == 0x30, "CombatPathDestinationRef size");

// Leads to the best of several references.
class CombatPathDestinationRefs : public CombatPathDestinationRef
{
public:
    explicit CombatPathDestinationRefs(const BSScrapArray<BSTTuple<ObjectRefHandle, float>>& arReferenceArray);  // callee at 0x8eeeb0
    CombatPathDestinationRefs(const CombatPathDestinationRefs& a_other);                                         // callee at 0x8eed80

    BSTArray<BSTTuple<ObjectRefHandle, float>> ReferenceArray;  // 30
};
static_assert(sizeof(CombatPathDestinationRefs) == 0x48, "CombatPathDestinationRefs size");
