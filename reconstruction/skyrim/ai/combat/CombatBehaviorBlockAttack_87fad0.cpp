// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; sibling decompilation code; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations).
// Code origin: original reconstruction from the pinned image listing, except what is named under Adapted bodies; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x87fad0 CombatBehaviorBlockAttack::Enter
// CI hash: 0x87fad0 ?Enter@CombatBehaviorBlockAttack@@QEAAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410f0000_1_f4.cpp:1032-1333 is the same function of a later game, CombatBehaviorBlockAttack::Enter (read while drafting; CC0-1.0)
// Adapted bodies: CombatBehaviorBlockAttack::Enter, its steps and their order, from the sibling source named above, written anew on the types of this folder
#include "CombatBehaviorBlockAttack_87fad0.h"

// Raises the guard against an attack the target draws back for, when it is aimed at the actor and will reach it. Fails otherwise.
void CombatBehaviorBlockAttack::Enter()
{
    const CombatActorLock attacker(CurrentController()->GetAttacker());
    const CombatActorLock target(CurrentController()->GetTarget());
    bool blocking = false;
    if (target.actor->IsWindingUpAttack() && CurrentController()->state->isDetected) {
        const NiPointer<BGSAttackData>& attack = target.actor->GetCurrentAttackData();
        if (CombatUtilities::IsTargetWithinStrikeAngle(target.actor, attacker.actor, target.actor->position, attacker.actor->position, attack.get(),
                fCombatBlockAttackStrikeAngleMult.GetFloat(), nullptr, false) &&
            CalculateAnticipatedMeleeAttackResult(target.actor, attacker.actor)) {
            CombatAnimation::Execute(attacker.actor, 3);
            blockTimer.Start(RandomFloat(1.0f, 2.0f));
            bashTimer.Start(0.25f);
            blocking = true;
        }
    }
    if (!blocking) {
        FailCurrentBehavior();
    }
}
