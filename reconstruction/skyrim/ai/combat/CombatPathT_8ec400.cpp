// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names; community declarations through the included merged headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header; twin of 0x8eba70 (skyrim/ai/combat/CombatPathT_8eba70)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8ec400 CombatPathT_8eba70<CombatPathRequestFlyingAttack, CombatPathDestinationNone, PathingRequestFlyAction_8ec400>::CreateRequest
// CI hash: 0x8ec400 ?CreateRequest@?$CombatPathT_8eba70@VCombatPathRequestFlyingAttack@@VCombatPathDestinationNone@@VPathingRequestFlyAction_8ec400@@@@QEAAPEAVCombatPathingRequestAdapter@@XZ
// Adapted bodies: CreateRequest is the template body of the twin skyrim/ai/combat/CombatPathT_8eba70.h
#include "CombatPathT_8ec400.h"

// Slot 11 of CombatPathT<CombatPathRequestFlyingAttack, CombatPathDestinationNone>: creates the path's request, holds it in place of the old one and returns it.
template CombatPathingRequestAdapter* CombatPathT_8eba70<CombatPathRequestFlyingAttack, CombatPathDestinationNone, PathingRequestFlyAction_8ec400>::CreateRequest();
