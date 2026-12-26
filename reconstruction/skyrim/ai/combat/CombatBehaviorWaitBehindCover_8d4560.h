// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through CombatBehaviorSavedData.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: from the pinned image listing; the class is declared in the merged CombatBehaviorSavedData.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorSavedData.h and CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// CombatBehaviorWaitBehindCover, CombatBehaviorWaitBehindCover::Update, CombatPathing8d8da0, CombatBehaviorThread, AITimer, NiPointer: from CombatBehaviorSavedData.h and the headers it includes, labelled there
// StartTimer, a_timer, a_interval, g_clock324430c: GUESS(low); the global keeps the name merged units give the float at 0x324430c
#pragma once

#include "CombatBehaviorSavedData.h"

extern float g_clock324430c;  // 0x324430c

// Lets the timer run from now for the given time.
inline void StartTimer(AITimer& a_timer, float a_interval)
{
    a_timer.aiTimer = g_clock324430c;
    a_timer.timer = a_interval;
}
