// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; sibling decompilation code; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x880320 CombatBehaviorBlock::Update
// CI hash: 0x880320 ?Update@CombatBehaviorBlock@@QEAAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410f0000_2_f4.cpp:691-728 is the same function of a later game, CombatBehaviorBlock::Update (read after the body here was drafted, to take over names; no code was adapted from it; CC0-1.0)
// Adapted bodies: none
#include "CombatBehaviorBlock_880320.h"

// Holds the block and runs the child behavior after every wait. Ends when the time is up or the target is out of range, but only
// when the context allows it.
void CombatBehaviorBlock::Update()
{
    const CombatActorLock attacker(CurrentController()->GetAttacker());
    const CombatActorLock target(CurrentController()->GetTarget());
    bool finished = false;
    if (bashTimer.timer == 0.0f) {
        g_currentThread_tls_0x6a0->SetFailed(false);
        bashTimer.Start(0.25f);
    }
    if (bashTimer.IsElapsed()) {
        g_currentThread_tls_0x6a0->Descend(0);
        bashTimer.timer = 0.0f;
    } else if (blockTimer.IsElapsed()) {
        finished = true;
    } else if (checkDistanceTimer.IsElapsed()) {
        const float range = CombatAIFormulas::CalcBlockStopDistance(attacker.actor, target.actor);
        if (CombatUtilities::CalculateDistanceSquared(attacker.actor, target.actor) > range * range) {
            finished = true;
        }
        checkDistanceTimer.Start(1.0f);
    }
    CombatBehaviorContextBlock* const context = g_currentThread_tls_0x6a0->GetContext<CombatBehaviorContextBlock>();
    if (finished && context->CheckStopBlocking()) {
        g_currentThread_tls_0x6a0->Ascend();
    }
}
