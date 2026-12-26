// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through CombatBehaviorSavedData.h, community declarations, GPL-3.0 CommonLibSSE fork declarations and sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8a1150 CombatBehaviorHide_8a1150::Exit
// CI hash: 0x8a1150 ?Exit@CombatBehaviorHide_8a1150@@QEAAXXZ
// Adapted bodies: none
#include "CombatBehaviorHide_8a1150.h"

// Calls the controller function at 0x561bf0 with zero; guess: it clears a mode that hiding had set.
void CombatBehaviorHide_8a1150::Exit()
{
    g_currentThread_tls_0x6a0->controller->combatController->Function561bf0(0);
}
