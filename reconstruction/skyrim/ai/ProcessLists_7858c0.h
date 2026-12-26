// Source exposure: mixed (community declarations; sibling sources; CrashLogger PDB names; the pinned image listing).
// Code origin: 0x7858c0 was drafted from the pinned image listing before the cited sibling body was read; the declarations are shared with the other units that include this file; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_e_f4.cpp:543
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/processlists.cpp:3827 (ProcessLists::StopAllActorsInDialog of an earlier game, the same steps)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_e_f5.cpp:123 (ProcessLists::DistanceListCompareFn)
// ProcessLists, ProcessLists::highActorHandles: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, highActorHandles at 0x30 as in RE/P/ProcessLists.h
// StopAllActorsInDialog, DistanceListCompareFn, ahCompare1, ahCompare2, RemoveReferenceMuzzleFlash, ReferDestructorNullOut, NullOutTargetRef, NullOutActorInCrimeList: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// g_processLists219e570, a_reference, a_destroying, unk00: GUESS(low); the global named as in other merged units
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_ce0980.h"
#include "../../skyrim_shared/refs/HandleManager18ff80_18ff80.h"

// Partial view: only the members and calls the units use. The merged ProcessLists_219e570.h has a fuller one, which came to main later and builds on other
// declarations of the actors and their handles than the units here.
class ProcessLists
{
public:
    void                RemoveReferenceMuzzleFlash(TESObjectREFR* a_reference);                                // callee at 0x784960
    void                ReferDestructorNullOut(TESObjectREFR* a_reference);                                    // callee at 0x780240
    void                NullOutTargetRef(TESObjectREFR* a_reference, bool a_destroying);                      // callee at 0x77efb0
    void                NullOutActorInCrimeList(TESObjectREFR* a_reference);                                  // callee at 0x77f8d0
    void                StopAllActorsInDialog();                                                              // 0x7858c0
    static std::int32_t DistanceListCompareFn(const ActorHandle& ahCompare1, const ActorHandle& ahCompare2);  // 0x785dd0

    std::uint64_t         unk00[6];          // 00
    BSTArray<ActorHandle> highActorHandles;  // 30
};
static_assert(offsetof(ProcessLists, highActorHandles) == 0x30, "ProcessLists::highActorHandles offset");

extern ProcessLists* g_processLists219e570;  // data at 0x219e570
