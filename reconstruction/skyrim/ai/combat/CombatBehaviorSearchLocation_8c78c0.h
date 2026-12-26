// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; sibling decompilation code; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations).
// Code origin: original reconstruction from the pinned image listing, on the shared combat headers of this folder; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141190000_7_f5_mbsuntypedpointerhandle-nipoint3copy-nipoint3ops-nipoint3.cpp declares CombatBehaviorSearchLocation::checkTimer, CombatBehaviorSearchLocation::path, CombatBehaviorSearchLocation::searchLocation, CombatBehaviorSearchLocation::searchPathingLocation (read for names only; no code was adapted from it; CC0-1.0)
// Adapted bodies: none
// CombatBehaviorThread, g_currentThread_tls_0x6a0: from the merged header CombatBehaviorThread.h, labelled there
// CombatBehaviorSearchLocation: EXE_RTTI STANDIN; only the members used here are declared, the bases between them are left out
// CombatBehaviorSearchLocation::Enter, CombatBehaviorSearchLocation::Update, CombatBehaviorSearchLocation::CheckSearchLocationSeen, CombatBehaviorSearchLocation::path, CombatBehaviorSearchLocation::checkTimer, CombatBehaviorSearchLocation::searchLocation, CombatBehaviorSearchLocation::searchPathingLocation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); members are spelled there with a type prefix (spPath, fReach)
#pragma once

#include "CombatPath.h"
#include "CombatBehaviorContextSearch_8c67c0.h"
#include "Setting.h"

class CombatBehaviorSearchLocation
{
public:
    void Enter();
    void Update();
    bool CheckSearchLocationSeen(Actor* a_actor);  // callee at 0x8c7eb0

    NiPointer<CombatPath> path;             // 00
    AITimer               checkTimer;            // 08
    BGSWorldLocation      searchLocation;      // 10
    BSPathingLocation     searchPathingLocation;  // 28
};
