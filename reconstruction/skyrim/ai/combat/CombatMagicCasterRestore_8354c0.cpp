// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing, except what is named under Adapted bodies; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x8354c0 CombatMagicCasterRestore::Function8354c0
// CI hash: 0x8354c0 ?Function8354c0@CombatMagicCasterRestore@@QEAAXPEAVCombatController@@M@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141050000_6_f4.cpp:267-784 and src/f4staging/f4blk_141050000_5_f4.cpp:796-1130 holds the restore caster and shows how the restored amount is held against the point to stop at (read while drafting; CC0-1.0)
// Adapted bodies: CombatMagicCasterRestore::Function8354c0, part of its steps, from the sibling source named above
#include "CombatMagicCasterRestore_8354c0.h"

// Once the restored amount takes the target past the point to stop at, sets a wait on the blackboard and starts to count again.
// Health is not looked at while the target bleeds out.
void CombatMagicCasterRestore::Function8354c0(CombatController* a_controller, float a_amount)
{
    const CombatActorLock attacker(a_controller->GetAttacker());
    const CombatActorLock target(GetMagicTarget(a_controller));
    if (target.actor && (primaryAV != ActorValue::kHealth || target.actor->GetLifeState() != ACTOR_LIFE_STATE::kBleedout)) {
        float threshold = CombatAIFormulas::CalcRestorePercentage(attacker.actor, primaryAV);
        threshold += fCombatRestoreStopCastThreshold.GetFloat();
        const float limit = target.actor->GetBaseActorValue(primaryAV) * threshold;
        if (totalMagnitude + a_amount > limit) {
            const AITimer timer(CombatAIFormulas::CalcRestoreRestrictTime(primaryAV));
            a_controller->blackboard->Function84a5b0(&g_key3254a10, timer);
            totalMagnitude = 0.0f;
        }
    }
}
