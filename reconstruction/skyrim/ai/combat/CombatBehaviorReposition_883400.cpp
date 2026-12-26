// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; sibling decompilation code; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// 0x883400 CombatBehaviorReposition::Enter
// CI hash: 0x883400 ?Enter@CombatBehaviorReposition@@QEAAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410f0000_8_f4.cpp:415-429 is the same function of a later game, CombatBehaviorReposition::Enter (read after the body here was drafted, to take over names; no code was adapted from it; CC0-1.0)
// Adapted bodies: none
#include "CombatBehaviorReposition_883400.h"

// Takes a new place at the target and ends; when there is none, advances like CombatBehaviorAdvance.
void CombatBehaviorReposition::Enter()
{
    const CombatActorLock attacker(CurrentController()->GetAttacker());
    const CombatActorLock target(CurrentController()->GetTarget());
    NiPointer<CombatTargetLocation> location;
    if (CombatTargetMapUtilities::ReserveCurrentLocation(attacker.actor, target.actor, location)) {
        g_currentThread_tls_0x6a0->GetContext<CombatBehaviorContextCloseMovement>()->targetLocation = location.get();
        g_currentThread_tls_0x6a0->Ascend();
    } else {
        CombatBehaviorAdvance::Enter();
    }
}
