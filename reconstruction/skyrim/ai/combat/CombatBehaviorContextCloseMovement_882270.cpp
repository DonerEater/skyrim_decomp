// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names and declarations; community declarations; sibling source f3_decomp and fnv_decomp and sibling symbol-file names, through the included merged headers; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations and sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing on the merged NiPointer.h, MemoryManager.h and CombatBehaviorThread.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x882270 CombatBehaviorContextCloseMovement::Function882270
// 0x8c3d90 CombatBehaviorContextRangedMovement::Function8c3d90
// CI hash: 0x882270 ?Function882270@CombatBehaviorContextCloseMovement@@QEAAXXZ
// CI hash: 0x8c3d90 ?Function8c3d90@CombatBehaviorContextRangedMovement@@QEAAXXZ
// Adapted bodies: none
#include "CombatBehaviorContextCloseMovement_882270.h"

// Gives the context an aim controller without a distance limit and calls its virtual function in slot 0x08.
void CombatBehaviorContextCloseMovement::Function882270()
{
    aimController = new CombatTrackTargetAimController(
        GetCurrentCombatController(), CombatTrackTargetAimController::kUnk2, FLT_MAX, true);
    aimController->Slot08();
}

// Gives the context an aim controller without a distance limit and calls its virtual function in slot 0x08.
void CombatBehaviorContextRangedMovement::Function8c3d90()
{
    aimController = new CombatTrackTargetAimController(
        GetCurrentCombatController(), CombatTrackTargetAimController::kUnk2, FLT_MAX, true);
    aimController->Slot08();
}
