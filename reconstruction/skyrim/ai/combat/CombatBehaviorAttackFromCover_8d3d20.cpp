// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; sibling decompilation code; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// 0x8d3d20 CombatBehaviorAttackFromCover::Enter
// CI hash: 0x8d3d20 ?Enter@CombatBehaviorAttackFromCover@@QEAAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411c0000_0_f5.cpp:594-638 is the same function of a later game, CombatBehaviorAttackFromCover::Enter (read after the body here was drafted, to take over names; no code was adapted from it; CC0-1.0)
// Adapted bodies: none
#include "CombatBehaviorAttackFromCover_8d3d20.h"

// Walks to the place to attack from when the cover location asks for it, and limits how long the attack may take.
void CombatBehaviorAttackFromCover::Enter()
{
    const CombatBehaviorContextCover* const context = g_currentThread_tls_0x6a0->GetContext<CombatBehaviorContextCover>();
    if (context->coverLocation->NeedsPath()) {
        const CombatActorLock attacker(CurrentController()->GetAttacker());
        path = CombatPathUtilities::CreatePath(attacker.actor, context->coverLocation->attackLocation, -1.0f, 1);
        path->Start();
    }
    waitTimer.Start(fCombatCoverAttackMaxWaitTime.GetFloat());
}
