// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; sibling decompilation code; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations).
// Code origin: original reconstruction from the pinned image listing, except what is named under Adapted bodies; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// 0x8b9550 CombatBehaviorAttack::Enter
// CI hash: 0x8b9550 ?Enter@CombatBehaviorAttack@@QEAAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141160000_6_f4.cpp:572-917 is the same function of a later game, CombatBehaviorAttack::Enter (read while drafting; CC0-1.0)
// Adapted bodies: CombatBehaviorAttack::Enter, its steps and their order, from the sibling source named above, written anew on the types of this folder
#include "CombatBehaviorAttack_8b9550.h"

// Has the actor say its line for an attack, or for a power attack. Fails when the actor, its combat state or the melee context does
// not allow the attack.
void CombatBehaviorAttack::Enter()
{
    const CombatActorLock attacker(CurrentController()->GetAttacker());
    const CombatActorLock target(CurrentController()->GetTarget());
    if (attacker.actor->CanMeleeAttack() && CurrentController()->state->unk07 &&
        g_currentThread_tls_0x6a0->GetContext<CombatBehaviorContextMelee>()->StartAttack()) {
        const BGSAttackData* const attack = attacker.actor->GetCurrentAttackData().get();
        if (attack && attack->IsPower()) {
            g_combatManager->StartDialogue(CurrentController(), DIALOGUE_TYPE::kCombat, DIALOGUE_DATA::Subtype::kPowerAttack, false);
        } else {
            g_combatManager->StartDialogue(CurrentController(), DIALOGUE_TYPE::kCombat, DIALOGUE_DATA::Subtype::kAttack, false);
        }
    } else {
        FailCurrentBehavior();
    }
}
