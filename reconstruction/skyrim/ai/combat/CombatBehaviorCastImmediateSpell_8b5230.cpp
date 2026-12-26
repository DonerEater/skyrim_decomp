// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: written from the pinned image listing; the body follows CombatBehaviorCastImmediateSpell::Update in the merged reconstruction/skyrim/ai/combat/CombatBehaviorContextMagic.h, which the node (0x8b76e0) has inline
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8b5230 CombatBehaviorCastImmediateSpell_8b5230::Update
// CI hash: 0x8b5230 ?Update@CombatBehaviorCastImmediateSpell_8b5230@@QEAAXXZ
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the test for a started timer and the time comparison have no check for an unordered result
// Adapted bodies: CombatBehaviorCastImmediateSpell::Update, reconstruction/skyrim/ai/combat/CombatBehaviorContextMagic.h, on main, MIT
#include "CombatBehaviorCastImmediateSpell_8b5230.h"

// Waits until the caster is ready and has held the spell long enough, then casts it when the aim allows. A quarter of a
// second later it tries again when the aim does not.
void CombatBehaviorCastImmediateSpell_8b5230::Update()
{
    CombatBehaviorContextMagic* const context = g_currentThread_tls_0x6a0->GetContext<CombatBehaviorContextMagic>();
    if (!timer.IsSet()) {
        if (context->magicCaster->state == MagicCaster::kReady) {
            context->Function8b4520();
            timer.Start(context->caster->CalcMagicHoldTime(GetCombatController()));
        } else if (context->magicCaster->state == MagicCaster::kNone) {
            context->Function8b4780();
            g_currentThread_tls_0x6a0->Ascend();
        }
    } else if (timer.IsElapsed()) {
        if (context->magicCaster->state == MagicCaster::kNone) {
            CombatBehaviorAccessors::Fail();
        } else if (context->Function8b4a00() && context->Function8b4b00(g_aimAngle20a2a70)) {
            context->magicCaster->Function5cdc00();
            context->caster->NotifyStartCast(GetCombatController());
            if (context->aimController) {
                context->aimController->Function80c230();
            }
            timer.timer = 0.0f;
        } else {
            timer.Start(0.25f);
        }
    }
}
