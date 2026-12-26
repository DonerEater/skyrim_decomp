// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing, except what is named under Adapted bodies; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x835ac0 CombatMagicCasterStagger::CheckStartCast
// CI hash: 0x835ac0 ?CheckStartCast@CombatMagicCasterStagger@@UEAA_NPEAVCombatController@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141050000_7_f4.cpp:10-192 holds CombatMagicCasterDisarm::CheckStartCast, whose cost, target and distance tests are written the same way (read while drafting; CC0-1.0)
// Adapted bodies: CombatMagicCasterStagger::CheckStartCast, part of its steps, from the sibling source named above
#include "CombatMagicCasterStagger_835ac0.h"

// Whether to stagger the target now: it attacks, blocks or casts, or it is within the stagger distance.
// NOTE: the original hands the wanted distance in as the offset and the bounds as the range; the sum is the same.
bool CombatMagicCasterStagger::CheckStartCast(CombatController* a_controller)
{
    bool result = false;
    if (CheckCost(a_controller) && !CheckAlreadyCast(a_controller) && CheckTargetValid(a_controller)) {
        const CombatActorLock attacker(a_controller->GetAttacker());
        const CombatActorLock target(GetMagicTarget(a_controller));
        if (target.actor) {
            if (target.actor->IsAttacking() || target.actor->IsBlocking() || target.actor->IsCasting(nullptr)) {
                result = true;
            } else {
                const float distance = fCombatMagicStaggerDistance.GetFloat();
                const float bounds = attacker.actor->GetDistanceBetweenBounds(target.actor);
                if (CombatUtilities::CheckDistance(attacker.actor, target.actor, distance) < bounds) {
                    result = true;
                }
            }
        }
    }
    return result;
}
