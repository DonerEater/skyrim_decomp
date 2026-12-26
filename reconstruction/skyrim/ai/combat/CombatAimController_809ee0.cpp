// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x809ee0 CombatAimController::CombatAimController
// CI hash: 0x809ee0 ??0CombatAimController@@QEAA@PEAVCombatController@@I@Z
// Adapted bodies: none
#include "CombatAimController_809ee0.h"

// An aim controller without a target, registered with the combat controller if there is one.
CombatAimController::CombatAimController(CombatController* a_controller, std::uint32_t a_priority)
    : mcaster(nullptr), combat_control(a_controller), target(0), priority(a_priority), priority1(a_priority), unk44(0)
{
    Register();
}
