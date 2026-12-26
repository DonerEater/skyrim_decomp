// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through CombatBehaviorSavedData.h, community declarations, GPL-3.0 CommonLibSSE fork declarations and sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8d4650 CombatBehaviorWaitBehindCover::Exit
// CI hash: 0x8d4650 ?Exit@CombatBehaviorWaitBehindCover@@QEAAXXZ
// Adapted bodies: none
#include "CombatBehaviorWaitBehindCover_8d4650.h"

// Calls the controller function at 0x561bf0 with zero; guess: it clears a mode that waiting in cover had set.
void CombatBehaviorWaitBehindCover::Exit()
{
    g_currentThread_tls_0x6a0->controller->combatController->Function561bf0(0);
}
