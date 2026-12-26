// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; sibling decompilation code; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations).
// Code origin: original reconstruction from the pinned image listing, on the shared combat headers of this folder; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141198970.cpp declares CombatBehaviorSearchInvestigateDoor::fadeTimer, CombatBehaviorSearchInvestigateDoor::path, CombatBehaviorSearchInvestigateDoor::searchDoor (read for names only; no code was adapted from it; CC0-1.0)
// Adapted bodies: none
// CombatBehaviorThread, g_currentThread_tls_0x6a0: from the merged header CombatBehaviorThread.h, labelled there
// FadeOut: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatBehaviorSearchInvestigateDoor: EXE_RTTI STANDIN; only the members used here are declared, the bases between them are left out
// CombatBehaviorSearchInvestigateDoor::Update, CombatBehaviorSearchInvestigateDoor::path, CombatBehaviorSearchInvestigateDoor::searchDoor, CombatBehaviorSearchInvestigateDoor::fadeTimer: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); members are spelled there with a type prefix (spPath, fReach)
#pragma once

#include "CombatPath.h"

class CombatBehaviorSearchInvestigateDoor
{
public:
    void Update();

    NiPointer<CombatPath>          path;   // 00
    BSPointerHandle<TESObjectREFR> searchDoor;   // 08
    AITimer                        fadeTimer;  // 0C
};
void FadeOut(Actor* a_actor);  // callee at 0x691a40
