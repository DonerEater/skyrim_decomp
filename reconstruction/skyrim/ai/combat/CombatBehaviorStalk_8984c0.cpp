// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; sibling decompilation code; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x8984c0 CombatBehaviorStalk::Enter
// CI hash: 0x8984c0 ?Enter@CombatBehaviorStalk@@QEAAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141118c10.cpp:498-507 is the same function of a later game, CombatBehaviorStalk::Enter (read after the body here was drafted, to take over names; no code was adapted from it; CC0-1.0)
// Adapted bodies: none
#include "CombatBehaviorStalk_8984c0.h"

// Limits how long the actor stalks, and keeps it turned to the target when that is close.
void CombatBehaviorStalk::Enter()
{
    const CombatActorLock attacker(CurrentController()->GetAttacker());
    stalkTimer.Start(CombatAIFormulas::Function8f20f0(attacker.actor));
    aimController = new CombatTrackTargetAimController(CurrentController(), 2, fCombatCloseRangeTrackTargetDistance.GetFloat(), false);
    aimController->Activate();
}
