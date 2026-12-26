// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; sibling decompilation code; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// 0x8806e0 CombatBehaviorBash::Enter
// CI hash: 0x8806e0 ?Enter@CombatBehaviorBash@@QEAAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410f0000_2_f4.cpp:1413-1425 is the same function of a later game, CombatBehaviorBash::Enter (read after the body here was drafted, to take over names; no code was adapted from it; CC0-1.0)
// Adapted bodies: none
#include "CombatBehaviorBash_8806e0.h"

// Has the actor say its line for a bash. Fails when the actor or the melee context does not allow it, or the target is not detected.
void CombatBehaviorBash::Enter()
{
    const CombatActorLock attacker(CurrentController()->GetAttacker());
    const CombatActorLock target(CurrentController()->GetTarget());
    if (attacker.actor->CanBash() && CurrentController()->state->isDetected &&
        g_currentThread_tls_0x6a0->GetContext<CombatBehaviorContextMelee>()->StartAttack()) {
        g_combatManager->StartDialogue(CurrentController(), DIALOGUE_TYPE::kCombat, DIALOGUE_DATA::Subtype::kBash, false);
    } else {
        FailCurrentBehavior();
    }
}
