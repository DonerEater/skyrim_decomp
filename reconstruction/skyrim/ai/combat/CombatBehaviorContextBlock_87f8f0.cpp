// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; sibling decompilation code; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x87f8f0 CombatBehaviorContextBlock::CheckStopBlocking
// CI hash: 0x87f8f0 ?CheckStopBlocking@CombatBehaviorContextBlock@@QEBA_NXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410f0000_1_f4.cpp:640-653 is the same function of a later game, CombatBehaviorContextBlock::CheckStopBlocking (read after the body here was drafted, to take over names; no code was adapted from it; CC0-1.0)
// Adapted bodies: none
#include "CombatBehaviorContextBlock_87f8f0.h"

// Whether the actor may lower its guard: false while it bashes, and while an attack of the target is aimed at the actor.
bool CombatBehaviorContextBlock::CheckStopBlocking() const
{
    const CombatActorLock attacker(CurrentController()->GetAttacker());
    const CombatActorLock target(CurrentController()->GetTarget());
    bool result = true;
    if (attacker.actor->IsBashing()) {
        result = false;
    } else if (target.actor->IsAttacking()) {
        const NiPointer<BGSAttackData>& attack = target.actor->GetCurrentAttackData();
        if (CombatUtilities::IsTargetWithinStrikeAngle(target.actor, attacker.actor, target.actor->position, attacker.actor->position, attack.get(),
                fCombatBlockAttackStrikeAngleMult.GetFloat(), nullptr, false)) {
            result = false;
        }
    }
    return result;
}
