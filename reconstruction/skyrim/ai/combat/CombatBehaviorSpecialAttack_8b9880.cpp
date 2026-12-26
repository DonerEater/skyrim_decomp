// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; sibling decompilation code; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations).
// Code origin: original reconstruction from the pinned image listing, except what is named under Adapted bodies; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// 0x8b9880 CombatBehaviorSpecialAttack::Enter
// CI hash: 0x8b9880 ?Enter@CombatBehaviorSpecialAttack@@QEAAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141160000_7_f4.cpp:1237-1562 is the same function of a later game, CombatBehaviorSpecialAttack::Enter (read while drafting; CC0-1.0)
// Adapted bodies: CombatBehaviorSpecialAttack::Enter, its steps and their order, from the sibling source named above, written anew on the types of this folder
#include "CombatBehaviorSpecialAttack_8b9880.h"

// Starts an attack that has an animation of its own for this pair of fighters. Fails when the context asks for another kind of
// attack, when the actor may not attack, when the target is out of reach, and when the animation does not start.
void CombatBehaviorSpecialAttack::Enter()
{
    bool success = false;
    CombatBehaviorContextMelee* const context = g_currentThread_tls_0x6a0->GetContext<CombatBehaviorContextMelee>();
    if (context->attackType == 0) {
        const CombatActorLock attacker(CurrentController()->GetAttacker());
        if (attacker.actor->CanMeleeAttack() && CurrentController()->state->unk07 && context->CheckAttackRange()) {
            const CombatActorLock target(CurrentController()->GetTarget());
            if (CombatAnimation::Execute(attacker.actor, target.actor, 2)) {
                attacker.actor->SetAttackState(ATTACK_STATE_ENUM::kSwing);
                success = true;
            }
        }
    }
    if (!success) {
        FailCurrentBehavior();
    }
}
